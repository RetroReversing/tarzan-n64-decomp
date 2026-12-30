/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
typedef struct PlayerMeter {
    char pad0[0x10];
    s32 value;
    s32 riseStep;
    s32 fallStep;
    s32 target;
} PlayerMeter;
extern s32 buttonsHeld;
extern u16 playerMode;
extern Glob1C8 *playerNode;
extern u16 prevPlayerMode;
s32 angleDelta(s32 fromAngle, s32 toAngle);
void * findComponentByTag(void *owner, s32 flagsAndTag);
void func_802416B8_code_80240000_11C3C0();
s32 func_80169EA8_code_8015C000();
s32 func_8016DF24_code_8015C000();
s32 func_80171928_code_8015C000();
s32 func_80241714_code_80240000_11C3C0();
extern s32 (*D_802459CC)(s32);
extern void *cameraActor;
extern void *playerMeter;
extern s32 playerSteerTarget;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_steerPlayerToCamera_playerMeter;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_steerPlayerToCamera_temp_v0;
typedef struct {
    char pad0[0xA2];
    s16 mA2;
} Rec_steerPlayerToCamera_playerNode;

void steerPlayerToCamera(void) {
    s32 var_v0;
    u16 temp_v0_2;
    void *temp_v0;

    temp_v0 = findComponentByTag(cameraActor, 0x40000000);
    if (temp_v0 != NULL) {
        func_80169EA8_code_8015C000(playerNode);
        if (func_80171928_code_8015C000() == 0) {
            temp_v0_2 = playerMode;
            playerMode = 1;
            prevPlayerMode = temp_v0_2;
            D_802459CC(D_802459CC);
        }
        (((Rec_steerPlayerToCamera_playerMeter *) playerMeter)->m1C) = -0x4600;
        playerSteerTarget = (-(((Rec_steerPlayerToCamera_temp_v0 *) temp_v0)->m1C) + 0x800) & 0xFFF;
        if (findComponentByTag(cameraActor, 0x10000018) != NULL) {
            var_v0 = buttonsHeld & 0x200;
            if (buttonsHeld & 0x100) {
                playerSteerTarget = ((-(((Rec_steerPlayerToCamera_temp_v0 *) temp_v0)->m1C) + 0x800) & 0xFFF) - 0x1C2;
                var_v0 = buttonsHeld & 0x200;
            }
            if (var_v0 != 0) {
                playerSteerTarget = ((-(((Rec_steerPlayerToCamera_temp_v0 *) temp_v0)->m1C) + 0x800) & 0xFFF) + 0x1C2;
            }
        }
        (((Rec_steerPlayerToCamera_playerNode *) playerNode)->mA2) = (s16) ((u16) (((Rec_steerPlayerToCamera_playerNode *) playerNode)->mA2) + (angleDelta((s32) (((Rec_steerPlayerToCamera_playerNode *) playerNode)->mA2), playerSteerTarget) >> 3));
        func_802416B8_code_80240000_11C3C0();
        func_80241714_code_80240000_11C3C0();
        func_8016DF24_code_8015C000();
    }
}
