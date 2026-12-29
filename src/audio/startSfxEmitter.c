#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_8000AD60(void *);
void func_8000B3E8(void *, void *);
extern char D_8009ED00[];
extern s32 cameraState;
extern s32 D_802499F0;
typedef struct { char p[0xC]; s16 mC; char p2[2]; s32 m10; char p3[0x92]; s16 mA6; } RCB;
typedef struct { char p[0x38]; RCB *m38; char p2[8]; u16 m44; } ACB;
/* Starts an sfx emitter: sets up its record, adds it to the active actor list, clears the pending flag, and frees it if it is already marked done. */ void startSfxEmitter(ACB *emitter) {
    RCB *record = emitter->m38;
    if (record != NULL) {
        record->mC = 0x200F;
        record->mA6 = 1;
        record->m10 = cameraState;
    }
    func_8000B3E8(D_8009ED00, emitter);
    D_802499F0 = 0;
    if (emitter->m44 != 0) {
        func_8000AD60(emitter);
    }
}

