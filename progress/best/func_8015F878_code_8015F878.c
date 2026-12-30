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

void clearInputSlots(void); /* matched callee */
void func_8015CB90_code_8015CB90(void); /* matched callee */
void initSlotHandles(void *); /* matched callee */
void initSoundEmitterPool(void); /* matched callee */
void loadAssetObjectFromRecord(void *); /* matched callee */
void queueIdleLoadAndDrain(void); /* matched callee */
void resetRenderBuffers(void *); /* matched callee */
void resetTextState(s32); /* matched callee */
void resetTextStateFont1(s32); /* matched callee */
void selectAnimTableForId(s32); /* matched callee */
void setActiveViewport(void *); /* matched callee */
void setScreenBlack(s32); /* matched callee */
M2C_UNK func_8015CC40_code_8015CC40();              /* extern */
M2C_UNK func_801637AC_code_801637AC(s8, u16);       /* extern */
M2C_UNK func_80164B74_code_80164B74();              /* extern */
M2C_UNK noopDialogHook();                           /* extern */
extern M2C_UNK D_80049A38;
extern u8 D_8005A15C;
extern M2C_UNK D_80060208;
extern M2C_UNK D_8006028C;
extern s32 D_800DD1F0;
extern u16 D_800DD22C;
extern s8 D_800DD253;
extern s32 D_8016DC44;
extern void *D_80171E88;
extern s32 D_80171EDC;
extern s32 D_80172140;
extern M2C_UNK followPathAt;
extern s8 probeMode;
extern M2C_UNK spawnTrailEffectAtComponent;
extern s32 startupConfigVariant;
extern M2C_UNK stepPathFollower;
extern M2C_UNK updatePathSegmentProgress;
extern M2C_UNK updateProbeActor;

void func_8015F878_code_8015F878(void) {
    M2C_UNK *var_a0_2;
    s32 var_a0;
    void *temp_s0;
    void *temp_s0_2;

    resetRenderBuffers((unsigned char *)(&followPathAt) + 0x2A8);
    func_8015CB90_code_8015CB90();
    initSoundEmitterPool();
    var_a0 = 0x15;
    if ((D_800DD253 >= 0) && (M2C_FIELD(((unsigned char *)(&D_80049A38) + ((D_800DD253 + 1) * 0x3C)), s32 *, 0) == -1) && (D_800DD22C == 0x8001)) {
        var_a0 = 0x14;
    }
    selectAnimTableForId(var_a0);
    var_a0_2 = &D_80060208;
    D_800DD1F0 = 0;
    if (startupConfigVariant == 1) {
        var_a0_2 = &D_8006028C;
    }
    setActiveViewport(var_a0_2);
    initSlotHandles((unsigned char *)(&updatePathSegmentProgress) + 0xA8);
    queueIdleLoadAndDrain();
    initSlotHandles((unsigned char *)(&spawnTrailEffectAtComponent) + 0x50);
    queueIdleLoadAndDrain();
    temp_s0 = (unsigned char *)(&followPathAt) + 0x1CC;
    initSlotHandles(temp_s0);
    queueIdleLoadAndDrain();
    resetTextStateFont1((s32) temp_s0);
    temp_s0_2 = (unsigned char *)(&followPathAt) + 0x12C;
    initSlotHandles(temp_s0_2);
    queueIdleLoadAndDrain();
    resetTextState((s32) temp_s0_2);
    loadAssetObjectFromRecord((unsigned char *)(&followPathAt) + 0x90);
    func_8015CC40_code_8015CC40();
    clearInputSlots();
    D_8016DC44 = 0;
    if (D_8005A15C == 0) {
        D_80172140 = 0;
        D_8005A15C = 1;
        loadAssetObjectFromRecord((unsigned char *)(&followPathAt) + 0xBC);
    } else {
        D_80172140 = 0xF;
    }
    if ((D_800DD22C & 0x8080) == 0x8080) {
        D_80172140 = 0x18;
    }
    if (D_800DD253 >= 0) {
        if (D_800DD22C == 0x8001) {
            if (D_800DD253 & 1) {
                D_80171EDC = 1;
            } else {
                D_80171EDC = 0;
            }
            D_8016DC44 = 0;
            D_80171E88 = (unsigned char *)(&updateProbeActor) + 0xA8;
            setScreenBlack(0);
            func_80164B74_code_80164B74();
            return;
        }
    }
    probeMode = 0x15;
    D_80171E88 = (unsigned char *)(&stepPathFollower) + 0xD4;
    func_801637AC_code_801637AC(D_800DD253, D_800DD22C);
    noopDialogHook();
    setScreenBlack(0);
}
