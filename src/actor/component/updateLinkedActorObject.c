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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    /* 0x000 */ char pad0[0xC];
    /* 0x00C */ u16 unkC;                           /* inferred */
    /* 0x00E */ char padE[2];
    /* 0x010 */ s32 unk10;                          /* inferred */
    /* 0x014 */ Vec3 pos;
    /* 0x020 */ char pad20[0x34];                   /* maybe part of pos[5]? */
    /* 0x054 */ Vec3 vel;
    /* 0x060 */ char pad60[0x15];                   /* maybe part of vel[2]? */
    /* 0x075 */ u8 mode;
    /* 0x076 */ char pad76[0x2C];                   /* maybe part of mode[0x2D]? */
    /* 0x0A2 */ s16 unkA2;                          /* inferred */
    /* 0x0A4 */ char padA4[2];
    /* 0x0A6 */ s16 unkA6;                          /* inferred */
    /* 0x0A8 */ char padA8[0x60];                   /* maybe part of unkA6[0x31]? */
    /* 0x108 */ s32 state;
    /* 0x10C */ s32 m10C;
    /* 0x110 */ s32 m110;
    /* 0x114 */ char pad114[0x1C];                  /* maybe part of m110[8]? */
    /* 0x130 */ s16 m130;
    /* 0x132 */ s16 m132;
    /* 0x134 */ s16 m134;
    /* 0x136 */ char pad136[6];                     /* maybe part of m134[4]? */
    /* 0x13C */ s32 flags;
} Obj;                                              /* size = 0x140 */
typedef struct {
    s32 m0;
    char pad04[0x4];
    s32 m8;
    char pad0C[0x8];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
    char pad20[0x4];
    s32 m24;
} Node;
extern s32 cameraState;
extern s32 activeActorList;
extern Glob1C8 *playerNode;
void addToListHead(void **listHead, void *node);
void appendActorChild(void *head, void *child);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
s32 updateMovingObject(s32 speed, s32 heading, Obj *obj);


extern M2C_UNK D_80245078;
extern void *arcProjectileList;

/* Links an actor to the object at +0x38: flips the two flag bits at +0x28, copies the camera state and
   the sequence table entry into the object, moves it when the player is in state 1, spawns a tag-0x10000004
   component, then registers the actor in the active list and under its parent. */
void updateLinkedActorObject(void *arg0) {
    Obj *linked;
    s32 state;
    void *link;
    void *ref;
    void *comp;

    linked = *(Obj **)((s8 *)arg0 + 0x38);
    *(s32 *)((s8 *)arg0 + 0x28) = (s32) (*(s32 *)((s8 *)arg0 + 0x28) ^ 3);
    if (linked != NULL) {
        linked->unkA6 = 1;
        linked->unk10 = cameraState;
        link = *(void **)((s8 *)arg0 + 0x34);
        if (link != NULL) {
            ref = *(void **)((s8 *)link + 0x10);
            state = linked->state;
            linked->unkC = *(u16 *)((unsigned char *)(&D_80245078) + (*(s32 *)((s8 *)ref + 4) * 2));
            if (state == 1) {
                if (*(s32 *)((s8 *)playerNode + 0x108) == state) {
                    updateMovingObject(0, 0, linked);
                    linked->unkA2 = (u16) linked->m132 ^ 0x800;
                }
            }
            comp = spawnComponent(arg0, 0x18, 0x10000004);
            if (comp != NULL) {
                *(s16 *)((s8 *)comp + 0xC) = 0;
                *(s16 *)((s8 *)comp + 0xE) = 0;
                *(s16 *)((s8 *)comp + 0x10) = 3;
                *(s16 *)((s8 *)comp + 0x12) = (s16) *(s32 *)((s8 *)ref + 8);
                *(s16 *)((s8 *)comp + 0x14) = (s16) *(s32 *)((s8 *)ref + 0xC);
                *(s16 *)((s8 *)comp + 0x16) = (s16) *(s32 *)((s8 *)ref + 0x10);
            }
        }
        addToListHead((void **) &activeActorList, arg0);
        appendActorChild(arcProjectileList, arg0);
    }
}

