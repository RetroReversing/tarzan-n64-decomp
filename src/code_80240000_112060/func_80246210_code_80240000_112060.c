#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    u8 pad14[8];
    u16 f1C;
    u16 f1E;
    u16 f20;
    u8 pad22[2];
} Entry;

s32 freeActor(void *);
s32 findTrackIndexOrNeg(s32);
void freeActorWithLinkedFlag(void *);
void unlinkActorFromList(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
extern s32 * volatile trackPathTable;
extern u8 updateBouncingDebris[];
extern s8 probeMode;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_80246210_code_80240000_112060(void *arg0) {
    void *temp_s0;
    Entry *temp_s2;
    s32 *item;
    s32 idx;

    temp_s0 = M2C_FIELD(arg0, void **, 0x38);
    temp_s2 = (Entry *)(updateBouncingDebris + 0x124 + M2C_FIELD(arg0, u8 *, 0x3D) * 0x24);
    switch (M2C_FIELD(arg0, u16 *, 0x48)) {
        case 0:
        default:
            if (M2C_FIELD(arg0, u16 *, 0x42) & 0x80) {
                if (M2C_FIELD(arg0, u16 *, 0x4A) == 0) {
                    M2C_FIELD(arg0, u16 *, 0x48) = 1U;
                    playSfxAt(0xEB, NULL, (u8 *)temp_s0 + 0x14);
                    M2C_FIELD(temp_s0, u16 *, 0xA0) += temp_s2->f1E;
                    M2C_FIELD(temp_s0, u16 *, 0xA4) += temp_s2->f20;
                    M2C_FIELD(temp_s0, s32 *, 0x18) += temp_s2->f10;
                    M2C_FIELD(arg0, u16 *, 0x4A) = temp_s2->f1C;
                    idx = findTrackIndexOrNeg(temp_s2->f00);
                    {
                        s32 idx2 = findTrackIndexOrNeg(temp_s2->f00);
                        s32 *t1;
                        s32 *t2;
                        do { idx = idx * 4; idx = idx + 4; } while (0);
                        t1 = trackPathTable;
                        t2 = trackPathTable;
                        item = (s32 *)(((u8 *)t2 + idx + t1[idx2 + 1]) + (temp_s2->f04 * 0x1C + 0x30));
                    }
                    item[1] += temp_s2->f0C;
                    unlinkActorFromList(arg0);
                } else {
                    M2C_FIELD(arg0, u16 *, 0x4A)--;
                }
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, u16 *, 0x4A) == 0) {
                M2C_FIELD(arg0, u16 *, 0x48) = 2U;
                playSfxAt(0xEC, NULL, (u8 *)temp_s0 + 0x14);
                idx = findTrackIndexOrNeg(temp_s2->f00);
                {
                    s32 idx2 = findTrackIndexOrNeg(temp_s2->f00);
                    s32 *t1;
                    s32 *t2;
                    do { idx = idx * 4; idx = idx + 4; } while (0);
                    t1 = trackPathTable;
                    t2 = trackPathTable;
                    item = (s32 *)(((u8 *)t2 + idx + t1[idx2 + 1]) + (temp_s2->f04 * 0x1C + 0x30));
                }
                item[5] = (item[5] | 0x100) & ~0x80;
                M2C_FIELD(arg0, u16 *, 0x4A) = 8U;
            } else {
                M2C_FIELD(arg0, u16 *, 0x4A)--;
            }
            break;
        case 2:
            M2C_FIELD(temp_s0, u16 *, 0xA0) += temp_s2->f1E;
            M2C_FIELD(temp_s0, u16 *, 0xA4) += temp_s2->f20;
            M2C_FIELD(arg0, u16 *, 0x4A) += 6;
            M2C_FIELD(temp_s0, s32 *, 0x18) += M2C_FIELD(arg0, u16 *, 0x4A);
            break;
    }
    if (probeMode == 0xD) {
        if (isActorOutOfBounds(arg0) != 0) {
            freeActorWithLinkedFlag(arg0);
        }
    } else if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

