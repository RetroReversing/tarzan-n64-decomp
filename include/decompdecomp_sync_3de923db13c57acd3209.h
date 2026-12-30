/* context.h for TARZAN: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

enum ContButton {
    CONT_RIGHT = 0x0100,
    CONT_LEFT = 0x0200,
    CONT_DOWN = 0x0400,
    CONT_UP = 0x0800,
};

/* Sound queue: groups are keyed by a slot's group key (slot+0x38). Each group keeps a list of
 * queued sound nodes sorted by priority. */
typedef struct SoundQueueNode {
    struct SoundQueueNode *next;
    f32 priority;
    f32 pitchA;
    f32 pitchB;
    f32 reverb;
    f32 pan;
    void *slot;
} SoundQueueNode; /* 0x1C bytes; the pool holds 32 */

typedef struct SoundQueueGroup {
    s32 key;
    SoundQueueNode *head;
    s32 unk08;
} SoundQueueGroup; /* 0xC bytes; 32 groups */

/* Spawn record for an enemy: params pointer lives at +0x10. */
typedef struct SpawnParams {
    char pad0[0x2];
    u16 flags2;
    char pad4[0xC];
    s32 behaviour;
} SpawnParams;

typedef struct SpawnRecord {
    char pad0[0x10];
    SpawnParams *params;
} SpawnRecord;

/* Component attached to a spawned enemy through +0x38. */
typedef struct SpawnComponent {
    char pad0[0xC];
    s16 unkC;
    u16 unkE;
    s32 unk10;
    char pad14[0x1C];
    s32 unk30;
    char pad34[0x72];
    s16 unkA6;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    char padB8[0x88];
    s16 unk140;
} SpawnComponent;

/* Spawned enemy actor; linked into enemyList. */
typedef struct SpawnedEnemy {
    char pad0[0x28];
    s32 flags28;
    char pad2C[0x8];
    SpawnRecord *record;
    SpawnComponent *component;
    char pad3C[0x6];
    u16 stateFlags;
    char pad44[0x2];
    u16 typeId;
    s16 stateTimer;
    s16 stateParam;
    char pad4C[0x4];
    s32 unk50;
} SpawnedEnemy;

/* Small effect node allocated by spawnComponent (0x4C bytes); used by initBurstEffectActor. */
typedef struct EffectNodeSmall {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
} EffectNodeSmall;

/* Particle node allocated by spawnComponent (0x60 bytes): a burst of random velocity. */
typedef struct BurstParticleNode {
    char pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    char pad18[0x10];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} BurstParticleNode;
