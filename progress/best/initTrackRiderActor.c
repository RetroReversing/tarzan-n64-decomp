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
typedef struct {
    s32 pad0;
    s32 pad4;
    u32 flags;
    s32 key;
} Entry;
typedef struct {
    s32 unk0;
    s32 unk4[1];
} Rec_item1;
typedef struct {
    u8 pad0[4];
    u8 unk4[1][4][1];
} Rec_base;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    /* 0x000 */ char pad0[0xC];
    /* 0x00C */ s16 unkC;                           /* inferred */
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
    /* 0x0A8 */ char padA8[0xC];                    /* maybe part of unkA6[7]? */
    /* 0x0B4 */ s32 unkB4;                          /* inferred */
    /* 0x0B8 */ char padB8[0x4C];                   /* maybe part of unkB4[0x14]? */
    /* 0x104 */ void *unk104;                       /* inferred */
    /* 0x108 */ s32 state;
    /* 0x10C */ s32 m10C;
    /* 0x110 */ s32 m110;
    /* 0x114 */ char pad114[0x1C];                  /* maybe part of m110[8]? */
    /* 0x130 */ s16 m130;
    /* 0x132 */ s16 m132;
    /* 0x134 */ s16 m134;
    /* 0x136 */ char pad136[6];                     /* maybe part of m134[4]? */
    /* 0x13C */ s32 flags;
} Obj_2;                                            /* size = 0x140 */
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
extern s32 assetBlockBase;
extern s32 cameraActor;
void actorUpdateTransform(void *actor);
void appendActorChild(void *head, void *child);
void * attachActorDataBlock(Obj *arg0, s32 blockFlags);
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
s32 trackFindIndex(s32 wantedKey);
s32 updateMovingObject(s32 speed, s32 heading, Obj_2 *obj);


s32 func_8016C75C_code_8015C000();

typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0x8E];
    u16 mA2;
    char padA4[0x2];
    s16 mA6;
    char padA8[0xC];
    s32 mB4;
} Rec_initTrackRiderActor_temp_v0;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_initTrackRiderActor_arg0;

void initTrackRiderActor(Obj *arg0) {
    Obj_2 *temp_s0;
    void *temp_v0;

    temp_s0 = arg0->unk38;
    if (temp_s0 != NULL) {
        temp_s0->unkC = 0;
        temp_s0->unk10 = assetBlockBase + 0x3CC;
        temp_s0->m110 = trackFindIndex(0x63);
        temp_s0->m10C = 0;
        temp_s0->state = 1;
        actorUpdateTransform(temp_s0);
        temp_s0->unkB4 = 1;
        temp_s0->unkA6 = 1;
        if (temp_s0->m110 != -1) {
            updateMovingObject(0, 0, temp_s0);
            temp_s0->pos.y += temp_s0->vel.y;
            temp_s0->unkA2 = (u16) temp_s0->m132;
            temp_s0->pos.x += temp_s0->vel.x;
            temp_s0->pos.z += temp_s0->vel.z;
            temp_s0->pos.y -= 0x600;
        }
        temp_v0 = attachActorDataBlock(arg0, 2);
        if (temp_v0 != NULL) {
            (((Rec_initTrackRiderActor_temp_v0 *) temp_v0)->mC) = 0x1ED;
            (((Rec_initTrackRiderActor_temp_v0 *) temp_v0)->mB4) = 1;
            (((Rec_initTrackRiderActor_temp_v0 *) temp_v0)->mA6) = 1;
            (((Rec_initTrackRiderActor_temp_v0 *) temp_v0)->m10) = (s32) (assetBlockBase + 0xD8);
            (((Rec_initTrackRiderActor_temp_v0 *) temp_v0)->mA2) = (u16) temp_s0->unkA2;
        }
        playSfxAt(0x19C, &temp_s0->unk104, (Vec3i *) &temp_s0->pos);
    }
    appendActorChild((void *) cameraActor, arg0);
    func_8016C75C_code_8015C000(7);
    (((Rec_initTrackRiderActor_arg0 *) arg0)->m48) = 1;
}
