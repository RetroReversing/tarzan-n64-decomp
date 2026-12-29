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

typedef struct {
    s32 pad0[3];
    u32 unkC;
} Unk1C;
typedef struct {
    s32 pad0[7];
    Unk1C *unk1C;
} UnkTbl;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    s32 pad0;
    s32 pad4;
    u32 flags;
    s32 key;
} Entry;
typedef struct {
    s32 unk0;
    s32 unk4[1];
} Rec_item1;
typedef struct {
    u8 pad0[4];
    u8 unk4[1][4][1];
} Rec_base;
extern s32 D_8005B110;
extern UnkTbl D_80060100;
extern UnkTbl D_80060100;
extern s32 *trackPathTable[];
extern s32 startupConfigVariant;
extern s32 hudRowState;
extern s32 nearTargetTriggered;
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
s32 trackFindIndex(s32 wantedKey);
s32 noopActorHandler();
extern s32 func_80246268_code_80240000_112060;
extern s32 func_80246270_code_80240000_D1E20;
extern s16 D_80246264;
extern s16 D_80246240;
extern s16 D_80246248;

typedef struct {
    char pad0[0x38];
    s32 m38;
    s32 m3C;
    char pad40[0x4];
    s32 m44;
    s32 m48;
} Rec_func_80208EA8_updateArcProjectile;
extern Rec_func_80208EA8_updateArcProjectile updateArcProjectile;
typedef struct {
    u16 m0;
    s16 m2;
} Rec_func_80208EA8_func_80246240_code_80240000_109C50;
extern Rec_func_80208EA8_func_80246240_code_80240000_109C50 func_80246240_code_80240000_109C50;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80208EA8_temp_v1;

void func_80208EA8(void) {
    s32 *temp_v1;

    if (startupConfigVariant == 0) {

        return;
    }
    M2C_FIELD(((s8 *)D_80060100.unk1C + 4), s32 *, 0x14) = 0;
    updateArcProjectile.m44 = 0;
    playSfxAt(0, NULL, NULL);
    if (hudRowState != 0) {
        nearTargetTriggered = 1;
    }
    D_8005B110 = 1;
    func_80246270_code_80240000_D1E20 = 0;
    func_80246268_code_80240000_112060 = 0;
    updateArcProjectile.m3C = 0;
    updateArcProjectile.m48 = 0;
    updateArcProjectile.m38 = 1;
    func_80246240_code_80240000_109C50.m0 = trackFindIndex(0x46);

trackFindIndex(71);
    temp_v1 = &(*trackPathTable)[func_80246240_code_80240000_109C50.m0];


    D_80246264 = (s16) M2C_FIELD(((s32 *)((unsigned char *)(s8 *)temp_v1 + (((Rec_func_80208EA8_temp_v1 *) temp_v1)->m4))), s32 *, 8);
    D_80246248 = (s16) M2C_FIELD(((s32 *)((unsigned char *)(s8 *)temp_v1 + (((Rec_func_80208EA8_temp_v1 *) temp_v1)->m4))), s32 *, 8);
}
