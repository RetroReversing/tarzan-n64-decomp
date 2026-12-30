/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x08];
    Vec3i pos;
} Glob1E0;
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
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj_2;
extern s32 assetBlockBase;
extern Glob1E0 *playerAnchorNode;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
s32 freeActor(Obj *arg0);
void * initTaggedComponent(s32 owner, void *desc);
void setSequenceIndex(Obj_2 *obj, s32 index);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
s16 stepActorTrack(void *actor);
extern s32 D_8024624C;
extern void *activeSpriteList;
extern s32 updatePlayerSidestep;

typedef struct {
    char pad0[0x3E];
    s16 m3E;
    char pad40[0x8];
    s16 m48;
    s16 m4A;
    char pad4C[0x4];
    s32 m50;
} Rec_func_80242CF8_code_80240000_122360_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x60];
    s32 m70;
    s8 m74;
    char pad75[0x31];
    s16 mA6;
} Rec_func_80242CF8_code_80240000_122360_temp_s2;
typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
    char pad14[0x44];
    s32 m58;
} Rec_func_80242CF8_code_80240000_122360_temp_v0;

void func_80242CF8_code_80240000_122360(Obj *arg0) {
    Obj *temp_s2;
    Obj_2 *var_s0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    void *temp_v0;

    if (playerAnchorNode->pos.y >= -0x4FF) {
        freeActor(arg0);
        return;
    }
    temp_s2 = arg0->childList;
    if (temp_s2 != NULL) {
        (((Rec_func_80242CF8_code_80240000_122360_arg0 *) arg0)->m3E) = 0x230;
        (((Rec_func_80242CF8_code_80240000_122360_arg0 *) arg0)->m4A) = 0;
        arg0->callbackFlags |= 0x1000;
        (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->mA6) = 0;
        (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->m74) = 0;
        temp_v0 = spawnComponent(arg0, 0xC8, 0x10000000);
        if (temp_v0 != NULL) {
            temp_v1 = D_8024624C;
            (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->mE) = (u16) (((((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->mE) | 0x200) & 0x7FFF);
            temp_v0_2 = temp_v1 + 1;
            D_8024624C = temp_v0_2;
            if (temp_v0_2 >= 7) {
                D_8024624C = 1;
            }
            (((Rec_func_80242CF8_code_80240000_122360_temp_v0 *) temp_v0)->m58) = temp_v1;
            switch (temp_v1) {
            case 1:
                temp_s2->prev = assetBlockBase + 0x258C;
                var_s0 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0x90);
                var_v0 = 0x1C;
                (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                break;
            case 4:
                (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                temp_s2->prev = assetBlockBase + 0x23DC;
                var_s0 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0x9C);
                var_v0 = 0x1E;
                break;
            case 5:
                (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                temp_s2->prev = assetBlockBase + 0x2448;
                var_s0 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xB4);
                var_v0 = 0x28;
                break;
            case 6:
                (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                temp_s2->prev = assetBlockBase + 0x2520;
                var_s0 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xA8);
                var_v0 = 0x1C;
                break;
            case 3:
                (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                temp_s2->prev = assetBlockBase + 0x26D0;
                var_s0 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xCC);
                var_v0 = 0x28;
                break;
            default:
                (((Rec_func_80242CF8_code_80240000_122360_temp_s2 *) temp_s2)->m70) = 0;
                temp_s2->prev = assetBlockBase + 0x2664;
                var_s0 = initTaggedComponent((s32) arg0, (unsigned char *)(&updatePlayerSidestep) + 0xC0);
                var_v0 = 0x30;
                break;
            }
            (((Rec_func_80242CF8_code_80240000_122360_arg0 *) arg0)->m50) = var_v0;
            attachToOwner(temp_s2);
            (((Rec_func_80242CF8_code_80240000_122360_temp_v0 *) temp_v0)->mC) = 0xA;
            (((Rec_func_80242CF8_code_80240000_122360_temp_v0 *) temp_v0)->m10) = var_s0;
            if (var_s0 != NULL) {
                setSequenceIndex(var_s0, 1);
                stepActorTrack(arg0);
            }
        }
        (((Rec_func_80242CF8_code_80240000_122360_arg0 *) arg0)->m48) = 0;
        addToListHead(&activeSpriteList, arg0);
    }
}
