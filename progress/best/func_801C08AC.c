/* its saved C fitted to the target by autopilot */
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

s32 canPlayerCollect(void *); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 isWithinPairRange(void *, s32 *, void *, s32 *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 updateBounceDrop(void *); /* matched callee */
M2C_UNK func_802406BC();                            /* extern */
M2C_UNK func_802406EC(s32, s32, s32, M2C_UNK);      /* extern */
extern M2C_UNK D_800DD22E;
extern M2C_UNK collectSpriteTemplate;
extern s32 hudTimer;
extern void *playerAnchorNode;
extern void *playerNode;
extern s32 score;

void func_801C08AC(void *arg0) {
    int pad[18];
    s32 sp10;
    s32 sp38;
    s32 sp60[3];
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 var_v0;
    void *temp_s2;
    void *temp_v0;

    sp10 = 0x40;
    sp38 = 0x100;
    stepActorTrack(arg0);
    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s2 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x20000000);
        if ((temp_v0 != NULL) && (updateBounceDrop(arg0) != 0)) {
            temp_a3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
            sp60[0] = temp_a3;
            temp_a1 = M2C_FIELD(temp_v0, s32 *, 0x24);
            sp60[1] = temp_a1;
            temp_a2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x1C);
            sp60[2] = temp_a2;
            var_v0 = M2C_FIELD(playerAnchorNode, s32 *, 8) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x38), s32 *, 0x14);
            if (var_v0 < 0) {
                var_v0 = ~var_v0 + 1;
            }
            if (var_v0 < 0x800) {
                func_802406EC(temp_a3, temp_a1, temp_a2, 0);
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x4A) == 0) {
            if ((isWithinPairRange(M2C_FIELD(arg0, M2C_UNK **, 0x38), &sp10, playerNode, &sp38) != 0) && (canPlayerCollect(arg0) != 0)) {
                score += 1;
                if (M2C_FIELD(arg0, s32 *, 0x28) & 8) {
                    M2C_FIELD(&D_800DD22E, u16 *, 2) = (u16) (M2C_FIELD(&D_800DD22E, u16 *, 2) + 1);
                }
                if (hudTimer < 0x50) {
                    hudTimer = 0x50;
                }
                playSfxAt(0x106, NULL, (unsigned char *)(temp_s2) + 0x14);
                initTaggedComponent((s32) arg0, &collectSpriteTemplate);
                M2C_FIELD(temp_s2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_s2, u16 *, 0xE) | 0x21);

*(short *) ((char *) arg0 + 0x4a) = 1;
                return;
            }
            goto block_19;
        }

*(short *) ((char *) arg0 + 0x4a) = 4294967104;
        return;
    }
    freeActor(arg0);
block_19:
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
