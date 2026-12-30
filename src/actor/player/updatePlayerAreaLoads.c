#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void actorUpdateTransform(void *); /* matched callee */
M2C_UNK queueFileLoadIfIdle(M2C_UNK);       /* extern */
M2C_UNK attachFileLoadForSlot(M2C_UNK);       /* extern */
M2C_UNK recordHitScore(M2C_UNK, M2C_UNK); /* extern */
extern s16 D_80192278;
extern s32 wobbleOffset;
extern M2C_UNK angleCosTable;
extern M2C_UNK angleSinTable;
extern void *playerAnchorNode;
extern void *playerNode;
extern s16 targetMode;
extern s32 wobblePhase;

typedef struct {
    char pad0[0x8];
    s32 height;
    s32 lateral;
    s32 progress;
} AnchorNode;
typedef struct {
    char pad0[0x75];
    u8 facing;
    char pad76[0x92];
    s32 state;
    s32 unk10C;
    s32 unk110;
} PlayerNode;

/* Updates the player's wobble offset, applies a max-hit and respawn check, then queues or attaches the area's file loads for each slot from the anchor's position. */
void updatePlayerAreaLoads(void) {
    int pad[2];
    s32 a = (wobblePhase * 16) & 0xFFF;
    s32 b = (wobblePhase * 8) & 0xFFF;
    wobbleOffset = (((*(s16 *)((u8 *)&angleSinTable + a * 4)) + (*(s16 *)((u8 *)&angleCosTable + b * 4))) * 0x71) >> 12;
    if ((((AnchorNode *) playerAnchorNode)->lateral) >= 0x201) {
        recordHitScore(0, 0x200);
        D_80192278 = 0;
    }
    if (((((AnchorNode *) playerAnchorNode)->progress) < -0x953) && ((((PlayerNode *) playerNode)->state) != 1)) {
        (((PlayerNode *) playerNode)->facing) = 0xFF;
        targetMode = 2;
        (((PlayerNode *) playerNode)->unk10C) = 0x80;
        (((PlayerNode *) playerNode)->unk110) = 7;
        (((PlayerNode *) playerNode)->state) = 1;
        actorUpdateTransform(playerNode);
    }
    if ((((AnchorNode *) playerAnchorNode)->lateral) < -0xA00) {
        if ((((AnchorNode *) playerAnchorNode)->progress) >= 0xA01) {
            queueFileLoadIfIdle(0xA);
        }
 else {
            attachFileLoadForSlot(0xA);
        }
        if ((((AnchorNode *) playerAnchorNode)->progress) < 0x2000) {
            queueFileLoadIfIdle(3);
            queueFileLoadIfIdle(7);
            queueFileLoadIfIdle(2);
        }
 else {
            attachFileLoadForSlot(3);
            attachFileLoadForSlot(7);
            attachFileLoadForSlot(2);
        }
        attachFileLoadForSlot(6);
        attachFileLoadForSlot(1);
        goto block_38;
    }
    if ((((AnchorNode *) playerAnchorNode)->height) < -0x300) {
        queueFileLoadIfIdle(6);
    }
 else {
        attachFileLoadForSlot(6);
    }
    if ((((AnchorNode *) playerAnchorNode)->progress) < -0x500) {
        queueFileLoadIfIdle(1);
    }
 else {
        attachFileLoadForSlot(1);
    }
    if ((((AnchorNode *) playerAnchorNode)->progress) >= 0xA01) {
        queueFileLoadIfIdle(0xA);
    }
 else {
        attachFileLoadForSlot(0xA);
    }
    if ((((AnchorNode *) playerAnchorNode)->height) < 0) {
        queueFileLoadIfIdle(5);
        queueFileLoadIfIdle(7);
    }
 else {
        attachFileLoadForSlot(5);
        attachFileLoadForSlot(7);
    }
    if ((((AnchorNode *) playerAnchorNode)->progress) < 0x2200) {
        queueFileLoadIfIdle(3);
    }
 else {
        attachFileLoadForSlot(3);
    }
    if ((((AnchorNode *) playerAnchorNode)->progress) < 0x3000) {
        queueFileLoadIfIdle(4);
    }
 else {
        attachFileLoadForSlot(4);
    }
    if ((((AnchorNode *) playerAnchorNode)->progress) >= 0x3801) {
        queueFileLoadIfIdle(8);
    }
 else {
        attachFileLoadForSlot(8);
    }
    if ((((AnchorNode *) playerAnchorNode)->progress) >= 0x4001) {
        queueFileLoadIfIdle(2);
        queueFileLoadIfIdle(9);
    }
 else {
        attachFileLoadForSlot(2);
        attachFileLoadForSlot(9);
    }
    if ((((AnchorNode *) playerAnchorNode)->progress) >= 0x4A01) {
block_38:
        attachFileLoadForSlot(5);
        attachFileLoadForSlot(7);
    }
}
