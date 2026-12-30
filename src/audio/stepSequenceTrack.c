#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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
    u16 *f0C;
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
s32 playSfxAt(s16, void *, void *);
s32 freeActor(void *);
s32 advanceSequence(Arg2 *);
extern s32 cameraState;
extern CmdHandler D_800A6B00[];
extern s32 assetBlockBase;

/* Sequence-track step: runs bytecode commands until the next note duration. */
s16 stepSequenceTrack(void *owner, Arg1 *track, Arg2 *seq) {
    u16 cmd;
    s16 ret;
    s32 got_dur;

    ret = 0;
    seq->f14--;
    got_dur = 0;

    if (seq->f14 < 0) {
        do {
            seq->f16++;
            cmd = seq->f0C[seq->f16];
            if ((s16)cmd < 0) {
                switch (cmd) {
                    case 0x8000:
                        seq->f16 = 0;
                        if (ret == 0) {
                            ret = 2;
                        }
                        break;
                    case 0x8001:
                        advanceSequence(seq);
                        if (ret == 0) {
                            ret = 3;
                        }
                        break;
                    case 0x8002:
                        track->f75 = ~track->f75;
                        break;
                    case 0x8003:
                        freeActor(owner);
                        cmd = 0;
                        break;
                    case 0x8004:
                        freeActorWithLinkedFlag(owner);
                        cmd = 0;
                        break;
                    case 0x8005:
                        seq->f16++;
                        ret = seq->f0C[seq->f16];
                        break;
                    case 0x8006:
                        seq->f16++;
                        ret = seq->f0C[seq->f16];
                        cmd = track->f0C;
                        break;
                    case 0x8007:
                        seq->f1E |= 4;
                        break;
                    case 0x8008:
                        if (seq->f1E & 4) {
                            seq->f16++;
                            track->f0C = seq->f0C[seq->f16];
                        } else {
                            seq->f16++;
                            track->f76 = seq->f0C[seq->f16];
                        }
                        track->f78 = 0;
                        seq->f1E |= 1;
                        break;
                    case 0x8009:
                        seq->f16++;
                        track->f78 = seq->f0C[seq->f16];
                        break;
                    case 0x800A: {
                        u16 val;
                        seq->f16++;
                        val = seq->f0C[seq->f16];
                        track->f78 = 0;
                        track->f76 = val;
                        seq->f1E |= 0x82;
                        break;
                    }
                    case 0x800B:
                        seq->f16++;
                        seq->f1C = 0x100 / ((s16)seq->f0C[seq->f16] + 1);
                        track->f78 = 0;
                        seq->f1E |= 2;
                        break;
                    case 0x800C:
                        track->f78 = 0;
                        seq->f1E = 0;
                        break;
                    case 0x800D: {
                        u16 step;
                        seq->f16++;
                        step = 0x100 / ((s16)seq->f0C[seq->f16] + 1);
                        seq->f1E = 6;
                        track->f76 = track->f0C;
                        track->f78 = 0;
                        seq->f1C = step;
                        break;
                    }
                    case 0x800E:
                        track->f0E ^= 2;
                        break;
                    case 0x800F:
                        track->f0E ^= 4;
                        break;
                    case 0x8010:
                        track->f0E ^= 8;
                        break;
                    case 0x8011:
                        track->f0E &= ~0xE;
                        break;
                    case 0x8012:
                        seq->f16++;
                        playSfxAt(seq->f0C[seq->f16], &track->f104, &track->f14);
                        break;
                    case 0x8013:
                        seq->f16++;
                        playSfxAt(seq->f0C[seq->f16], NULL, &track->f14);
                        break;
                    case 0x8014:
                        seq->f16++;
                        playSfxAt(seq->f0C[seq->f16], NULL, NULL);
                        break;
                    case 0x8015:
                        seq->f16++;
                        got_dur = 1;
                        seq->f14 = seq->f0C[seq->f16];
                        break;
                    case 0x8016: {
                        u32 val;
                        seq->f16++;
                        val = (s16)seq->f0C[seq->f16];
                        if (val == 0x8000U) {
                            track->f10 = cameraState;
                        } else {
                            track->f10 = assetBlockBase + val * 0x6C;
                        }
                        break;
                    }
                    default: {
                        void (*fn)(void *, Arg2 *, s16) = D_800A6B00[((s16)cmd >> 8) & 0xF].fn;
                        if (fn != NULL) {
                            fn(owner, seq, cmd);
                        }
                        break;
                    }
                }
            }
        } while ((s16)cmd < 0);

        if (seq->f1E & 4) {
            track->f76 = cmd;
        } else {
            track->f0C = cmd;
        }
        if (!got_dur) {
            seq->f14 = seq->f0C[0];
        }
        if (seq->f1E & 0x80) {
            seq->f1C = 0x100 / (seq->f14 + 2);
        }
    }

    if (seq->f1E & 2) {
        track->f78 += seq->f1C;
    }
    if ((s16)track->f78 >= 0x100) {
        track->f78 = 0;
        seq->f1E = 0;
        track->f0C = track->f76;
    }
    return ret;
}
