#include "common.h"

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

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} SlotInfo;

void drawActorTree(void *); /* matched callee */
void releaseStaleEntries(u8 *, s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
void waitForViewGfxIfActive(void); /* matched callee */
M2C_UNK func_801601FC_code_801601FC(void *, void *); /* extern */
M2C_UNK func_80163B9C_code_80163B9C(s32);           /* extern */
extern char D_8016A040[];
extern char D_8016A074[];
extern char D_8016A0A8[];
extern char D_8016A0DC[];
extern char D_8016A110[];
extern char D_8016A13C[];
extern char D_8016A168[];
extern char D_8016A198[];
extern char D_8016A1C4[];
extern char D_8016A1F8[];
extern char D_8016A22C[];
extern char D_8016A260[];
extern char D_8016A294[];
extern char D_8016A2C4[];
extern char D_8016A2E0[];
extern char D_8016A314[];
extern char D_8016A348[];
extern char D_8016A378[];
extern char D_8016A3AC[];
extern char D_8016A3DC[];
extern char D_8016A404[];
extern char D_8016A438[];
extern char D_8016A468[];
extern char D_8016A49C[];
extern char D_8016A4C8[];
extern char D_8016A4E4[];
extern char D_8016A4E8[];
extern char D_8016A51C[];
extern char D_8016A54C[];
extern char D_8016A580[];
extern char D_8016A5B8[];
extern char D_8016A5E0[];
extern char D_8016A614[];
extern char D_8016A648[];
extern char D_8016A670[];
extern char D_8016A688[];
extern char D_8016A6BC[];
extern char D_8016A6E8[];
extern char D_8016A718[];
extern char D_8016A744[];
extern char D_8016A774[];
extern char D_8016A7A0[];
extern char D_8016A7CC[];
extern char D_8016A800[];
extern char D_8016A82C[];
extern char D_8016A85C[];
extern char D_8016A888[];
extern char D_8016A8AC[];
extern char D_8016A8D8[];
extern char D_8016A904[];
extern char D_8016A934[];
extern char D_8016A960[];
extern char D_8016A97C[];
extern char D_8016A9AC[];
extern char D_8016A9DC[];
extern char D_8016AA04[];
extern char D_8016AA28[];
extern char D_8016AA44[];
extern char D_8016AA74[];
extern char D_8016AAA4[];
extern char D_8016AACC[];
extern char D_8016AAF8[];
extern char D_8016AB08[];
extern char D_8016AB38[];
extern char D_8016AB64[];
extern char D_8016AB94[];
extern char D_8016ABC4[];
extern char D_8016ABF4[];
extern char D_8016AC1C[];
extern char D_8016AC4C[];
extern char D_8016AC70[];
extern char D_8016ACA0[];
extern char D_8016ACCC[];
extern char D_8016ACF8[];
extern char D_8016AD28[];
extern char D_8016AD58[];
extern char D_8016AD70[];
extern char D_8016ADA0[];
extern char D_8016ADCC[];
extern char D_8016ADF8[];
extern char D_8016AE1C[];
extern char D_8016AE48[];
extern char D_8016AE74[];
extern char D_8016AE8C[];
extern char D_8016AEB8[];
extern char D_8016AEE4[];
extern char D_8016AF10[];
extern char D_8016AF40[];
extern char D_8016AF6C[];
extern char D_8016AF98[];
extern char D_8016AFC8[];
extern char D_8016AFF8[];
extern char D_8016B028[];
extern char D_8016B054[];
extern char D_8016B07C[];
extern char D_8016B0A4[];
extern char D_8016B0CC[];
extern char D_8016B0E0[];
extern char D_8016B114[];
extern char D_8016B148[];
extern char D_8016B168[];
extern s32 D_800DD21C;
extern u8 D_800DD259[];
extern s32 D_80166BFC[];
extern u32 D_80166C3C;
extern s32 D_80166C40;
extern M2C_UNK D_80166CF8;
extern M2C_UNK D_80166CFC;
extern u32 D_8016B768;
extern s32 slotSelectIndex;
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
    Pair sp18;
    SlotInfo *temp_s2;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s1;

    releaseStaleEntries((unsigned char *)(&followPathAt) + 0x94, 0);
    releaseStaleEntries((unsigned char *)(&getObjectHorizontalDistance) + 0x1C, 0);
    switch (D_8016B768) {
    case 0:
    case 1:
    case 5:
        temp_s2 = &((SlotInfo *)((unsigned char *)(&getVectorDistance) + 0x20))[slotSelectIndex];
        temp_v1 = temp_s2->unk0C;
        if ((temp_v1 == -1) || (D_800DD21C & 0x8000) || ((D_800DD259[temp_v1 * 2] >> 1) & 0x3F & temp_s2->unk10)) {
            D_80174764 = (s16) M2C_FIELD(((unsigned char *)(&D_80166CFC) + (slotSelectIndex * 0x1C)), s32 *, 0);
            setupEntryViewport((unsigned char *)(&getObjectHorizontalDistance) + 0x1C, (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), 0, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        } else {
            D_80174764 = (s16) M2C_FIELD(((unsigned char *)(&D_80166CF8) + (slotSelectIndex * 0x1C)), s32 *, 0);
        }
        drawActorTree(&D_80174758);
        M2C_FIELD(&camTargetPosZ, s32 *, 0xC) = 0x280;
        drawActorTree((unsigned char *)(&updateFollowCamera) + 0x11C);
        temp_s1 = (unsigned char *)(&getObjectHorizontalDistance) + 0x1C;
        temp_s0 = (unsigned char *)(&updatePathSegmentProgress) + 0x58;
        setupEntryViewport(temp_s1, (s32) temp_s0, 2, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        setupEntryViewport(temp_s1, (s32) temp_s0, 1, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        sp18 = *(Pair *)temp_s0;
        setupEntryViewport((unsigned char *)(&followPathAt) + 0x94, (s32) &sp18, temp_s2->unk14, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        func_80163B9C_code_80163B9C(arg0);
        return;
    case 3:
    case 4:
        waitForViewGfxIfActive();
        setupEntryViewport((unsigned char *)(((unsigned char *)(&followPathAt) + 0x320)) + (D_80166C3C * 0x24), (s32) ((unsigned char *)(&updatePathSegmentProgress) + 0x58), D_80166BFC[D_80166C3C], M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x40, 0);
        textFontId = 1;
        switch (D_80166C3C) {
        case 0:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A040, D_8016A074);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A0A8, D_8016A0DC);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A110, D_8016A13C);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016A168, D_8016A198);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 1:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A1C4, D_8016A1F8);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A22C, D_8016A260);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A294, D_8016A2C4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 2:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A2E0, D_8016A314);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A348, D_8016A378);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A3AC, D_8016A3DC);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 3:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A404, D_8016A438);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A468, D_8016A49C);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A4C8, D_8016A4E4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 4:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A4E8, D_8016A51C);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A54C, D_8016A580);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A5B8, D_8016A4E4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 5:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A5E0, D_8016A614);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A648, D_8016A670);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 6:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A688, D_8016A6BC);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A6E8, D_8016A718);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A744, D_8016A774);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016A7A0, D_8016A4E4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 7:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A7CC, D_8016A800);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A82C, D_8016A85C);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A888, D_8016A4E4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 8:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A8AC, D_8016A8D8);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A904, D_8016A934);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016A960, D_8016A4E4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 9:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016A97C, D_8016A9AC);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016A9DC, D_8016AA04);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016AA28, D_8016AA44);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016AA74, D_8016AAA4);
                return;
            case 4:
                func_801601FC_code_801601FC(D_8016AACC, D_8016AAF8);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 10:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016AB08, D_8016AB38);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016AB64, D_8016AB94);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016ABC4, D_8016ABF4);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016AC1C, D_8016AC4C);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 11:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016AC70, D_8016ACA0);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016ACCC, D_8016ACF8);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016AD28, D_8016AD58);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 12:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016AD70, D_8016ADA0);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016ADCC, D_8016ADF8);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016AE1C, D_8016AE48);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016AE74, D_8016A4E4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 13:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016AE8C, D_8016AEB8);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016AEE4, D_8016AF10);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016AF40, D_8016AF6C);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016AF98, D_8016AFC8);
                return;
            case 4:
                func_801601FC_code_801601FC(D_8016AFF8, D_8016B028);
                return;
            case 5:
                func_801601FC_code_801601FC(D_8016B054, D_8016A4E4);
                return;
            case 6:
                func_801601FC_code_801601FC(D_8016B07C, D_8016A4E4);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 14:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016AE8C, D_8016AEB8);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016AEE4, D_8016AF10);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016AF40, D_8016AF6C);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016AF98, D_8016AFC8);
                return;
            case 4:
                func_801601FC_code_801601FC(D_8016AFF8, D_8016B028);
                return;
            case 5:
                func_801601FC_code_801601FC(D_8016B054, D_8016A4E4);
                return;
            case 6:
                func_801601FC_code_801601FC(D_8016B0A4, D_8016B0CC);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        case 15:
            switch (D_80166C40) {
            case 0:
                func_801601FC_code_801601FC(D_8016AE8C, D_8016AEB8);
                return;
            case 1:
                func_801601FC_code_801601FC(D_8016AEE4, D_8016AF10);
                return;
            case 2:
                func_801601FC_code_801601FC(D_8016AF40, D_8016AF6C);
                return;
            case 3:
                func_801601FC_code_801601FC(D_8016AF98, D_8016AFC8);
                return;
            case 4:
                func_801601FC_code_801601FC(D_8016AFF8, D_8016B028);
                return;
            case 5:
                func_801601FC_code_801601FC(D_8016B054, D_8016A4E4);
                return;
            case 6:
                func_801601FC_code_801601FC(D_8016B0E0, D_8016B114);
                return;
            default:
                D_80166C40 = 0xFF;
                return;
            }
        default:
            func_801601FC_code_801601FC(D_8016B148, D_8016B168);
            if (D_80166C40 != 0) {
                D_80166C40 = 0xFF;
            }
            return;
        }
    default:
        return;
    }
}
