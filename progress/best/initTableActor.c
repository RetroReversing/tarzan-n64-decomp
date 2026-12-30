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

typedef struct { s32 w[19]; } Blk76;
typedef struct { s32 w[0x51]; } Blk324;
typedef struct Obj {
    s32 flags;                    
    s32 pad04;                    
    struct Obj *next;             
    s32 pad0C[0x0A];                    
    struct Obj *unk34;            
    struct Obj *unk38;            
} Obj;
typedef struct Obj_2 {
    s32 flags;
    u8 pad04[8];
    struct Obj_2 *next;
    struct Obj_2 *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj_2 *);
    u8 pad30[4];
    struct Obj_2 *parent;
    struct Obj_2 *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj_2;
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
    /* 0x0A2 */ u16 unkA2;                          /* inferred */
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
} Obj_3;                                            /* size = 0x140 */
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
extern s32 cameraState;
extern s32 activeActorList;
void addToListHead(void **listHead, void *node);
void * allocActorFromTemplate(s32 *owner);
void * attachActorDataBlock(Obj *arg0, s32 blockFlags);
s32 freeActor(Obj_2 *arg0);
s32 updateMovingObject(s32 speed, s32 heading, Obj_3 *obj);


extern char D_80245002[];
extern char D_80245004[];
extern char D_80245006[];
extern char D_80245008[];
extern char D_8024500A[];
extern s32 actorInitTable;

typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x6];
    s32 m4C;
} Rec_initTableActor_arg0;
typedef struct {
    char pad0[0x14];
    u16 m14;
} Rec_initTableActor_temp_v0;
typedef struct {
    char pad0[0x18];
    s32 m18;
    s32 m1C;
    char pad20[0x14];
    s32 m34;
    s32 m38;
} Rec_initTableActor_temp_v0_2;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x8E];
    u16 mA2;
    char padA4[0x2];
    s16 mA6;
} Rec_initTableActor_temp_v0_4;

void initTableActor(s32 *arg0) {
    Obj_3 *temp_s0;
    s16 temp_v0_3;
    s32 temp_s1;
    u16 var_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;

    temp_v0 = (((Rec_initTableActor_arg0 *) arg0)->m34);
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = (((Rec_initTableActor_temp_v0 *) temp_v0)->m14);
    }
    temp_s0 = (((Rec_initTableActor_arg0 *) arg0)->m38);
    if (temp_s0 != NULL) {
        temp_s0->unkA6 = 1;
        temp_s0->unk10 = cameraState;
        temp_s1 = var_v1 * 0xC;
        temp_s0->unkC = M2C_FIELD(((unsigned char *)(&actorInitTable) + temp_s1), u16 *, 0);
        if (temp_s0->state == 1) {
            updateMovingObject(0, 0, temp_s0);
            temp_s0->unkA2 = (u16) temp_s0->m132 ^ 0x800;
        }
        temp_v0_2 = allocActorFromTemplate(arg0);
        if (temp_v0_2 != NULL) {
            (((Rec_initTableActor_temp_v0_2 *) temp_v0_2)->m1C) = (s32) M2C_FIELD(((unsigned char *)(D_80245004) + temp_s1), s16 *, 0);
            (((Rec_initTableActor_temp_v0_2 *) temp_v0_2)->m18) = (s32) M2C_FIELD(((unsigned char *)(D_80245006) + temp_s1), s16 *, 0);
            (((Rec_initTableActor_temp_v0_2 *) temp_v0_2)->m34) = (s32) M2C_FIELD(((unsigned char *)(D_80245008) + temp_s1), s16 *, 0);
            (((Rec_initTableActor_temp_v0_2 *) temp_v0_2)->m38) = (s32) M2C_FIELD(((unsigned char *)(D_8024500A) + temp_s1), s16 *, 0);
        }
        temp_v0_3 = M2C_FIELD(((unsigned char *)(D_80245002) + temp_s1), s16 *, 0);
        (((Rec_initTableActor_arg0 *) arg0)->m4C) = (s32) temp_v0_3;
        if (temp_v0_3 & 1) {
            temp_v0_4 = attachActorDataBlock((Obj *) arg0, 2);
            if (temp_v0_4 != NULL) {
                (((Rec_initTableActor_temp_v0_4 *) temp_v0_4)->mA6) = 1;
                (((Rec_initTableActor_temp_v0_4 *) temp_v0_4)->mC) = 0x2015;
                (((Rec_initTableActor_temp_v0_4 *) temp_v0_4)->m10) = (s32) cameraState;
                (((Rec_initTableActor_temp_v0_4 *) temp_v0_4)->mA2) = (u16) temp_s0->unkA2;
            }
        }
        addToListHead((void **) &activeActorList, arg0);
    }
    if ((((Rec_initTableActor_arg0 *) arg0)->m44) != 0) {
        freeActor((Obj_2 *) arg0);
    }
}
