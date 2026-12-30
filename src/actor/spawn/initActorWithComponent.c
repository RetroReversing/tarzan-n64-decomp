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

extern char activeActorList[];
extern s32 assetBlockBase;
u32 Rand_Range(u32 range);
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 initEffectEmitter;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x8];
    void *m34;
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
} Rec_initActorWithComponent_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    s32 m10;
    char pad14[0x5C];
    s32 m70;
    char pad74[0x32];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_initActorWithComponent_temp_s1;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_initActorWithComponent_temp_v0;

/* Sets up a spawned actor's component and flags, using the spawn record's flags and type to pick optional states, then adds the actor to the active list. */ /* Sets up a spawned actor's component, sets the 0x1000 flag, copies the record's flag bits into the actor, then adds the actor to the active list. */ void initActorWithComponent(void *actor) {
    s32 recordType;
    s32 flagSet;
    void *component;
    void *record;

    component = (((Rec_initActorWithComponent_arg0 *) actor)->m38);
    (((Rec_initActorWithComponent_arg0 *) actor)->m28) |= 0x1000;
    if (component != NULL) {
        (((Rec_initActorWithComponent_temp_s1 *) component)->mA6) = 1;
        (((Rec_initActorWithComponent_temp_s1 *) component)->m140) = 0;
        (((Rec_initActorWithComponent_temp_s1 *) component)->m10) = (s32) (assetBlockBase + 0x654);
        attachToOwner(component);
        initTaggedComponent((s32) actor, (unsigned char *)(&initEffectEmitter) + 0x6C);
        record = (((Rec_initActorWithComponent_arg0 *) actor)->m34);
        (((Rec_initActorWithComponent_arg0 *) actor)->m48) = 0;
        (((Rec_initActorWithComponent_arg0 *) actor)->m4A) = 0;
        if (record != NULL) {
            if (M2C_FIELD((((Rec_initActorWithComponent_temp_v0 *) record)->m10), u16 *, 2) & 0x100) {
                (((Rec_initActorWithComponent_arg0 *) actor)->m4A) = 0x80;
            }
            recordType = M2C_FIELD(M2C_FIELD((((Rec_initActorWithComponent_arg0 *) actor)->m34), s32 **, 0x10), s32 *, 4);
            flagSet = recordType & 1;
            if (recordType == 0x63) {
                flagSet = Rand_Range(8U) & 1;
            }
            if (flagSet & 0xFF) {
                (((Rec_initActorWithComponent_temp_s1 *) component)->m70) = 1;
                (((Rec_initActorWithComponent_temp_s1 *) component)->mE) |= 0x200;
            }
        }
    }
    addToListHead((void **) activeActorList, actor);
}

