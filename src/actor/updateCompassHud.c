#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xE];
    u16 flags;
    u8 pad10[0x8];
    s32 slideY;
    u8 pad1C[0x4];
    s32 tintR;
    s32 tintG;
    s32 tintB;
    u8 pad2C[0x2C];
    s32 unk58;
    u8 pad5C[0x46];
    s16 angle;
} Obj;

typedef struct {
    s16 glyph;
    u16 flags;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Entry;

typedef struct {
    u16 r;
    u16 g;
    u16 b;
} Color;

s32 angleDelta(s16, s16);

extern u16 dialHoldFlags;
extern Color dialTintTable[];
extern Entry readoutDigitsA[];
extern Obj *compassObj;
extern s32 dialOverrideFrames;
extern s32 dialShowTimer;
extern u16 dialTintR;
extern u16 dialTintG;
extern u16 dialTintB;
extern Entry readoutDigitsB[];
extern Obj *readoutObjB;
extern u16 dialValueA;
extern u16 dialValueB;
extern u16 pickupCountC;
extern Obj *compassMirrorObj;
extern s16 dialTargetValue;
extern s32 dialOverrideValue;
extern Obj *readoutObjA;

/* Drives the compass HUD each frame: slides it in or out, eases the needle
 * angle toward the target heading, fades the tint toward the quadrant colour,
 * and writes the two three-digit readouts. */
void updateCompassHud(void) {
    s16 targetAngle;
    s16 angleDiff;
    s16 curAngle;
    s32 rawAngle;
    s32 angleA;
    s32 angleB;
    s32 valueA;
    s16 valueB;
    s32 quadrant;
    s16 step;
    s32 tintDeltaR;
    s32 tintDeltaG;
    s32 tintDeltaB;
    u16 *tintPtrR;
    u16 *tintPtrG;
    u16 *tintPtrB;
    u16 tintTargetR;
    u16 tintTargetG;
    u16 tintTargetB;
    Obj *obj;
    s32 pad[2];

    obj = compassObj;
    if (obj == NULL) {
        return;
    }

    obj->flags |= 0x8000;
    compassMirrorObj->flags |= 0x8000;
    do {} while (0);

    if (dialHoldFlags & 1) {
        if (obj->slideY < 0) {
            obj->slideY += 0x30;
        } else {
            obj->slideY = 0;
        }
    } else if (dialShowTimer < 0) {
        if (obj->slideY >= -0x10F) {
            obj->slideY -= 0x30;
        } else {
            obj->flags &= 0x7FFF;
            compassMirrorObj->flags &= 0x7FFF;
        }
    } else {
        if (obj->slideY < 0) {
            obj->slideY += 0x30;
        } else {
            obj->slideY = 0;
        }
        dialShowTimer--;
    }

    if (dialOverrideFrames != 0) {
        dialOverrideFrames--;
        dialShowTimer = 0x1E;
        targetAngle = dialOverrideValue << 10;
    } else {
        s32 heading = dialTargetValue;
        targetAngle = heading << 10;
        if (heading != 0) {
            dialShowTimer = 0x1E;
        }
    }

    curAngle = compassObj->angle;
    if (curAngle != targetAngle) {
        angleDiff = angleDelta(targetAngle, curAngle);
        step = angleDiff >> 2;
        if (step != 0) {
            if (step < -0x80) {
                step = -0x80;
            }
            if (step > 0x80) {
                step = 0x80;
            }
            curAngle = curAngle - step;
        } else {
            curAngle = targetAngle;
        }
        curAngle &= 0xFFF;
        compassObj->angle = curAngle;
    }

    compassMirrorObj->slideY = compassObj->slideY;
    compassMirrorObj->angle = compassObj->angle;

    quadrant = ((compassObj->angle + 0x200) & 0xFFF) >> 10;
    tintPtrR = &dialTintR;
    tintTargetR = dialTintTable[quadrant].r;
    if (*tintPtrR != tintTargetR) {
        tintDeltaR = *tintPtrR - tintTargetR;
        tintDeltaR >>= 2;
        if (tintDeltaR != 0) {
            *tintPtrR -= tintDeltaR;
        } else {
            *tintPtrR = tintTargetR;
        }
    }
    tintPtrG = &dialTintG;
    tintTargetG = dialTintTable[quadrant].g;
    if (*tintPtrG != tintTargetG) {
        tintDeltaG = *tintPtrG - tintTargetG;
        tintDeltaG >>= 2;
        if (tintDeltaG != 0) {
            *tintPtrG -= tintDeltaG;
        } else {
            *tintPtrG = tintTargetG;
        }
    }
    tintPtrB = &dialTintB;
    tintTargetB = dialTintTable[quadrant].b;
    if (*tintPtrB != tintTargetB) {
        tintDeltaB = *tintPtrB - tintTargetB;
        tintDeltaB >>= 2;
        if (tintDeltaB != 0) {
            *tintPtrB -= tintDeltaB;
        } else {
            *tintPtrB = tintTargetB;
        }
    }

    angleA = compassObj->angle;
    compassObj->tintR = dialTintR;
    do {} while (0);
    compassObj->tintG = dialTintG;
    valueA = -1;
    valueB = -1;
    do {} while (0);
    compassObj->tintB = dialTintB;
    curAngle = angleA;
    rawAngle = angleA;
    angleB = curAngle;

    if (angleA < 0x401) {
        angleA -= 0x400;
        valueA = dialValueA;
    }
    if (curAngle >= 0x401 && curAngle < 0x801) {
        angleB -= 0x400;
        valueB = dialValueA;
        angleA -= 0x800;
        valueA = dialValueB;
    }
    if (curAngle >= 0x801 && curAngle < 0xC01) {
        angleB -= 0x800;
        valueB = dialValueB;
        angleA += 0x400;
        valueA = pickupCountC;
    }
    if (rawAngle >= 0xC01) {
        angleB += 0x400;
        valueB = pickupCountC;
    }

    if (readoutObjB != NULL) {
        readoutObjB->unk58 = compassObj->unk58;
        readoutObjB->slideY = compassObj->slideY;
        readoutObjB->angle = angleB;
        if (valueB < 0) {
            readoutDigitsB[0].flags = 0;
            readoutDigitsB[1].flags = 0;
            readoutDigitsB[2].flags = 0;
        } else {
            readoutDigitsB[0].flags = 0x8100;
            readoutDigitsB[0].glyph = (valueB % 10) + 0x200F;
            valueB /= 10;
            if (valueB != 0) {
                readoutDigitsB[1].flags = 0x8100;
                readoutDigitsB[1].glyph = (valueB % 10) + 0x200F;
            } else {
                readoutDigitsB[1].flags = 0;
            }
            valueB /= 10;
            if (valueB != 0) {
                readoutDigitsB[2].flags = 0x8100;
                readoutDigitsB[2].glyph = (valueB % 10) + 0x200F;
            } else {
                readoutDigitsB[2].flags = 0;
            }
        }
    }

    if (readoutObjA != NULL) {
        readoutObjA->slideY = compassObj->slideY;
        readoutObjA->angle = angleA;
        readoutObjB->angle = angleB;
        if (valueA < 0) {
            readoutDigitsA[0].flags = 0;
            readoutDigitsA[1].flags = 0;
            readoutDigitsA[2].flags = 0;
        } else {
            readoutDigitsA[0].flags = 0x8100;
            readoutDigitsA[0].glyph = (valueA % 10) + 0x200F;
            valueA /= 10;
            if (valueA != 0) {
                readoutDigitsA[1].flags = 0x8100;
                readoutDigitsA[1].glyph = (valueA % 10) + 0x200F;
            } else {
                readoutDigitsA[1].flags = 0;
            }
            valueA /= 10;
            if (valueA != 0) {
                readoutDigitsA[2].flags = 0x8100;
                readoutDigitsA[2].glyph = (valueA % 10) + 0x200F;
            } else {
                readoutDigitsA[2].flags = 0;
            }
        }
    }
}

