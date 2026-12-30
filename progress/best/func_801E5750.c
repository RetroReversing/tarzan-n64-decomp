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

s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * getNodeWorldPos(void *, u16, void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
s32 func_801689F0_code_8015C000(void *, s32, void *); /* extern */
extern s32 cameraActor;
extern void *playerNode;

void func_801E5750(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s16 temp_s2;
    s32 *temp_v0_3;
    s32 temp_v1;
    void *temp_a0;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1_2;

    temp_v0 = findComponentByTag(arg0, 0x10000000);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0xC);
        switch ((s32)(temp_v1)) {
case 0:

            stepActorTrack(arg0);
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x38);

            M2C_FIELD(temp_a2, s16 *, 0xA2) = (s16) ((u16) M2C_FIELD(temp_a2, s16 *, 0xA2) + (angleDelta((s32) M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x38), s16 *, 0xA2), arcTan2(M2C_FIELD(temp_v0_2, s32 *, 0x14) - M2C_FIELD(playerNode, s32 *, 0x14), M2C_FIELD(temp_v0_2, s32 *, 0x1C) - M2C_FIELD(playerNode, s32 *, 0x1C)) & 0xFFF) >> 1));
            if (func_801689F0_code_8015C000(arg0, cameraActor, temp_a2) != 0) {
                M2C_FIELD(temp_v0, s32 *, 0xC) = 2;
                setSequenceIndex(M2C_FIELD(temp_v0, M2C_UNK **, 0x18), 2);
            }
            break;
        case 2:

{
int got0;
int got1;
int got2;
int got3;
int got4;
int got5;
got0 = stepActorTrack(arg0);
got1 = arcTan2((*(int *) ((char *) temp_v0_2 + 0x14)) - (*(int *) ((char *) (*(int *) ((char *) &temp_a2 + 0x0)) + 0x1C)), (*(int *) ((char *) temp_v0_2 + 0x1c)) - (*(int *) ((char *) (*(int *) ((char *) &temp_a2 + 0x0)) + 0x1c)));
got2 = angleDelta(*(short *) ((char *) temp_v0_2 + 0xa2), got1 & 0xFFF);
*(short *) ((char *) temp_v0_2 + 0xa2) = (*(unsigned short *) ((char *) temp_v0_2 + 0xa2)) + (got2 >> 1);
if (((short) got0) == 3) {
got3 = getNodeWorldPos(temp_v0_2, 0x100, &sp18);
if (got3 != 0) {
got4 = spawnActor(sp18, sp1C, sp20, 144, 17);
if (got4 != 0) {
got5 = findComponentByTag(got4, 0x10000000);
if (got5 != 0) {
*(int *) ((char *) got5 + 0x74) = 136;
}
}
}
}
if (((short) got0) == 1) {
*(int *) ((char *) temp_v0 + 0xc) = 6;
}
}
break;
}
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
