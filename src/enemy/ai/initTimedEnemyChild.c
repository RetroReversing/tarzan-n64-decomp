#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { s32 w[0x51]; } Blk324;
typedef struct Obj {
    s32 flags;                    
    s32 pad04;                    
    struct Obj *next;             
    s32 pad0C[0x0A];                    
    struct Obj *unk34;            
    struct Obj *unk38;            
} Obj;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
extern s32 assetBlockBase;
u32 Rand_Range(u32 range);
void * attachActorDataBlock(Obj *arg0, s32 blockFlags);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
extern s32 updateTimedEnemyActor;

typedef struct {
    char pad0[0x74];
    s8 m74;
    char pad75[0x31];
    s16 mA6;
} Rec_initTimedEnemyChild_temp_s1;
typedef struct {
    char pad0[0x48];
    s16 m48;
    char pad4A[0x2];
    s32 m4C;
    s32 m50;
} Rec_initTimedEnemyChild_arg0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
} Rec_initTimedEnemyChild_temp_v0;

void initTimedEnemyChild(Obj *arg0) {
    Obj *temp_s1;
    void *temp_v0;

    temp_s1 = arg0->unk38;
    if (temp_s1 != NULL) {
        (((Rec_initTimedEnemyChild_temp_s1 *) temp_s1)->mA6) = 1;
        temp_s1->pad0C[1] = assetBlockBase + 0x3084;
        attachToOwner(temp_s1);
        (((Rec_initTimedEnemyChild_arg0 *) arg0)->m48) = 1;
        (((Rec_initTimedEnemyChild_arg0 *) arg0)->m4C) = 0x30;
        (((Rec_initTimedEnemyChild_arg0 *) arg0)->m50) = (s32) (Rand_Range(0xAU) + 5);
        initTaggedComponent((s32) arg0, (unsigned char *)(&updateTimedEnemyActor) + 0x34);
        playSfxAt(5, (Obj *)((unsigned char *)(s8 *)temp_s1 + 0x104), (Obj *)((unsigned char *)(s8 *)temp_s1 + 0x14));
        (((Rec_initTimedEnemyChild_temp_s1 *) temp_s1)->m74) = 0;
        temp_v0 = attachActorDataBlock(arg0, 2);
        if (temp_v0 != NULL) {
            (((Rec_initTimedEnemyChild_temp_v0 *) temp_v0)->mA6) = 2;
            (((Rec_initTimedEnemyChild_temp_v0 *) temp_v0)->mC) = 0x2011;
            (((Rec_initTimedEnemyChild_temp_v0 *) temp_v0)->m10) = (s32) (assetBlockBase + 0x3084);
        }
    }
}

