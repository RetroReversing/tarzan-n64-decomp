#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u8 type;
    u8 pad[3];
    s32 task;
} RspMsg;
#define RSP_MSG_START_TASK 1
#define RSP_MSG_PREEMPT_TASK 2
#define RSP_MSG_TASK_DONE 0x81
#define RSP_YIELD_NONE 0
#define RSP_YIELD_PREEMPTED 1
#define RSP_YIELD_PENDING 2
extern unsigned char rspTaskDoneNotifyFlag;
extern unsigned char rspYieldState;
s32 osSpTaskLoad();
s32 setRspSignal0();
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
s32 osSetEventMesg();
s32 osSpTaskStartGo();
u32 osSpTaskYielded();
extern u8 rspEventMsgBuf[];
extern s32 rspPendingTaskId;
extern s32 rspPreemptTask;
extern s32 rspCurrentTask;
extern u8 rspYieldRequested;
extern char rspYieldMesgBuf[];
extern char rspEventQueue[];
extern char rspTaskDoneQueue[];
extern char rspTaskDoneQueueBuf[];
extern char rspYieldQueue[];
extern char rspEventQueueBuf[];
extern u8 rspBusy;

/* RSP task thread: serializes requests from the game's task queue. Starts tasks on the RSP, handles yield/preempt requests and reports task completion back to the queues. */
void rspTaskThread(void) {
    s8 *eventMsgPtr;
    void *msg;
    s32 task;
    s32 pendingTask;
    u32 yieldResult;
    s32 msgType;

    eventMsgPtr = rspEventMsgBuf;
    (*rspEventMsgBuf) = RSP_MSG_TASK_DONE;
    osCreateMesgQueue(rspEventQueue, rspEventQueueBuf, 8);
    osSetEventMesg(4, rspEventQueue, eventMsgPtr);
    osCreateMesgQueue(rspTaskDoneQueue, rspTaskDoneQueueBuf, 1);
    osCreateMesgQueue(rspYieldQueue, rspYieldMesgBuf, 1);
    rspPendingTaskId = 0;
    rspTaskDoneNotifyFlag = 0U;
    rspPreemptTask = 0;
    rspYieldRequested = 0;
    rspBusy = 0;
    for (;;) {
        osRecvMesg(rspEventQueue, &msg, 1);
        msgType = ((RspMsg *)msg)->type;
        switch (msgType) {
        case RSP_MSG_START_TASK:
            if ((rspBusy == 0) && (rspYieldRequested == 0)) {
                task = ((RspMsg *)msg)->task;
                rspTaskDoneNotifyFlag = 1U;
                rspBusy = 1;
                rspCurrentTask = task;
                osSpTaskLoad(task);
                osSpTaskStartGo(rspCurrentTask);
            } else {
                rspPendingTaskId = ((RspMsg *)msg)->task;
            }
            continue;
        case RSP_MSG_PREEMPT_TASK:
            if (rspYieldRequested == 0) {
                rspYieldRequested = 1;
                if (rspBusy != 0) {
                    setRspSignal0(msg);
                    rspPreemptTask = ((RspMsg *)msg)->task;
                } else {
                    rspYieldState = 1U;
                    rspBusy = 1;
                    osSpTaskLoad(((RspMsg *)msg)->task);
                    osSpTaskStartGo(((RspMsg *)msg)->task);
                }
            }
            continue;
        case 0x81:
            break;
        default:
            continue;
        }
        if (rspPreemptTask != 0) {
            do {
                yieldResult = osSpTaskYielded(rspCurrentTask);
            } while (yieldResult >= 2U);
            osSpTaskLoad(rspPreemptTask);
            osSpTaskStartGo(rspPreemptTask);
            rspPreemptTask = 0;
            if (yieldResult == 0) {
                rspYieldState = 0U;
            } else {
                rspYieldState = 2U;
            }
            continue;
        }
        if (rspYieldState == 2) {
            rspYieldRequested = 0;
            osSendMesg(rspYieldQueue, 0, 1);
            osSpTaskLoad(rspCurrentTask);
            osSpTaskStartGo(rspCurrentTask);
            rspYieldState = 0U;
            continue;
        }
        if (rspYieldState == 0) {
            if (rspTaskDoneNotifyFlag != 0) {
                rspTaskDoneNotifyFlag = 0U;
                osSendMesg(rspTaskDoneQueue, 0, 0);
            }
            if (rspYieldRequested != 0) {
                rspYieldRequested = 0;
                osSendMesg(rspYieldQueue, 0, 0);
            }
        } else {
            rspYieldRequested = 0;
            osSendMesg(rspYieldQueue, 0, 0);
            rspYieldState = 0U;
        }
        pendingTask = rspPendingTaskId;
        if (pendingTask == 0) {
            rspBusy = 0;
            continue;
        }
        rspCurrentTask = pendingTask;
        rspPendingTaskId = 0;
        osSpTaskLoad(pendingTask);
        osSpTaskStartGo(rspCurrentTask);
        rspTaskDoneNotifyFlag = 1U;
        continue;
        break;
    }
}

