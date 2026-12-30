/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
u32 Rand_Range(u32 range);
void * findComponentByTag(void *owner, s32 flagsAndTag);
s32 freeActor(Obj *arg0);
s32 isActorOutOfBounds(void *arg0);
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void updateMirroredComponent(void *actor, s32 direction);
s32 func_80163F64_code_8015C000();
s32 func_8016DB90_code_8015C000();
s32 func_80172110_code_8015C000();
extern s32 wobbleOffset;

typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x14];
    s32 m34;
    s32 m38;
} Rec_func_80209490_temp_v0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x54];
    u8 m74;
    char pad75[0x2B];
    s16 mA0;
    char padA2[0x6A];
    s32 m10C;
    char pad110[0x2C];
    s32 m13C;
} Rec_func_80209490_temp_s0;
typedef struct {
    char pad0[0x4C];
    s32 m4C;
    s32 m50;
} Rec_func_80209490_arg0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_80209490_temp_a2;

void func_80209490(Obj *arg0) {
    Obj *temp_a2;
    Obj *temp_a2_2;
    Obj *temp_s0;
    Obj *var_a0_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s3;
    s32 var_v0;
    u32 temp_v0_3;
    u32 temp_v0_4;
    void *temp_v0;

    temp_s0 = arg0->childList;
    if (temp_s0 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x800);
        if (temp_v0 != NULL) {
            temp_a0 = (s32) wobbleOffset >> 4;
            (((Rec_func_80209490_temp_v0 *) temp_v0)->m14) = temp_a0;
            if (temp_a0 < 0) {
                var_s3 = -1;
                temp_v0_2 = -temp_a0;
                (((Rec_func_80209490_temp_v0 *) temp_v0)->m14) = temp_v0_2;
                var_v0 = temp_v0_2 - (((Rec_func_80209490_temp_v0 *) temp_v0)->m38);
            } else {
                var_s3 = 0;
                var_v0 = temp_a0 + (((Rec_func_80209490_temp_v0 *) temp_v0)->m34);
            }
            (((Rec_func_80209490_temp_v0 *) temp_v0)->m14) = var_v0;
            temp_a0_2 = (((Rec_func_80209490_temp_v0 *) temp_v0)->m10) + ((((Rec_func_80209490_temp_v0 *) temp_v0)->m14) - (((Rec_func_80209490_temp_v0 *) temp_v0)->m18));
            (((Rec_func_80209490_temp_v0 *) temp_v0)->m10) = temp_a0_2;
            if (temp_a0_2 < 0) {
                (((Rec_func_80209490_temp_v0 *) temp_v0)->m10) = 0;
            } else {
                temp_v1 = (((Rec_func_80209490_temp_v0 *) temp_v0)->m1C);
                if (temp_v1 < temp_a0_2) {
                    (((Rec_func_80209490_temp_v0 *) temp_v0)->m10) = temp_v1;
                }
                if (((s32) (((Rec_func_80209490_temp_v0 *) temp_v0)->m1C) >> 2) < (((Rec_func_80209490_temp_v0 *) temp_v0)->m10)) {
                    (((Rec_func_80209490_temp_s0 *) temp_s0)->m74) = 0U;
                }
                if ((((Rec_func_80209490_arg0 *) arg0)->m50) != var_s3) {
                    (((Rec_func_80209490_arg0 *) arg0)->m50) = var_s3;
                    if ((((Rec_func_80209490_arg0 *) arg0)->m4C) & 1) {
                        var_a0 = 0x30;
                        if ((((Rec_func_80209490_temp_v0 *) temp_v0)->m18) & 1) {
                            var_a0 = 0x2F;
                        }
                    } else {
                        temp_v0_3 = Rand_Range(4U);
                        if (temp_v0_3 != 2) {
                            if (temp_v0_3 < 3U) {
                                var_a0 = 0x70;
                                if (temp_v0_3 != 1) {
                                    var_a0 = 0x6F;
                                }
                            } else {
                                var_a0 = 0x72;
                                if (temp_v0_3 != 3) {
                                    var_a0 = 0x6F;
                                }
                            }
                        } else {
                            var_a0 = 0x71;
                        }
                    }
                    playSfxAt(var_a0, (Obj *)((unsigned char *)(s8 *)temp_s0 + 0x104), (Obj *)((unsigned char *)(s8 *)temp_s0 + 0x14));
                }
            }
            var_a1 = (((Rec_func_80209490_temp_v0 *) temp_v0)->m10);
            if (var_s3 != 0) {
                var_a1 = ~var_a1 + 1;
            }
            updateMirroredComponent(arg0, var_a1);
            if ((((Rec_func_80209490_arg0 *) arg0)->m4C) & 1) {
                temp_a2 = temp_s0->parent;
                (((Rec_func_80209490_temp_s0 *) temp_s0)->mA0) = (s16) ((((Rec_func_80209490_temp_s0 *) temp_s0)->m10C) & 0xFFF);
                if (temp_a2 != NULL) {
                    (((Rec_func_80209490_temp_a2 *) temp_a2)->m14) = (s32) (((Rec_func_80209490_temp_s0 *) temp_s0)->m14);
                    (((Rec_func_80209490_temp_a2 *) temp_a2)->m18) = (s32) (((Rec_func_80209490_temp_s0 *) temp_s0)->m18);
                    (((Rec_func_80209490_temp_a2 *) temp_a2)->m1C) = (s32) (((Rec_func_80209490_temp_s0 *) temp_s0)->m1C);
                }
            }
            if (((((Rec_func_80209490_temp_s0 *) temp_s0)->m13C) & 2) || ((((Rec_func_80209490_temp_s0 *) temp_s0)->m10C) == 0)) {
                if ((((Rec_func_80209490_temp_s0 *) temp_s0)->m74) == 0) {
                    temp_v0_4 = Rand_Range(4U);
                    if (temp_v0_4 != 2) {
                        if (temp_v0_4 < 3U) {
                            var_a0_2 = 0xF7;
                            if (temp_v0_4 != 1) {
                                var_a0_2 = 0xF6;
                            }
                        } else {
                            var_a0_2 = 0xF9;
                            if (temp_v0_4 != 3) {
                                var_a0_2 = 0xF6;
                            }
                        }
                    } else {
                        var_a0_2 = 0xF8;
                    }
                    playSfxAt(var_a0_2, (Obj *)((unsigned char *)(s8 *)temp_s0 + 0x104), (Obj *)((unsigned char *)(s8 *)temp_s0 + 0x14));
                    (((Rec_func_80209490_temp_s0 *) temp_s0)->m74) = 1U;
                }
                (((Rec_func_80209490_temp_v0 *) temp_v0)->m10) = 0;
            }
            if (((((Rec_func_80209490_temp_v0 *) temp_v0)->m10) != 0) && ((var_a0_3 = temp_s0, (((((Rec_func_80209490_arg0 *) arg0)->m4C) & 1) == 0)) || (temp_a2_2 = temp_s0->parent, var_a0_3 = temp_a2_2, (temp_a2_2 != NULL))) && (func_80172110_code_8015C000(arg0, var_a0_3) != 0)) {
                func_8016DB90_code_8015C000(arg0, 0x1004);
            }
        }
        func_80163F64_code_8015C000(arg0);
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
