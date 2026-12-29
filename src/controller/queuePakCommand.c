#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 lastPakCommand;
extern s32 pakHandle;
extern s32 pakParam0;
extern s32 pakParam1;
extern s32 pakParam2;
extern s32 pakParam3;
extern s32 pakParam4;
extern s32 pakParam5;
extern s32 pakResult;
extern u8 pakCommand;

/* Queues a controller pak command if none is pending: stores the pak handle and six parameters,
 * clears the result and records the command. Returns 1 if queued, 0 if a command is still pending. */
s32 queuePakCommand(u8 command, s32 handle, s32 param0, s32 param1, s32 param2, s32 param3, s32 param4, s32 param5) {

    if (pakCommand == 0) {
        pakHandle = handle;
        pakParam0 = param0;
        pakParam1 = param1;
        pakParam2 = param2;
        pakParam3 = param3;
        pakParam4 = param4;
        pakParam5 = param5;
        pakResult = 0;
        pakCommand = command;
        lastPakCommand = command;
        return 1;
    }
    return 0;
}

