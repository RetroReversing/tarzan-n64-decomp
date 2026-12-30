#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, s32, s32);
s32 osSetEventMesg(s32, void *, s32);

extern s32 rspUcodeImage;
extern s32 func_80047740;
extern s32 gfxRspUcodeData;
extern s32 gfxDoneMsgQueue;
extern s32 gfxYieldBuf;
extern s32 gfxDoneMsgBuf;
extern s32 gfxOutputBuf;
extern s32 gfxOutputBuffEnd;
extern s32 func_80047670;

typedef struct {
    u32 type;
    u32 flags;
    void *ucode_boot;
    u32 ucode_boot_size;
    void *ucode;
    u32 ucode_size;
    void *ucode_data;
    u32 ucode_data_size;
    void *dram_stack;
    u32 dram_stack_size;
    void *output_buff;
    void *output_buff_size;
    void *data_ptr;
    u32 data_size;
    void *yield_data_ptr;
    u32 yield_data_size;
} Task_t;

extern Task_t gfxTasks[2];

/* Sets up the display-list task queue: a message queue that receives DP-done events, and two RSP task
   slots that share the boot and graphics microcode, their data buffer, output buffer and yield buffer. */
void initGfxTaskQueue(void) {
    s32 taskIndex;

    osCreateMesgQueue(&gfxDoneMsgQueue, (s32) &gfxDoneMsgBuf, 1);
    osSetEventMesg(9, &gfxDoneMsgQueue, 0);
    for (taskIndex = 0; taskIndex < 2; taskIndex++) {
        gfxTasks[taskIndex].type = 1;
        gfxTasks[taskIndex].flags = 0;
        gfxTasks[taskIndex].ucode_boot = &func_80047670;
        gfxTasks[taskIndex].ucode_boot_size = (u32) &func_80047740 - (u32) &func_80047670;
        gfxTasks[taskIndex].ucode = &rspUcodeImage;
        gfxTasks[taskIndex].ucode_data = &gfxRspUcodeData;
        gfxTasks[taskIndex].ucode_size = 0x1000;
        gfxTasks[taskIndex].ucode_data_size = 0x800;
        gfxTasks[taskIndex].dram_stack = 0;
        gfxTasks[taskIndex].dram_stack_size = 0;
        gfxTasks[taskIndex].output_buff = &gfxOutputBuf;
        gfxTasks[taskIndex].output_buff_size = &gfxOutputBuffEnd;
        gfxTasks[taskIndex].yield_data_ptr = &gfxYieldBuf;
        gfxTasks[taskIndex].yield_data_size = 0xC00;
        gfxTasks[taskIndex].data_size = 0;
    }
}

