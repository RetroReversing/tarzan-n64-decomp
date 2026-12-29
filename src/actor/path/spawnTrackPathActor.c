#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

typedef struct Obj {
    s32 m00;
    u8 pad04[8];
    struct Obj *mC;
    struct Obj *m10;
    u8 pad14[6];
    u16 m1A;
    u8 pad1C[0xC];
    s32 m28;
    void (*m2C)(struct Obj *);
    u8 pad30[4];
    struct Obj *m34;
    struct Obj *m38;
    u8 pad3C[6];
    u16 m42;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *m60;
    s32 m64;
    s32 m68;
} Node;
extern s32 * volatile trackPathTable;
extern s32 D_800E18A4;
void func_8000613C();
s32 func_8000AD60();
void func_8000BEA4();
void * func_8000E9FC();
void updateMirroredComponent();
Obj *func_8000A7A0();
extern s32 func_80247308_code_80240000;
extern s32 func_80247728_code_80240000;

typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x4];
    s32 m14;
    s32 m18;
    s32 m1C;
    char pad20[0x34];
    s32 m54;
    s32 m58;
    s32 m5C;
    char pad60[0x10];
    s32 m70;
    char pad74[0x2E];
    s16 mA2;
    char padA4[0x2];
    s16 mA6;
    char padA8[0x60];
    s32 m108;
    s32 m10C;
    s32 m110;
    char pad114[0x1E];
    u16 m132;
} Rec_func_801F0B7C_temp_s1;
typedef struct {
    char pad0[0x2D8];
    s32 m2D8;
} Rec_func_801F0B7C_func_80248144_code_80240000;
extern Rec_func_801F0B7C_func_80248144_code_80240000 trackPathState;
typedef struct {
    char pad0[0x44];
    u16 m44;
    char pad46[0x2];
    s16 m48;
    s16 m4A;
    s32 m4C;
} Rec_func_801F0B7C_temp_v0;

/* Spawns a track-path actor for the given variant, binds it to the current path node, and sets up its component. */ void spawnTrackPathActor(s32 variant) {
    Obj *component;
    Obj *actor;
    s32 nodeIndex;
    s32 var_v0;

    actor = func_8000A7A0(0, 0, 0, 0x106, 0x11);
    if (actor != NULL) {
        component = actor->m38;
        if (component != NULL) {
            {
                u16 flags = (((Rec_func_801F0B7C_temp_s1 *) component)->mE);
                nodeIndex = trackPathState.m2D8;
                (((Rec_func_801F0B7C_temp_s1 *) component)->mA6) = 0;
                (((Rec_func_801F0B7C_temp_s1 *) component)->mE) = flags | 0x200;
            }
            if (nodeIndex != -1) {
                s32 nodeByteOffset;
                s32 *pathTable;
                s32 *pathTableBase;
                s32 entryByteOffset;
                s32 rowOffset;
                s32 rowIndex;
                u8 *rowPtr;
                do { (((Rec_func_801F0B7C_temp_s1 *) component)->m110) = nodeIndex; } while (0);
                do { nodeByteOffset = nodeIndex * 4; } while (0);
                pathTable = trackPathTable;
                entryByteOffset = nodeByteOffset + 4;
                do { do { pathTableBase = trackPathTable; } while (0); } while (0);
                rowOffset = pathTable[nodeIndex + 1];
                rowIndex = *(s32 *)((s8 *)&func_80247728_code_80240000 + 0xB0 + (variant * 4));
                rowPtr = ((u8 *)pathTableBase + entryByteOffset) + rowOffset;
                (((Rec_func_801F0B7C_temp_s1 *) component)->m10C) = *(s32 *)(rowPtr + rowIndex * 0x1C + 0x3C);
            }
            (((Rec_func_801F0B7C_temp_s1 *) component)->m108) = 1;
            func_8000613C(component);
            (((Rec_func_801F0B7C_temp_s1 *) component)->m18) = (s32) (((Rec_func_801F0B7C_temp_s1 *) component)->m58);
            (((Rec_func_801F0B7C_temp_s1 *) component)->m14) = (s32) (((Rec_func_801F0B7C_temp_s1 *) component)->m54);
            (((Rec_func_801F0B7C_temp_s1 *) component)->m1C) = (s32) (((Rec_func_801F0B7C_temp_s1 *) component)->m5C);
            (((Rec_func_801F0B7C_temp_s1 *) component)->mA2) = (s16) ((((Rec_func_801F0B7C_temp_s1 *) component)->m132) ^ 0x800);
            component->m10 = D_800E18A4 + 0x1878;
            func_8000BEA4(component);
            switch (variant) {
                case 1:
                    (((Rec_func_801F0B7C_temp_s1 *) component)->m70) = 2;
                    break;
                case 2:
                    (((Rec_func_801F0B7C_temp_s1 *) component)->m70) = 0;
                    break;
                default:
                    (((Rec_func_801F0B7C_temp_s1 *) component)->m70) = 1;
                    break;
            }
            func_8000E9FC((s32) actor, (s8 *)&func_80247308_code_80240000 + 0x310);
            (((Rec_func_801F0B7C_temp_v0 *) actor)->m48) = 0;
            (((Rec_func_801F0B7C_temp_v0 *) actor)->m4C) = 0;
            (((Rec_func_801F0B7C_temp_v0 *) actor)->m4A) = 0;
            updateMirroredComponent(actor, 0);
        }
    }
    if ((((Rec_func_801F0B7C_temp_v0 *) actor)->m44) != 0) {
        func_8000AD60(actor);
    }
}


