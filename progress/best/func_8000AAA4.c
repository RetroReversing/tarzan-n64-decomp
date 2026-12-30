#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK actorUpdateTransform(void *);
M2C_UNK freeActor(s32 *);
void *attachActorDataBlock(s32 *, M2C_UNK);
void *attachActorExtension(s32 *);
extern s32 *freeActorHead;
extern s32 defaultActorTemplate;
extern s32 actorTypeLimit;
extern s32 D_800E18A0;
extern s32 *activeActorHead;

typedef struct { s32 w[4]; } __repair_words4;

typedef struct { int field_0; int field_4; int field_8; unsigned int field_C; unsigned char pad_10[6]; unsigned short field_16; unsigned short field_18; unsigned short field_1A; } __repair_record_arg0;
s32 func_8000AAA4(void *arg0) {
    s32 *temp_v0;
    s32 *temp_v1;
    s32 *var_a2;
    s32 *var_a3;
    s32 *var_s1;
    s32 var_s3;
    s32 temp_t0;
    s32 temp_v1_2;
    u16 temp_a0;
    u16 temp_v1_3;
    u32 temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    s32 *prev;

    temp_t0 = ((__repair_record_arg0*)arg0)->field_18;
    var_s1 = NULL;
    if (temp_t0 > 0 && temp_t0 < actorTypeLimit) {
        temp_v1 = freeActorHead;
        if (temp_v1 != NULL) {
            temp_v0 = M2C_FIELD(temp_v1, s32 **, 0x10);
            freeActorHead = temp_v0;
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
            }
            var_s1 = temp_v1;
        }
        var_a3 = var_s1;
        if (var_s1 != NULL) {
            var_a2 = &defaultActorTemplate;
            do {
                *((__repair_words4 *) var_a3) = *((__repair_words4 *) var_a2);
                var_a2 += 4;
                var_a3 += 4;
            } while (var_a2 != (&defaultActorTemplate + 0x14));
            *var_a3 = *var_a2;

            do { prev = activeActorHead; } while (0);
            var_s1[0] = 1;
            M2C_FIELD(prev, s32 **, 0x10) = var_s1;
            M2C_FIELD(var_s1, s32 **, 0xC) = prev;
            M2C_FIELD(var_s1, u16 *, 0x46) = temp_t0;
            M2C_FIELD(var_s1, void **, 0x34) = arg0;
            temp_v0_2 = (temp_t0 + (temp_t0 * 7)) + D_800E18A0;
            ((__repair_record_arg0*)arg0)->field_1A |= 1;
            M2C_FIELD(var_s1, M2C_UNK (**)(s32 *), 0x2C) = (M2C_UNK (*)(s32 *)) M2C_FIELD(temp_v0_2, M2C_UNK (**)(s32 *), 0);
            M2C_FIELD(var_s1, s32 *, 0x30) = (s32) M2C_FIELD(temp_v0_2, s32 *, 4);
            activeActorHead = var_s1;
            if (((__repair_record_arg0*)arg0)->field_1A & 0x100) {
                M2C_FIELD(var_s1, s32 *, 0x28) |= 8;
            }
            temp_v1_2 = ((__repair_record_arg0*)arg0)->field_16;
            if (temp_v1_2 != 2) {
                var_s3 = 0x11;
                if ((s32)temp_v1_2 >= 3) {
                    if (temp_v1_2 == 3) {
                        var_s3 = 0x12;
                    }
                }
            } else {
                var_s3 = 0x12;
            }
            if (var_s3 & 1) {
                temp_v0_3 = attachActorDataBlock(var_s1, 1);
                if (temp_v0_3 != NULL) {
                    M2C_FIELD(temp_v0_3, s32 *, 0x14) = ((__repair_record_arg0*)arg0)->field_0;
                    M2C_FIELD(temp_v0_3, s32 *, 0x18) = ((__repair_record_arg0*)arg0)->field_4;
                    M2C_FIELD(temp_v0_3, s32 *, 0x1C) = ((__repair_record_arg0*)arg0)->field_8;
                    M2C_FIELD(temp_v0_3, s8 *, 0x75) = (s8) -((((__repair_record_arg0*)arg0)->field_1A & 0x20) != 0);
                    M2C_FIELD(temp_v0_3, s32 *, 0x110) = (s32) (((__repair_record_arg0*)arg0)->field_C & 0x1FF);
                    M2C_FIELD(temp_v0_3, u32 *, 0x10C) = (u32) (((__repair_record_arg0*)arg0)->field_C >> 9);
                    temp_v1_3 = ((__repair_record_arg0*)arg0)->field_16;
                    if (temp_v1_3 == 1) {
                        M2C_FIELD(temp_v0_3, s32 *, 0x108) = 1;
                    } else {
                        M2C_FIELD(temp_v0_3, s32 *, 0x108) = 0;
                    }
                    actorUpdateTransform(temp_v0_3);
                } else if (var_s3 & 0x10) {
                    freeActor(var_s1);
                    return 0;
                }
            }
            if (var_s3 & 2) {
                temp_s0 = ((__repair_record_arg0*)arg0)->field_C;
                temp_v0_4 = attachActorExtension(var_s1);
                if (temp_v0_4 != NULL) {
                    M2C_FIELD(temp_v0_4, s32 *, 0xC) = ((__repair_record_arg0*)arg0)->field_0;
                    M2C_FIELD(temp_v0_4, s32 *, 0x10) = ((__repair_record_arg0*)arg0)->field_4;
                    M2C_FIELD(temp_v0_4, s32 *, 0x14) = ((__repair_record_arg0*)arg0)->field_8;
                    temp_a0 = ((__repair_record_arg0*)arg0)->field_16;
                    switch (temp_a0) {
                    case 2:
                        M2C_FIELD(temp_v0_4, s32 *, 0x18) = (s32) (temp_s0 + M2C_FIELD(temp_s0, s32 *, 0));
                        break;
                    case 3:
                        M2C_FIELD(temp_v0_4, s32 *, 0x18) = (s32) (temp_s0 + M2C_FIELD(temp_s0, s32 *, 0));
                        M2C_FIELD(temp_v0_4, u16 *, 0x30) = M2C_FIELD(temp_s0, u16 *, 8);
                        M2C_FIELD(temp_v0_4, u16 *, 0x32) = M2C_FIELD(temp_s0, u16 *, 4);
                        M2C_FIELD(temp_v0_4, u16 *, 0x34) = M2C_FIELD(temp_s0, u16 *, 6);
                        break;
                    }
                } else if (var_s3 & 0x10) {
                    freeActor(var_s1);
                    return 0;
                }
            }
            M2C_FIELD(var_s1, M2C_UNK (**)(s32 *), 0x2C)(var_s1);
            var_s1 = (s32 *) ((s32) var_s1 & -(M2C_FIELD(var_s1, s32 *, 0) != 0));
        }
    }
    return (s32) var_s1;
}
