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

void func_8015FC1C_code_8015FC1C(void *, s32); /* matched callee */
void func_80163780_code_80163780(void); /* matched callee */
void initActorDefaults(void *); /* matched callee */
void initCameraState(u8 *, s32); /* matched callee */
void releaseSlotObject(s32); /* matched callee */
M2C_UNK func_8015FC30_code_8015FC30();              /* extern */
M2C_UNK func_8016303C_code_8016303C();              /* extern */
M2C_UNK noopPoolCallbackC();                        /* extern */
extern s32 D_8016B768;
extern s32 D_8016DC50;
extern M2C_UNK D_80174758;
extern u16 D_80174766;
extern void *D_80174770;
extern s32 D_80174858;
extern s32 D_8017476C;
extern s32 D_80174774;
extern s32 D_80174788;
extern s32 D_801747AC;
extern u8 D_801747AF;
extern s32 D_801747B0;
extern u8 D_801747B3;
extern s32 D_801747B4;
extern u8 D_801747B7;
extern s32 D_80174800;
extern s32 D_80174804;
extern s32 D_80174808;
extern s32 D_8017480C;
extern M2C_UNK D_8017489C;
extern void *activeViewDesc;
extern M2C_UNK advancePathFollower;
extern u8 camTargetPosX;
extern M2C_UNK spawnActorAtEnemyOffset;
extern M2C_UNK spawnTrailEffectAtComponent;

extern int D_80174768;
extern char D_80166C44[];
void func_80160E08_code_80160E08(void) {
    func_80163780_code_80163780();
    func_8016303C_code_8016303C();
    releaseSlotObject((s32) ((unsigned char *)(&spawnTrailEffectAtComponent) + 0x2C));
    noopPoolCallbackC();
    func_8015FC30_code_8015FC30();
    D_8016B768 = 0;
    D_8016DC50 = 0;
    initActorDefaults(&D_80174758);
    D_80174858 = &camTargetPosX;
    D_8017476C = 0;
    D_8017476C = 0;
D_80174768 = &D_80166C44;
    D_80174766 = 0x9521;
    D_80174788 = 0x990;
    D_80174774 = 0x384;
    D_8017480C = 1;
    D_80174800 = 0x400;
    D_80174804 = 0x400;
    D_80174808 = 0x400;
    D_80174770 = 0;
    (*(u8 * *) &D_80174770) = 0;
    D_801747AC = D_801747AF | 0x19400;
    D_801747B0 = D_801747B3 | 0x5C00;
    D_801747B4 = (s32) D_801747B7;
    initCameraState(&camTargetPosX, M2C_FIELD(activeViewDesc, s32 *, 0x1C) + 0x20);
    func_8015FC1C_code_8015FC1C(&D_8017489C, (s32) ((unsigned char *)(&spawnActorAtEnemyOffset) + 0x30));
}
