/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;
typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj_2;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    char pad00[0x14];
    Vec3 pos;                     
    char pad20[0x34];
    Vec3 vel;                     
    char pad60[0x15];
    u8 mode;                      
    char pad76[0x92];
    s32 state;                     
    s32 m10C;                      
    s32 m110;                      
    char pad114[0x1C];
    s16 m130;                      
    s16 m132;                      
    s16 m134;                      
    char pad136[0x6];
    s32 flags;                     
} Obj_3;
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
} Node_2;
u32 Rand_Range(u32 range);
void actorUpdateTransform(void *actor);
void * findComponentByTag(void *owner, s32 flagsAndTag);
s32 freeActor(Obj *arg0);
s32 isActorOutOfBounds(void *arg0);
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void setSequenceIndex(Obj_2 *obj, s32 index);
s16 stepActorTrack(void *actor);
s32 updateMovingObject(s32 speed, s32 heading, Obj_3 *obj);
s32 func_80240E5C();
extern s32 D_80192268;

typedef struct {
    char pad0[0x48];
    u16 m48;
} Rec_func_801E9270_arg0;

void func_801E9270(Obj *arg0) {
    Obj_2 *temp_v0;
    Obj_3 *temp_s0;
    s16 temp_v0_2;
    s32 temp_a0;
    u32 temp_v0_3;

    temp_s0 = arg0->childList;
    if (temp_s0 != NULL) {
        temp_v0 = findComponentByTag(arg0, 0x400);
        if (temp_v0 != NULL) {
            temp_v0_2 = stepActorTrack(arg0);
            if (temp_v0_2 != 9) {
                if (temp_v0_2 < 0xA) {
                    if (temp_v0_2 != 4) {
                        func_80240E5C(arg0, temp_s0);
                        return;
                    }
                    temp_s0->m10C = 0;
                    actorUpdateTransform(temp_s0);
                    temp_s0->pos.x += temp_s0->vel.x;
                    temp_s0->pos.y += temp_s0->vel.y;
                    temp_s0->pos.z += temp_s0->vel.z;
                    (((Rec_func_801E9270_arg0 *) arg0)->m48) = 0U;
                    if (((((Rec_func_801E9270_arg0 *) arg0)->m48) == 1) && (D_80192268 != 0)) {
                        (((Rec_func_801E9270_arg0 *) arg0)->m48) = 2U;
                        playSfxAt(0xF, NULL, (Vec3i *) &temp_s0->pos);
                        setSequenceIndex(temp_v0, 7);
                    }
                    goto block_25;
                }

                (((Rec_func_801E9270_arg0 *) arg0)->m48) = 2U;
                updateMovingObject(0xF, 0, temp_s0);
                temp_a0 = temp_s0->vel.x;
                temp_s0->pos.x += temp_a0;
                func_80240E5C((Obj_3 *) temp_a0, temp_s0->vel.z);
                return;
            }
            temp_v0_3 = Rand_Range(20U);

            setSequenceIndex(temp_v0, 7);
            func_80240E5C();
            return;
        }
    }
block_25:
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
