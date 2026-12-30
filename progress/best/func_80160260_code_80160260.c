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

void drawActorTree(void *); /* matched callee */
void releaseStaleEntries(u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
void waitForViewGfxIfActive(void); /* matched callee */
M2C_UNK func_801601FC_code_801601FC(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80163B9C_code_80163B9C(s32);           /* extern */
extern s32 D_800DD21C;
extern M2C_UNK D_800DD259;
extern M2C_UNK D_80166BFC;
extern u32 D_80166C3C;
extern s32 D_80166C40;
extern M2C_UNK D_80166CF8;
extern M2C_UNK D_80166CFC;
extern u32 D_8016B768;
extern s32 D_8016DC50;
extern M2C_UNK D_80174758;
extern s16 D_80174764;
extern void *activeViewDesc;
extern M2C_UNK camTargetPosZ;
extern M2C_UNK findTargetInCone;
extern M2C_UNK followPathAt;
extern M2C_UNK getObjectHorizontalDistance;
extern M2C_UNK getVectorDistance;
extern M2C_UNK initProbeComponent;
extern M2C_UNK initTrailEmitter;
extern M2C_UNK prepareSceneFrame;
extern M2C_UNK resetSpawnComponentDefaults;
extern M2C_UNK setupCameraView;
extern M2C_UNK spawnPlayerAttachedComponent;
extern M2C_UNK spawnTimedChildComponent;
extern s32 textFontId;
extern M2C_UNK updateArcLandingScore;
extern M2C_UNK updateBounceActorTick;
extern M2C_UNK updateDecayingActorAlt;
extern M2C_UNK updateDialogFrame;
extern M2C_UNK updateDialogHud;
extern M2C_UNK updateFadeTimerActor;
extern M2C_UNK updateFollowCamera;
extern M2C_UNK updateLinkedObjectMotion;
extern M2C_UNK updateParticleEmitter;
extern M2C_UNK updatePathSegmentProgress;
extern M2C_UNK updateProbeSceneFrame;
extern M2C_UNK updateTimeBonusActor;

void func_80160260_code_80160260(s32 arg0) {
    s32 sp18;
    s32 sp1C;
    M2C_UNK *var_a0;
    s32 temp_a0;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;

    releaseStaleEntries((unsigned char *)(&followPathAt) + 0x94, 0);
    releaseStaleEntries((unsigned char *)(&getObjectHorizontalDistance) + 0x1C, 0);
    switch (D_8016B768) {                           /* switch 1 */
    case 0:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
    case 5:                                         /* switch 1 */
        temp_a0 = D_8016DC50 * 0x1C;
        temp_s2 = (unsigned char *)(((unsigned char *)(&getVectorDistance) + 0x20)) + temp_a0;
        temp_v1 = M2C_FIELD(temp_s2, s32 *, 0xC);
        if ((temp_v1 == -1) || (D_800DD21C & 0x8000) || (((u8) M2C_FIELD(((unsigned char *)(&D_800DD259) + (temp_v1 * 2)), u8 *, 0) >> 1) & 0x3F & M2C_FIELD(temp_s2, s32 *, 0x10))) {
            D_80174764 = (s16) M2C_FIELD(((unsigned char *)(&D_80166CFC) + (D_8016DC50 * 0x1C)), s32 *, 0);
            setupEntryViewport((unsigned char *)(&getObjectHorizontalDistance) + 0x1C, (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), 0, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        } else {
            D_80174764 = (s16) M2C_FIELD(((unsigned char *)(&D_80166CF8) + temp_a0), s32 *, 0);
        }
        drawActorTree(&D_80174758);
        M2C_FIELD(&camTargetPosZ, s32 *, 0xC) = 0x280;
        drawActorTree((unsigned char *)(&updateFollowCamera) + 0x11C);
        temp_s1 = (unsigned char *)(&getObjectHorizontalDistance) + 0x1C;
        temp_s0 = (unsigned char *)(&updatePathSegmentProgress) + 0x58;
        setupEntryViewport(temp_s1, (s32) temp_s0, 2, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        setupEntryViewport(temp_s1, (s32) temp_s0, 1, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        sp18 = M2C_FIELD(&updatePathSegmentProgress, s32 *, 0x58);
        sp1C = M2C_FIELD(temp_s0, s32 *, 4);
        setupEntryViewport((unsigned char *)(&followPathAt) + 0x94, (s32) &sp18, M2C_FIELD(temp_s2, s32 *, 0x14), M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        func_80163B9C_code_80163B9C(arg0);
        return;
    case 3:                                         /* switch 1 */
    case 4:                                         /* switch 1 */
        waitForViewGfxIfActive();
        setupEntryViewport((unsigned char *)(((unsigned char *)(&followPathAt) + 0x320)) + (D_80166C3C * 0x24), (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), M2C_FIELD(((unsigned char *)(&D_80166BFC) + (D_80166C3C * 4)), s32 *, 0), M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        textFontId = 1;
        switch (D_80166C3C) {                       /* switch 2 */
        case 0:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 3; irregular */
            case 0:                                 /* switch 3 */
                func_801601FC_code_801601FC((unsigned char *)(&updateDecayingActorAlt) + 0x64, (unsigned char *)(&updateDecayingActorAlt) + 0x98);
                return;
            case 1:                                 /* switch 3 */
                func_801601FC_code_801601FC((unsigned char *)(&initProbeComponent) + 0x10, (unsigned char *)(&initProbeComponent) + 0x44);
                return;
            case 2:                                 /* switch 3 */
                func_801601FC_code_801601FC((unsigned char *)(&initProbeComponent) + 0x78, (unsigned char *)(&initProbeComponent) + 0xA4);
                return;
            case 3:                                 /* switch 3 */
                func_801601FC_code_801601FC((unsigned char *)(&initProbeComponent) + 0xD0, (unsigned char *)(&updateFadeTimerActor) + 4);
                return;
            }
            break;
        case 1:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 4; irregular */
            case 0:                                 /* switch 4 */
                func_801601FC_code_801601FC((unsigned char *)(&updateFadeTimerActor) + 0x30, (unsigned char *)(&updateFadeTimerActor) + 0x64);
                return;
            case 1:                                 /* switch 4 */
                func_801601FC_code_801601FC((unsigned char *)(&updateFadeTimerActor) + 0x98, (unsigned char *)(&findTargetInCone) + 0x10);
                return;
            case 2:                                 /* switch 4 */
                func_801601FC_code_801601FC((unsigned char *)(&findTargetInCone) + 0x44, (unsigned char *)(&findTargetInCone) + 0x74);
                return;
            }
            break;
        case 2:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 5; irregular */
            case 0:                                 /* switch 5 */
                func_801601FC_code_801601FC((unsigned char *)(&findTargetInCone) + 0x90, (unsigned char *)(&findTargetInCone) + 0xC4);
                return;
            case 1:                                 /* switch 5 */
                func_801601FC_code_801601FC((unsigned char *)(&findTargetInCone) + 0xF8, (unsigned char *)(&findTargetInCone) + 0x128);
                return;
            case 2:                                 /* switch 5 */
                func_801601FC_code_801601FC((unsigned char *)(&findTargetInCone) + 0x15C, (unsigned char *)(&initTrailEmitter) + 0x1C);
                return;
            }
            break;
        case 3:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 6; irregular */
            case 0:                                 /* switch 6 */
                func_801601FC_code_801601FC((unsigned char *)(&initTrailEmitter) + 0x44, (unsigned char *)(&initTrailEmitter) + 0x78);
                return;
            case 1:                                 /* switch 6 */
                func_801601FC_code_801601FC((unsigned char *)(&initTrailEmitter) + 0xA8, (unsigned char *)(&initTrailEmitter) + 0xDC);
                return;
            case 2:                                 /* switch 6 */
                var_a0 = (unsigned char *)(&initTrailEmitter) + 0x108;
block_165:
                func_801601FC_code_801601FC(var_a0, (unsigned char *)(&initTrailEmitter) + 0x124);
                return;
            }
            break;
        case 4:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 7; irregular */
            case 0:                                 /* switch 7 */
                func_801601FC_code_801601FC((unsigned char *)(&initTrailEmitter) + 0x128, (unsigned char *)(&initTrailEmitter) + 0x15C);
                return;
            case 1:                                 /* switch 7 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x20, (unsigned char *)(&updateParticleEmitter) + 0x54);
                return;
            case 2:                                 /* switch 7 */
                var_a0 = (unsigned char *)(&updateParticleEmitter) + 0x8C;
                goto block_165;
            }
            break;
        case 5:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 8; irregular */
            case 0:                                 /* switch 8 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0xB4, (unsigned char *)(&updateParticleEmitter) + 0xE8);
                return;
            case 1:                                 /* switch 8 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x11C, (unsigned char *)(&updateParticleEmitter) + 0x144);
                return;
            }
            break;
        case 6:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 9; irregular */
            case 0:                                 /* switch 9 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x15C, (unsigned char *)(&updateParticleEmitter) + 0x190);
                return;
            case 1:                                 /* switch 9 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x1BC, (unsigned char *)(&updateParticleEmitter) + 0x1EC);
                return;
            case 2:                                 /* switch 9 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x218, (unsigned char *)(&updateParticleEmitter) + 0x248);
                return;
            case 3:                                 /* switch 9 */
                var_a0 = (unsigned char *)(&updateParticleEmitter) + 0x274;
                goto block_165;
            }
            break;
        case 7:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 10; irregular */
            case 0:                                 /* switch 10 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x2A0, (unsigned char *)(&updateParticleEmitter) + 0x2D4);
                return;
            case 1:                                 /* switch 10 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x300, (unsigned char *)(&updateParticleEmitter) + 0x330);
                return;
            case 2:                                 /* switch 10 */
                var_a0 = (unsigned char *)(&updateParticleEmitter) + 0x35C;
                goto block_165;
            }
            break;
        case 8:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 11; irregular */
            case 0:                                 /* switch 11 */
                func_801601FC_code_801601FC((unsigned char *)(&updateParticleEmitter) + 0x380, (unsigned char *)(&updateParticleEmitter) + 0x3AC);
                return;
            case 1:                                 /* switch 11 */
                func_801601FC_code_801601FC((unsigned char *)(&spawnTimedChildComponent) + 0x28, (unsigned char *)(&spawnTimedChildComponent) + 0x58);
                return;
            case 2:                                 /* switch 11 */
                var_a0 = (unsigned char *)(&spawnTimedChildComponent) + 0x84;
                goto block_165;
            }
            break;
        case 9:                                     /* switch 2 */
            switch (D_80166C40) {                   /* switch 12 */
            case 0:                                 /* switch 12 */
                func_801601FC_code_801601FC((unsigned char *)(&spawnTimedChildComponent) + 0xA0, (unsigned char *)(&updateBounceActorTick) + 0x18);
                return;
            case 1:                                 /* switch 12 */
                func_801601FC_code_801601FC((unsigned char *)(&updateBounceActorTick) + 0x48, (unsigned char *)(&updateBounceActorTick) + 0x70);
                return;
            case 2:                                 /* switch 12 */
                func_801601FC_code_801601FC((unsigned char *)(&updateBounceActorTick) + 0x94, (unsigned char *)(&updateBounceActorTick) + 0xB0);
                return;
            case 3:                                 /* switch 12 */
                func_801601FC_code_801601FC((unsigned char *)(&updateBounceActorTick) + 0xE0, (unsigned char *)(&updateBounceActorTick) + 0x110);
                return;
            case 4:                                 /* switch 12 */
                func_801601FC_code_801601FC((unsigned char *)(&updateLinkedObjectMotion) + 0x1C, (unsigned char *)(&updateLinkedObjectMotion) + 0x48);
                return;
            default:                                /* switch 12 */
block_168:
                D_80166C40 = 0xFF;
                return;
            }
            break;
        case 10:                                    /* switch 2 */
            switch (D_80166C40) {                   /* switch 13; irregular */
            case 0:                                 /* switch 13 */
                func_801601FC_code_801601FC((unsigned char *)(&updateLinkedObjectMotion) + 0x58, (unsigned char *)(&updateLinkedObjectMotion) + 0x88);
                return;
            case 1:                                 /* switch 13 */
                func_801601FC_code_801601FC((unsigned char *)(&updateLinkedObjectMotion) + 0xB4, (unsigned char *)(&updateLinkedObjectMotion) + 0xE4);
                return;
            case 2:                                 /* switch 13 */
                func_801601FC_code_801601FC((unsigned char *)(&updateLinkedObjectMotion) + 0x114, &spawnPlayerAttachedComponent);
                return;
            case 3:                                 /* switch 13 */
                func_801601FC_code_801601FC((unsigned char *)(&spawnPlayerAttachedComponent) + 0x28, (unsigned char *)(&spawnPlayerAttachedComponent) + 0x58);
                return;
            }
            break;
        case 11:                                    /* switch 2 */
            switch (D_80166C40) {                   /* switch 14; irregular */
            case 0:                                 /* switch 14 */
                func_801601FC_code_801601FC((unsigned char *)(&spawnPlayerAttachedComponent) + 0x7C, (unsigned char *)(&spawnPlayerAttachedComponent) + 0xAC);
                return;
            case 1:                                 /* switch 14 */
                func_801601FC_code_801601FC(&updateArcLandingScore, (unsigned char *)(&updateArcLandingScore) + 0x2C);
                return;
            case 2:                                 /* switch 14 */
                func_801601FC_code_801601FC((unsigned char *)(&updateArcLandingScore) + 0x5C, (unsigned char *)(&updateArcLandingScore) + 0x8C);
                return;
            }
            break;
        case 12:                                    /* switch 2 */
            switch (D_80166C40) {                   /* switch 15; irregular */
            case 0:                                 /* switch 15 */
                func_801601FC_code_801601FC((unsigned char *)(&updateArcLandingScore) + 0xA4, &resetSpawnComponentDefaults);
                return;
            case 1:                                 /* switch 15 */
                func_801601FC_code_801601FC(&updateTimeBonusActor, (unsigned char *)(&updateTimeBonusActor) + 0x2C);
                return;
            case 2:                                 /* switch 15 */
                func_801601FC_code_801601FC((unsigned char *)(&updateTimeBonusActor) + 0x50, (unsigned char *)(&updateTimeBonusActor) + 0x7C);
                return;
            case 3:                                 /* switch 15 */
                var_a0 = (unsigned char *)(&updateTimeBonusActor) + 0xA8;
                goto block_165;
            }
            break;
        case 13:                                    /* switch 2 */
            switch (D_80166C40) {                   /* switch 16 */
            case 6:                                 /* switch 16 */
                var_a0 = (unsigned char *)(&prepareSceneFrame) + 0x30;
                goto block_165;
            case 0:                                 /* switch 16 */
block_159:
                func_801601FC_code_801601FC((unsigned char *)(&updateTimeBonusActor) + 0xC0, (unsigned char *)(&updateTimeBonusActor) + 0xEC);
                return;
            case 1:                                 /* switch 16 */
block_160:
                func_801601FC_code_801601FC((unsigned char *)(&updateTimeBonusActor) + 0x118, (unsigned char *)(&updateTimeBonusActor) + 0x144);
                return;
            case 2:                                 /* switch 16 */
block_161:
                func_801601FC_code_801601FC((unsigned char *)(&updateTimeBonusActor) + 0x174, (unsigned char *)(&updateTimeBonusActor) + 0x1A0);
                return;
            case 3:                                 /* switch 16 */
block_162:
                func_801601FC_code_801601FC((unsigned char *)(&updateTimeBonusActor) + 0x1CC, (unsigned char *)(&updateTimeBonusActor) + 0x1FC);
                return;
            case 4:                                 /* switch 16 */
block_163:
                func_801601FC_code_801601FC(&updateProbeSceneFrame, (unsigned char *)(&updateDialogHud) + 0x14);
                return;
            case 5:                                 /* switch 16 */
block_164:
                var_a0 = (unsigned char *)(&prepareSceneFrame) + 8;
                goto block_165;
            default:                                /* switch 16 */
                goto block_168;
            }
            break;
        case 14:                                    /* switch 2 */
            switch (D_80166C40) {                   /* switch 17 */
            case 6:                                 /* switch 17 */
                func_801601FC_code_801601FC((unsigned char *)(&updateDialogFrame) + 0x14, (unsigned char *)(&updateDialogFrame) + 0x3C);
                return;
            case 0:                                 /* switch 17 */
                goto block_159;
            case 1:                                 /* switch 17 */
                goto block_160;
            case 2:                                 /* switch 17 */
                goto block_161;
            case 3:                                 /* switch 17 */
                goto block_162;
            case 4:                                 /* switch 17 */
                goto block_163;
            case 5:                                 /* switch 17 */
                goto block_164;
            default:                                /* switch 17 */
                goto block_168;
            }
            break;
        case 15:                                    /* switch 2 */
            switch (D_80166C40) {                   /* switch 18 */
            case 0:                                 /* switch 18 */
                goto block_159;
            case 1:                                 /* switch 18 */
                goto block_160;
            case 2:                                 /* switch 18 */
                goto block_161;
            case 3:                                 /* switch 18 */
                goto block_162;
            case 4:                                 /* switch 18 */
                goto block_163;
            case 5:                                 /* switch 18 */
                goto block_164;
            case 6:                                 /* switch 18 */
                func_801601FC_code_801601FC((unsigned char *)(&updateDialogFrame) + 0x50, (unsigned char *)(&updateDialogFrame) + 0x84);
                return;
            default:                                /* switch 18 */
                goto block_168;
            }
            break;
        default:                                    /* switch 2 */
            func_801601FC_code_801601FC((unsigned char *)(&setupCameraView) + 0x14, (unsigned char *)(&setupCameraView) + 0x34);
            if (D_80166C40 != 0) {
                goto block_168;
            }
            break;
        }
        break;
    default:                                        /* switch 1 */
        return;
    }
}
