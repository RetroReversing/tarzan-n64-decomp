#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad00[0x14];
    Vec3i pos;
    u8 pad20[0x82];
    s16 unkA2;
    u8 padA4[0x68];
    s32 unk10C;
} Obj;

typedef struct {
    s32 pad00;
    struct {
        u8 pad00[0x38];
        Obj *unk38;
    } *unk04;
} GlobalPtr;

extern u8 arcTanTable[];
extern Vec3i camTargetPosX[];
extern s32 D_80086670;
extern GlobalPtr cameraFollowList;
extern u8 D_80173D30[];
extern u16 targetButtonMask;
extern u8 D_80190528[];
extern u8 followTargetPos[];
extern u8 D_80192178[];
extern u16 playerHurtTimer;

void updatePathCameraFromRecord(void *a0, void *a1, void *a2, void *a3, s32 a4, s32 a5, s32 a6);
void smoothCameraState(void *a0, void *a1, void *a2);
void updateFollowCamera(Obj *a0, s32 a1);
void updateCameraForActor(Obj *a0, s32 a1);
void func_80232314(void);
void func_80240610(void);
void func_80240768(void);
void func_80240D4C(void);
void func_80240E68(void);
void func_80241698(void);
void func_80241A68(void);
void func_8024250C_code_80240000(void);
void func_8024A1F8(void);

#define D_8005B0D0 (*(void **)(arcTanTable + 0x408))

/* Runs the per-frame update for the current camera mode on the camera's target actor. */
void updateCameraMode(s32 playerIdx) {
    Obj *target;
    void *lookTarget;

    target = cameraFollowList.unk04->unk38;
    if (target == NULL) {
        return;
    }
    switch (playerHurtTimer) {
    case 0:
    case 2:
    case 3:
        break;
    case 16:
        func_8024250C_code_80240000();
        break;
    case 19:
        func_80241A68();
        break;
    case 12:
        D_8005B0D0 = D_80192178;
        /* fallthrough */
    case 1:
        lookTarget = D_8005B0D0;
        if (lookTarget != NULL) {
            updatePathCameraFromRecord(&target->unk10C,
                          lookTarget,
                          followTargetPos,
                          followTargetPos - 0x24,
                          target->unkA2,
                          (targetButtonMask & 0x200) ? 1 : -1,
                          playerIdx);
        } else {
            updatePathCameraFromRecord(&target->unk10C,
                          &target->pos,
                          followTargetPos,
                          followTargetPos - 0x24,
                          target->unkA2,
                          (targetButtonMask & 0x200) ? 1 : -1,
                          playerIdx);
        }
        smoothCameraState(camTargetPosX, D_80190528, playerIdx == 0 ? D_80173D30 : NULL);
        break;
    case 6:
        updateCameraForActor(target, playerIdx);
        break;
    case 4:
        updateFollowCamera(target, playerIdx);
        break;
    case 11:
        func_80240768();
        break;
    case 20:
        func_80232314();
        break;
    case 13:
        func_80241698();
        break;
    case 14:
        func_8024A1F8();
        break;
    case 15:
        func_80240E68();
        break;
    case 5:
        D_80086670 = 0x140;
        break;
    case 17:
        func_80240610();
        break;
    case 18:
        func_80240D4C();
        break;
    default:
        camTargetPosX[0] = target->pos;
        break;
    }
}

