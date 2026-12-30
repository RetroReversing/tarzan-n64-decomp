#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u16 cmd;
    u16 val;
} FrameEntry;

typedef struct {
    u8 pad00[0xC];
    u16 f0C;
    u16 f0E;
    s32 f10;
    u8 f14;
    u8 pad15[0x60];
    u8 f75;
    u16 f76;
    u16 f78;
    u8 pad7A[0x8A];
    u8 f104;
} Arg1;

typedef struct {
    u8 pad00[0xC];
    FrameEntry *f0C;
    u8 pad10[4];
    s16 f14;
    s16 f16;
    u8 pad18[4];
    u16 f1C;
    u16 f1E;
} Arg2;

typedef struct {
    void (*fn)(void *, Arg2 *, s16);
    s32 pad;
} CmdHandler;

void freeActorWithLinkedFlag(void *);
s32 playSfxAt(u16, void *, void *);
s32 freeActor(void *);
s32 advanceSequence(Arg2 *);
extern s32 cameraState;
extern CmdHandler scriptCmdHandlers[];
extern s32 assetBlockBase;

/* Advances an actor's animation script by one tick: when the wait counter runs out it runs script commands until it hits a wait, then updates the animation's position step. */
s16 stepActorScript(void *owner, Arg1 *state, Arg2 *script) {
    u16 cmdWord;
    s16 result;

    script->f14--;
    result = 0;

    if (script->f14 < 0) {
        do {
            script->f16++;
            cmdWord = script->f0C[script->f16].cmd;
            if ((s16)cmdWord < 0) {
                switch (cmdWord) {
                    case 0x8000:
                        script->f16 = -1;
                        result = 2;
                        break;
                    case 0x8001:
                        advanceSequence(script);
                        result = 3;
                        break;
                    case 0x8002:
                        state->f75 = ~state->f75;
                        break;
                    case 0x8003:
                        freeActor(owner);
                        cmdWord = 0;
                        break;
                    case 0x8004:
                        freeActorWithLinkedFlag(owner);
                        cmdWord = 0;
                        break;
                    case 0x8005:
                        result = script->f0C[script->f16].val;
                        break;
                    case 0x8006:
                        cmdWord = state->f0C;
                        result = script->f0C[script->f16].val;
                        break;
                    case 0x8007:
                        script->f1E |= 4;
                        break;
                    case 0x8008:
                        if (script->f1E & 4) {
                            state->f0C = script->f0C[script->f16].val;
                        } else {
                            state->f76 = script->f0C[script->f16].val;
                        }
                        state->f78 = 0;
                        script->f1E |= 1;
                        break;
                    case 0x8009:
                        state->f78 = script->f0C[script->f16].val;
                        break;
                    case 0x800A: {
                        u16 val = script->f0C[script->f16].val;
                        state->f78 = 0;
                        state->f76 = val;
                        script->f1E |= 0x82;
                        break;
                    }
                    case 0x800B:
                        script->f1C = 0x100 / (script->f0C[script->f16].val + 1);
                        state->f78 = 0;
                        script->f1E |= 2;
                        break;
                    case 0x800C:
                        state->f78 = 0;
                        script->f1E = 0;
                        break;
                    case 0x800D: {
                        u16 step = 0x100 / (script->f0C[script->f16].val + 1);
                        script->f1E = 6;
                        state->f76 = state->f0C;
                        state->f78 = 0;
                        script->f1C = step;
                        break;
                    }
                    case 0x800E:
                        state->f0E ^= 2;
                        break;
                    case 0x800F:
                        state->f0E ^= 4;
                        break;
                    case 0x8010:
                        state->f0E ^= 8;
                        break;
                    case 0x8011:
                        state->f0E &= ~0xE;
                        break;
                    case 0x8012:
                        playSfxAt(script->f0C[script->f16].val, &state->f104, &state->f14);
                        break;
                    case 0x8013:
                        playSfxAt(script->f0C[script->f16].val, NULL, &state->f14);
                        break;
                    case 0x8014:
                        playSfxAt(script->f0C[script->f16].val, NULL, NULL);
                        break;
                    case 0x8016: {
                        u16 val = script->f0C[script->f16].val;
                        if (val == 0x8000) {
                            state->f10 = cameraState;
                        } else {
                            state->f10 = assetBlockBase + val * 0x6C;
                        }
                        break;
                    }
                    default: {
                        void (*fn)(void *, Arg2 *, s16) = scriptCmdHandlers[((s16)cmdWord >> 8) & 0xF].fn;
                        if (fn != NULL) {
                            fn(owner, script, cmdWord);
                        }
                        break;
                    }
                }
            }
        } while ((s16)cmdWord < 0);

        if (script->f1E & 4) {
            state->f76 = cmdWord;
        } else {
            state->f0C = cmdWord;
        }
        script->f14 = script->f0C[script->f16].val;
        if (script->f1E & 0x80) {
            script->f1C = 0x100 / (script->f14 + 2);
        }
    }

    if (script->f1E & 2) {
        state->f78 += script->f1C;
    }
    if ((s16)state->f78 >= 0x100) {
        state->f78 = 0;
        script->f1E = 0;
        state->f0C = state->f76;
    }
    return result;
}

