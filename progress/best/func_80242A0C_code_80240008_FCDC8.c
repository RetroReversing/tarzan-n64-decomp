#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 getFloorDistance(void *);
s16 stepActorTrack(void *);
void func_8016AAB0_code_8015C000(void *, s32);
extern s32 D_8019223C;
extern s16 angleCosTable[];
extern void *playerNode;

void func_80242A0C_code_80240008_FCDC8(void *arg0) {
    s32 *comp;
    s32 dist;
    s32 val;
    s32 val2;
    s32 angleIdx;
    s16 *entry;
    void *obj;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        val = (comp[0x18 / 4] * 0x8C) / 15;
        obj = M2C_FIELD(arg0, void **, 0x38);
        {
            u8 *tbl = (u8 *)angleCosTable;
            angleIdx = (M2C_FIELD(obj, s16 *, 0xA2) + 0x400) & 0xFFF;
            entry = (s16 *)(tbl + angleIdx * 4);
            M2C_FIELD(obj, s32 *, 0x3C) = -(val * entry[1]) >> 12;
            val2 = val + (val / 2);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x44) = -(val * entry[0]) >> 12;
            angleIdx = -val2 & 0xFFF;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x40) = -(val2 * M2C_FIELD(tbl + angleIdx * 4, s16 *, 2)) >> 12;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0xA4) = angleIdx;
        }

        switch (comp[0xC / 4]) {
        case 1:
            {
                s32 a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x10C);
                if (M2C_FIELD(playerNode, s32 *, 0x10C) - a > 0x7D0) {
                    comp[0xC / 4] = 0;
                }
            }
            break;
        case 0:
            {
                void *p = M2C_FIELD(arg0, void **, 0x38);
                M2C_FIELD(p, u16 *, 0xE) |= 0x8000;
                dist = M2C_FIELD(playerNode, s32 *, 0x10C) - M2C_FIELD(p, s32 *, 0x10C);
            }
            func_8016AAB0_code_8015C000(arg0, D_8019223C + 0x14);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(arg0, void **, 0x38));
            if (dist < 0x320) {
                comp[0xC / 4] = 2;
                comp[0x14 / 4] = Rand_Range(0x40U) + 0x40;
            }
            stepActorTrack(arg0);
            break;
        case 2:
            func_8016AAB0_code_8015C000(arg0, D_8019223C - 0xA);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18) += getFloorDistance(M2C_FIELD(arg0, void **, 0x38));
            stepActorTrack(arg0);
            if (comp[0x14 / 4]-- < 0) {
                comp[0xC / 4] = 0;
            }
            break;
        }
    }
}
