#ifndef DECOMP_MIPS_FCSR_EXCHANGE
#define DECOMP_MIPS_FCSR_EXCHANGE
#define __builtin_mips_exchange_fcsr(value) ({ unsigned int __decomp_fcsr_old; unsigned int __decomp_fcsr_new = (value); __asm__ volatile("cfc1 %0,$31\n\tctc1 %1,$31" : "=&r"(__decomp_fcsr_old) : "r"(__decomp_fcsr_new) : "memory"); __decomp_fcsr_old; })
#endif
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
    char pad0[0x10];
    s32 unk10;
    char pad14[0x92];
    s16 unkA6;
    char padA8[0x98];
    s16 unk140;
} SpawnComponent;

/* Spawned enemy actor; linked into enemyList. */
/* Entry in refEntryTable, kept sorted by id. ref counts users; the entry is removed when it reaches 0. */
typedef struct RefCountedEntry {
    s32 data;
    u16 id;
    u16 ref;
} RefCountedEntry; /* 0x8 bytes */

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

/* One voice slot in an audio player: active flag, instrument code, bank and volume. */
typedef struct SoundChannel {
    s8 active;
    u8 pad1;
    u8 code;
    u8 bank;
    u16 volume;
    u8 rest[12];
} SoundChannel; /* 0x10 bytes; a player has 10 */

/* Audio player state; the channel table starts at +0xC2. */
/* One entry in audioVoiceBase: 0x68 bytes, indexed as index * 13 * 8. The fields at +0x20..+0x28 hold
 * the parameters set by setAudioVoiceParams. */
typedef struct AudioVoiceEntry {
    u8 pad0[0x20];
    u16 a;
    u16 b;
    f32 scale;
    u16 c;
    u8 tail[0x3E];
} AudioVoiceEntry;

typedef struct AudioPlayer {
    u8 pad0[0xC2];
    SoundChannel channel[10];
} AudioPlayer;

/* View record loaded from file: applyViewRecord seeds the random state from paramA/paramB and sets wobblePhase from phase. */
typedef struct ViewRecord {
    s32 paramA;
    s32 paramB;
    s32 phase;
    s32 unk0C;
    s32 unk10;
} ViewRecord;
