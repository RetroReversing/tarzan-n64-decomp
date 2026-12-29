/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s32 D_8008A7A8;
extern void *D_801921C8;
extern s32 D_8019222C;
extern s32 D_8024A340;
s32 func_8000AD60(void *);
void *func_8000B9E8(void *, s32);
s32 func_8000E880(void *);
s16 func_8000EC54(void *);
s32 func_80163F64(void *);
s32 func_8016644C(void *, s32, s16);
s32 func_8016DB90(void *, s32);
s32 func_80172110(s32, void *, s32);
s32 func_802473FC(void);
s32 func_8024740C(s32);
s32 func_802477A0(void);
void func_8015C864(void *);
void func_80166568(void *, s32, s32, s32);
void randomU32Next(void);
u32 Rand_Range(u32);
s32 func_80001530(s32, s32, s32);

s32 func_801FFEBC(void *arg0) {
    int pad[4];
    s32 unset_v0;
    s32 var_a0;
    s16 temp_s0;
    s32 temp_a2;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s5;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1;
    u32 temp_v0;
    u8 temp_v1_3;
    void *temp_v1_2;

    temp_s2 = *(s32 *)((u8 *)arg0 + 0x38);
    if (temp_s2 != 0) {
        randomU32Next();
        if (!(unset_v0 & 0x3F)) {
            temp_v0 = Rand_Range(4U);
            if (temp_v0 != 1) {
                if (temp_v0 != 0) {
                    if (temp_v0 != 2) {
                        var_a0 = 0x56;
                        if (temp_v0 != 3) {
                            return func_8024740C(0x56);
                        }
                        goto block_11;
                    }
                    goto block_10;
                }
                return func_802473FC();
            }
block_10:
            var_a0 = 0x55;
block_11:
            func_80001530(var_a0, temp_s2 + 0x104, temp_s2 + 0x14);
            goto block_12;
        }
block_12:
        if (func_8000B9E8(arg0, 0x400) != NULL) {
            temp_s0 = func_8000EC54(arg0);
            func_80166568(arg0, temp_s2, 0x1E, 0x14);
            func_8016644C(arg0, temp_s2, temp_s0);
            temp_a2 = *(s32 *)((u8 *)temp_s2 + 0x110);
            temp_v1_2 = (void *)((temp_a2 * 4) + D_8008A7A8);
            temp_s0_2 = *(s32 *)((u8 *)temp_s2 + 0x10C);
            temp_s5 = *(s32 *)((u8 *)(temp_v1_2 + *(s32 *)((u8 *)temp_v1_2 + 4)) + 8);
            if (temp_a2 == *(s32 *)((u8 *)D_801921C8 + 0x110)) {
            }
            if ((func_80172110(temp_s2, D_801921C8, temp_a2) == 0) || temp_a2 == temp_s0_2) {
                func_8016DB90(arg0, 0x1007);
                D_8019222C = temp_s2;
            }
            if (func_80163F64(arg0) != 0) {
                func_80001530(0x57, 0, temp_s2 + 0x14);
                *(u16 *)((u8 *)arg0 + 0x48) = 4;
            }
            if (*(s16 *)((u8 *)arg0 + 0x3E) <= 0) {
                func_8015C864(arg0);
                return func_802477A0();
            }
            if (*(u16 *)((u8 *)arg0 + 0x4A) & 2) {
                temp_v1_3 = *(u8 *)((u8 *)temp_s2 + 0x75);
                var_v0_2 = temp_s0_2 < 0x15F;
                if (temp_v1_3 == 0) {
                    var_v0_2 = (temp_s5 - temp_s0_2) < 0x15F;
                }
                if (var_v0_2 != 0) {
                    *(u8 *)((u8 *)temp_s2 + 0x75) = ~temp_v1_3;
                }
            }
            temp_v1 = *(u16 *)((u8 *)arg0 + 0x48);
            if (temp_v1 < 7) {
                return *(s32 *)((u8 *)&D_8024A340 + temp_v1 * 4);
            }
 else {
if (((*(unsigned short *) ((char *) arg0 + 0x4a)) & 128) != 0) {
*(short *) ((char *) arg0 + 0x48) = 3;
func_8000EBA4();
func_8000EBA4();
Rand_Range(20);
*(short *) ((char *) arg0 + 0x48) = 1;
func_8000EBA4();
}
if ((((((temp_s5 - (*(int *) ((char *) temp_s2 + 0x10c))) < 0x259) ^ 1) & (((*(int *) ((char *) D_801921C8 + 0x10c)) - (*(int *) ((char *) temp_s2 + 0x10c))) < 0x259)) != 0) && (((*(int *) ((char *) D_801921C8 + 0x10c)) - (*(int *) ((char *) temp_s2 + 0x10c))) > 0)) {
func_8000EBA4();
*(short *) ((char *) arg0 + 0x48) = 6;
*(short *) ((char *) arg0 + 0x48) = 5;
}
}
            goto block_67;
        }
        goto block_67;
    }
block_67:
    var_v0 = func_8000E880(arg0);
    if (var_v0 != 0) {
        var_v0 = func_8000AD60(arg0);
    }
    return var_v0;
}
