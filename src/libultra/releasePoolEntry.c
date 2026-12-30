#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

void releasePoolNode(void *); /* matched callee */
extern void *freeNodePool;
extern void *sActivePoolBucket;
extern void *poolExhaustedBucketList;
extern void *poolFreeListHead;

typedef struct {
    char pad0[0x8];
    void *m8;
    char padC[0x4];
    void *m10;
} Rec_func_80023378_arg0;
typedef struct {
    char pad0[0x8];
    void *m8;
    void *mC;
    void *m10;
    void *m14;
    s32 m18;
} Rec_func_80023378_temp_a1;
typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_80023378_temp_v1;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_80023378_temp_v1_2;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_80023378_D_80060584;
typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_80023378_temp_v1_3;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_80023378_temp_v1_4;

/* Returns an entry to a pool. Entries with an owner go to the owner's list; once a batch of
   32 has built up, the batch is pushed onto the global free list freeNodePool and the owner's
   callback is run. */
void releasePoolEntry(void *entry) {
    s32 batchCount;
    void *batch;
    void *prev;
    void *freeHead;
    void *next;
    void *tmp;
    void *tmp2;
    void *tmp3;
    void *tmp4;

    batch = (((Rec_func_80023378_arg0 *) entry)->m10);
    if (batch == NULL) {
        tmp = poolFreeListHead;
        poolFreeListHead = entry;
        (((Rec_func_80023378_arg0 *) entry)->m8) = tmp;
        return;
    }
    (((Rec_func_80023378_arg0 *) entry)->m8) = (void *) (((Rec_func_80023378_temp_a1 *) batch)->m14);
    (((Rec_func_80023378_temp_a1 *) batch)->m14) = entry;
    if ((((Rec_func_80023378_temp_a1 *) batch)->m18) == 0) {
        prev = (((Rec_func_80023378_temp_a1 *) batch)->mC);
        if (prev != NULL) {
            (((Rec_func_80023378_temp_v1 *) prev)->m8) = (void *) (((Rec_func_80023378_temp_a1 *) batch)->m8);
        } else {
            poolExhaustedBucketList = (((Rec_func_80023378_temp_a1 *) batch)->m8);
        }
        tmp2 = (((Rec_func_80023378_temp_a1 *) batch)->m8);
        if (tmp2 != NULL) {
            (((Rec_func_80023378_temp_v1_2 *) tmp2)->mC) = (void *) (((Rec_func_80023378_temp_a1 *) batch)->mC);
        }
        (((Rec_func_80023378_temp_a1 *) batch)->m8) = (void *) sActivePoolBucket;
        if (sActivePoolBucket != NULL) {
            (((Rec_func_80023378_D_80060584 *) sActivePoolBucket)->mC) = batch;
        }
        (((Rec_func_80023378_temp_a1 *) batch)->mC) = NULL;
        sActivePoolBucket = batch;
    }
    batchCount = (((Rec_func_80023378_temp_a1 *) batch)->m18) + 1;
    (((Rec_func_80023378_temp_a1 *) batch)->m18) = batchCount;
    if (batchCount == 0x20) {
        entry = (((Rec_func_80023378_temp_a1 *) batch)->m14);
        if (M2C_FIELD(entry, s32 *, 8) != 0) {
            do {
                entry = M2C_FIELD(entry, M2C_UNK **, 8);
            } while (M2C_FIELD(entry, s32 *, 8) != 0);
        }
        M2C_FIELD(entry, M2C_UNK **, 8) = (void *) freeNodePool;
        tmp3 = (((Rec_func_80023378_temp_a1 *) batch)->mC);
        freeNodePool = (((Rec_func_80023378_temp_a1 *) batch)->m14);
        if (tmp3 != NULL) {
            (((Rec_func_80023378_temp_v1_3 *) tmp3)->m8) = (void *) (((Rec_func_80023378_temp_a1 *) batch)->m8);
        } else {
            sActivePoolBucket = (((Rec_func_80023378_temp_a1 *) batch)->m8);
        }
        tmp4 = (((Rec_func_80023378_temp_a1 *) batch)->m8);
        if (tmp4 != NULL) {
            (((Rec_func_80023378_temp_v1_4 *) tmp4)->mC) = (void *) (((Rec_func_80023378_temp_a1 *) batch)->mC);
        }
        freeHead = freeNodePool;
        freeNodePool = batch;
        (((Rec_func_80023378_temp_a1 *) batch)->m8) = freeHead;
        releasePoolNode((((Rec_func_80023378_temp_a1 *) batch)->m10));
    }
}
