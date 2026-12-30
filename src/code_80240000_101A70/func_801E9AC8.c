#include "common_code_801E38B8_102FD8.h"

u32 Rand_Range(u32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
void steerActorMotion(char *, s32);
s16 stepActorTrack(void *);
s32 recordHitScore(void *, s32);
s32 func_80172110_code_8015C000(void *);
extern void *contactActor;

void func_801E9AC8(s8 *arg0) {
    u8 *body = *(u8 **)(arg0 + 0x38);
    if (body != NULL) {
        u8 *info = *(u8 **)(body + 0x114);
        s32 flags = *(s32 *)(info + 0x14);
        s32 dec = *(s32 *)(info + 0xC);
        if (flags & 0x8000) {
            if (flags & 1) {
                if (Rand_Range(7) == 0) {
                    *(s32 *)(body + 0x110) = *(u16 *)(info + 0x18);
                    *(s32 *)(body + 0x10C) -= dec;
                }
            }
        }
        if (*(s32 *)(arg0 + 0x50) == 0) {
            if (Rand_Range(40) == 0) {
                s32 sfx;
                switch (Rand_Range(5)) {
                case 1: sfx = 0xB4; break;
                case 2: sfx = 0xB5; break;
                case 3: sfx = 0xB6; break;
                case 4: sfx = 0xB7; break;
                default: sfx = 0xB3; break;
                }
                playSfxAt(sfx, NULL, body + 0x14);
                *(s32 *)(arg0 + 0x50) = 40;
            }
        } else {
            *(s32 *)(arg0 + 0x50) -= 1;
        }
        stepActorTrack(arg0);
        steerActorMotion(arg0, 0x40);
        if (func_80172110_code_8015C000(body) != 0) {
            recordHitScore(arg0, 7);
            contactActor = body;
        }
        if (*(s32 *)(body + 0x13C) & 2) {
            freeActor(arg0);
            return;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
