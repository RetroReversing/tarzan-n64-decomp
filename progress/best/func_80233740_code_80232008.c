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

typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 p2; s32 m2C; } A_;
typedef struct {
  char pad_0[0x76];
  /* inferred */
    /* 0x78 */ s16 unk78;
  char pad_78[0x2C];
} Cam;                                              /* size = 0xA4 */
typedef struct {
    /* 0x00 */ u16 unk0;                            /* inferred */
    /* 0x02 */ char pad2[6];                        /* maybe part of unk0[4]? */
    /* 0x08 */ s32 x;
    /* 0x0C */ s32 y;
    /* 0x10 */ s32 z;
} Pos;                                              /* size = 0x14 */
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14; s16 m16; } B_;
extern s32 playerMeterTimer;
extern A_ *playerMeter;
extern s16 playerAnimId;
extern Cam *D_801921C8;
extern Pos *playerAnchorNode;




M2C_UNK func_8016DF24_code_8015C000(B_ *);          /* extern */
extern s32 D_80235F80;

void func_80233740_code_80232008(void) {
    int pad[2];
    M2C_FIELD((*(B_ * *) &playerAnchorNode), s16 *, 0x1E) = 6;
*(s16 *) ((u8 *) D_801921C8 + 0x78) = 0;
    D_801921C8->unk78 = 0;

    M2C_FIELD((*(B_ * *) &playerAnchorNode), s16 *, 0x1C) = 0x55;
    playerAnimId = 7;
    (*(B_ * *) &playerAnchorNode)->m14 = -1;
    (*(B_ * *) &playerAnchorNode)->m16 = -1;
    (*(B_ * *) &playerAnchorNode)->mC = D_80235F80;
    func_8016DF24_code_8015C000((*(B_ * *) &playerAnchorNode));
    playerMeterTimer = 0;
    playerMeter->m20 = 0;
    playerMeter->m24 = 0;
}
