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

u32 Rand_Range(u32); /* matched callee */
s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s32 func_80168A88_code_8015C000(s32, void *);       /* extern */
M2C_UNK func_8016DB90_code_8015C000(void *, M2C_UNK); /* extern */
extern M2C_UNK (*D_802473D4)(M2C_UNK);
extern M2C_UNK (*D_802473DC)(M2C_UNK);
extern s32 cameraActor;
extern u16 playerInvulnTimer;
extern u16 playerMode;
extern s32 playerNode;
extern u16 prevPlayerMode;
extern void *trackedActor;

typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp18Record;
void func_80242CE0_code_80240000_E1400(void *arg0) {
    Sp18Record sp18;
    M2C_UNK sp28;
    M2C_UNK (*var_a0)(M2C_UNK);
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    u16 var_v1;
    u32 temp_v0_2;
    void *temp_v0;

    if (trackedActor != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x10000000);
        if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, s32 *, 0xC) == 7)) {
            if (checkSegmentPairCollision(playerNode, 0x200, M2C_FIELD(arg0, s32 *, 0x38), 4, (s32) &sp28, (s32) &sp18.unk0) != 0) {
                M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
                M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
                if ((playerMode != 8) && (((playerMode != 5) || (playerMode != 6)) != 0) && (playerInvulnTimer == 0)) {
                    func_8016DB90_code_8015C000(arg0, 0x2004);
                    var_v1 = 5;
                    if (func_80168A88_code_8015C000(cameraActor, arg0) != 0) {
                        var_a0 = D_802473D4;
                    }
 else {
                        var_a0 = D_802473DC;
                        var_v1 = 6;
                    }
                    playerMode = 5;
                    prevPlayerMode = playerMode;
                    var_a0(var_a0);
                }
            }
            if ((trackedActor != NULL) && (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s32 *, 0x1C) >= (M2C_FIELD(M2C_FIELD(trackedActor, M2C_UNK **, 0x38), s32 *, 0x1C) - 0x2BC))) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 0xC;
                temp_v1 = M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD(temp_v1, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xE) & 0x7FFF);
                temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD(temp_v1_2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xE) | 0x1000);
                M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s16 *, 0xA6) = 3;
                M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s32 *, 0xB4) = 1;
                temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x38);
                M2C_FIELD(temp_v1_3, s32 *, 0x18) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x18);
                temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x38);
                spawnActor(M2C_FIELD(temp_v1_4, s32 *, 0x14), M2C_FIELD(temp_v1_4, s32 *, 0x18) - 0xC0, M2C_FIELD(temp_v1_4, s32 *, 0x1C), 0x89U, 0x11U);
                temp_v0_2 = Rand_Range(3U);
                if (temp_v0_2 == 0) {
                    playSfxAt(0x16C, NULL, M2C_FIELD(arg0, s32 *, 0x38) + 0x14);
                }
                if (temp_v0_2 == 1) {
                    playSfxAt(0x7F, NULL, M2C_FIELD(arg0, s32 *, 0x38) + 0x14);
                }
                if (temp_v0_2 == 2) {
                    playSfxAt(0x83, NULL, M2C_FIELD(arg0, s32 *, 0x38) + 0x14);
                }
                freeActorWithLinkedFlag(arg0);
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
