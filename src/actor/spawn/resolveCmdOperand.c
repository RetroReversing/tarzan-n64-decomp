#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0xC];
    u8 *fC;
} S8008A780;

typedef struct {
    u8 type;
    u8 pad[3];
    s32 offset;
} Arg0;

extern u32 *objectRefWordBase;
extern u32 *objectRefBase;
extern S8008A780 *cameraState;

/* Decodes a command word's operand, selected by its top bits, into an operand record: type 0 points into objectRefBase pairs, type 1 into objectRefWordBase, and type 2 into the camera state's 0x28-byte entries. offset is stored relative to the operand's own offset field. */ void resolveCmdOperand(Arg0 *operand, s32 code) {
    u32 target;
    switch (code & 0x7000) {
    case 0x5000:
        target = (u32)&objectRefBase[(code & 0xFFF) * 2 + 1];
        operand->type = 0;
        operand->offset = target - (u32)&operand->offset;
        break;
    case 0x2000:
        operand->type = 2;
        operand->offset = (s32)(cameraState->fC + ((code & 0xFFF) * 0x28 + 0x34));
        break;
    case 0x0:
        operand->type = 1;
        operand->offset = (s32)&objectRefWordBase[code & 0xFFF] - (s32)&operand->offset;
        break;
    }
}

