#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 arcTan2(s32, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);

extern s16 D_8005BF4E;
extern void (*D_802384DC)(void);
extern s16 angleSinTable[];
extern void *cameraFollowList;
extern void *playerAnchorNode;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

/* Swings a vine or rope actor toward the player's anchor, using the camera follow flags to lock or start the swing, and frees it once it leaves the play area. */ void updateVineSwingActor(void *arg0) {
    u8 *body;
    u8 *cam;
    s32 *sub;
    s32 radius;
    s32 angle;
    s32 diff;
    s32 oldSign;
    s32 newSign;
    s32 t;

    body = *(u8 **)((u8 *)arg0 + 0x38);
    if (body != NULL) {
        cam = cameraFollowList;
        while (cam != NULL) {
            if (*(u16 *)(cam + 0x46) == 0xE0) {
                break;
            }
            cam = *(u8 **)(cam + 0x20);
        }
        if (cam != NULL) {
            *(u16 *)(cam + 0x48) &= 0xFFFE;
        }
        sub = *(s32 **)(body + 0x114);
        radius = sub[3];
        if (cam != NULL) {
            u16 flags = *(u16 *)(cam + 0x48);
            if (flags & 4) {
                s32 sinVal;
                angle = arcTan2(*(s32 *)(*(u8 **)(cam + 0x38) + 0x18) - sub[1], radius);
                *(s16 *)(body + 0xA4) = angle;
                sinVal = *(s16 *)((u8 *)angleSinTable + ((angle & 0xFFF) << 2));
                diff = (radius * sinVal) >> 12;
                sub[-6] = sub[1] - diff;
                sub[8] = sub[1] + diff;
                return;
            }
            if ((flags & 8) &&
                (*(s32 *)((u8 *)playerNode + 0x110) == *(s32 *)(body + 0x110)) &&
                ((diff = *(s32 *)((u8 *)playerAnchorNode + 8) - *(s32 *)(body + 0x14)) < 0)) {
                s32 sinVal;
                angle = 9;
                if (playerMode != angle) {
                    playSfxAt(0x22F, NULL, body + 0x14);
                    prevPlayerMode = playerMode;
                    playerMode = angle;
                    D_802384DC();
                }
                angle = 0xFF;
                *(s16 *)(body + 0xA4) = angle;
                sinVal = D_8005BF4E;
                diff = (radius * sinVal) >> 12;
                sub[-6] = sub[1] - diff;
                sub[8] = sub[1] + diff;
                return;
            }
        }
        angle = *(s16 *)(body + 0xA4);
        diff = *(s32 *)((u8 *)playerAnchorNode + 8) - *(s32 *)(body + 0x14);
        if (diff < 0) {
            {
                s32 neg;
                oldSign = angle >= 0;
                neg = ~diff;
                diff = neg + 1;
                if (cam != NULL && (u32)(neg - 0x100) < 0x25F) {
                    *(u16 *)(cam + 0x48) |= 1;
                }
            }
            if (diff > radius) {
                diff = radius;
            }
            angle -= diff >> 3;
            if (angle < -0xFF) {
                angle = -0xFF;
            }
            t = (oldSign != 0); newSign = (u32)angle >> 31;
        } else {
            oldSign = angle < 0;
            if (diff > radius) {
                diff = radius;
            }
            angle += diff >> 3;
            if (angle >= 0x100) {
                angle = 0xFF;
            }
            newSign = ~angle; newSign = (u32)newSign >> 31; t = (oldSign != 0);
        }
        if (t & newSign) {
            playSfxAt(0x155, (void **)(body + 0x104), body + 0x14);
        }
        {
            s32 sinVal;
            *(s16 *)(body + 0xA4) = angle;
            sinVal = *(s16 *)((u8 *)angleSinTable + ((angle & 0xFFF) << 2));
            diff = (radius * sinVal) >> 12;
            sub[-6] = sub[1] - diff;
            sub[8] = sub[1] + diff;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

