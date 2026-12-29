#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

void actorUpdateTransform(void *);
s32 trackFindIndex(s32);
extern s32 *trackPathTable[];
extern s16 playerHurtType;
extern void *playerNode;
extern s32 D_801921EC;
extern s16 playerHurtTimer;
extern s32 D_80192320;

typedef struct {
    s32 unk0;
    s32 unk4[1];
} Rec_item1;
typedef struct {
    u8 pad0[4];
    u8 unk4[1][4][1];
} Rec_base;

/* Applies an event record to an actor: copies its position and angle, and for track records looks up the track index and resets its path state. Returns the record type. */
s32 applyActorRecord(void *actor, void *rec) {
    s32 recType;
    s32 trackIdx = 0;
    s32 pathPos = 0;
    s32 lookupIdx;
    s32 recIdx;
    s32 angle;
    u16 savedAngle;
    char *entry;

    recType = FLD(rec, s32, 0x10);
    {
        s32 t1c = FLD(rec, s32, 0x1C);
        s32 t18 = FLD(rec, s32, 0x18);
        playerHurtTimer = t1c;
        playerHurtType = t18;
    }
    switch (recType) {
    case 1:
    case 4:
    case 7:
        FLD(actor, s32, 0x14) = FLD(rec, s32, 0x4);
        FLD(actor, s32, 0x18) = FLD(rec, s32, 0x8);
        FLD(actor, s32, 0x1C) = FLD(rec, s32, 0xC);
        angle = FLD(rec, s32, 0x14);
        FLD(actor, s8, 0x75) = 0;
        FLD(actor, s32, 0x108) = 0;
        FLD(actor, s16, 0xA2) = angle;
        actorUpdateTransform(actor);
        break;
    case 2:
    case 5:
    case 6:
        recIdx = FLD(rec, s32, 0x4);
        if (recIdx == 0xFFFF) {
            lookupIdx = trackFindIndex(FLD(rec, s32, 0x8));
            if (lookupIdx != -1) {
                trackIdx = lookupIdx;
                entry = (char *) &((Rec_base *) trackPathTable[0])->unk4[trackIdx][((Rec_item1 *) trackPathTable[0])->unk4[trackIdx]];
                pathPos = FLD(entry + FLD(entry, s32, 0x10) * 0x1C, s32, 0x3C);
            }
        } else {
            trackIdx = recIdx;
            pathPos = FLD(rec, s32, 0x8);
        }
        if (((Rec_item1 *) trackPathTable[0])->unk0 >= trackIdx) {
            FLD(actor, s32, 0x1C) = 0;
            FLD(actor, s32, 0x18) = 0;
            FLD(actor, s32, 0x14) = 0;
            FLD(actor, u8, 0x75) = FLD(rec, s32, 0x14);
            FLD(actor, s32, 0x108) = 1;
            FLD(actor, s32, 0x110) = trackIdx;
            FLD(actor, s32, 0x10C) = pathPos;
            actorUpdateTransform(actor);
            savedAngle = FLD(actor, u16, 0x132);
            FLD(actor, u16, 0xA2) = savedAngle;
            if (FLD(actor, u8, 0x75) != 0) {
                angle = FLD(actor, u16, 0x130) - 0x400;
                FLD(actor, s16, 0xA0) = angle & 0xFFF; do { s32 t0 = FLD(actor, s32, 0x14); s32 t1 = FLD(actor, s32, 0x54); s32 t2 = FLD(actor, s32, 0x18); s32 t3 = FLD(actor, s32, 0x58); s32 t4 = FLD(actor, s32, 0x1C); s32 t5 = FLD(actor, s32, 0x5C); D_801921EC = 0; FLD(actor, s32, 0x14) = t0 + t1; FLD(actor, s32, 0x18) = t2 + t3; FLD(actor, s32, 0x1C) = t4 + t5; } while (0);
            } else {
                FLD(actor, u16, 0xA2) = savedAngle ^ 0x800;
                angle = 0x400 - FLD(actor, u16, 0x130);
                FLD(actor, s16, 0xA0) = angle & 0xFFF; do { s32 t0 = FLD(actor, s32, 0x14); s32 t1 = FLD(actor, s32, 0x54); s32 t2 = FLD(actor, s32, 0x18); s32 t3 = FLD(actor, s32, 0x58); s32 t4 = FLD(actor, s32, 0x1C); s32 t5 = FLD(actor, s32, 0x5C); D_801921EC = 0; FLD(actor, s32, 0x14) = t0 + t1; FLD(actor, s32, 0x18) = t2 + t3; FLD(actor, s32, 0x1C) = t4 + t5; } while (0);
            }
            break;
        }
        /* fall through */
    case 0:
    case 8:
    case 9:
        FLD(actor, s32, 0x14) = FLD(rec, s32, 0x4);
        FLD(actor, s32, 0x18) = FLD(rec, s32, 0x8);
        FLD(actor, s32, 0x1C) = FLD(rec, s32, 0xC);
        angle = FLD(rec, s32, 0x14);
        FLD(actor, s8, 0x75) = 0;
        FLD(actor, s32, 0x108) = 0;
        FLD(actor, s16, 0xA2) = angle;
        actorUpdateTransform(actor);
        break;
    default:
        FLD(actor, s32, 0x14) = FLD(rec, s32, 0x4);
        FLD(actor, s32, 0x18) = FLD(rec, s32, 0x8);
        FLD(actor, s32, 0x1C) = FLD(rec, s32, 0xC);
        angle = FLD(rec, s32, 0x14);
        FLD(actor, s8, 0x75) = 0;
        FLD(actor, s32, 0x108) = 0;
        FLD(actor, s16, 0xA2) = angle;
        actorUpdateTransform(actor);
        recType = 1;
        break;
    }
    D_80192320 = FLD(playerNode, s32, 0x108);
    return recType;
}

