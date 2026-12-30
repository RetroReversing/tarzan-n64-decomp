/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    u8 pad0[0x54];
    Vec3i pos;
} Glob1C8;
typedef struct { s32 w[0x51]; } Blk324;
typedef struct Obj {
    s32 flags;                    
    s32 pad04;                    
    struct Obj *next;             
    s32 pad0C[0x0A];                    
    struct Obj *unk34;            
    struct Obj *unk38;            
} Obj;
extern s32 assetBlockBase;
extern Glob1C8 *playerNode;
void * attachActorDataBlock(Obj *arg0, s32 blockFlags);
extern void *trackFollowerData;

typedef struct {
    char pad0[0xC];
    s16 mC;
    u16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_initTrackFollowerData_temp_v0;
typedef struct {
    char pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_initTrackFollowerData_playerNode;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x20];
    s32 m30;
    char pad34[0x38];
    s32 m6C;
} Rec_initTrackFollowerData_trackFollowerData;

void initTrackFollowerData(Obj *arg0) {
    void *temp_v0;

    temp_v0 = attachActorDataBlock(arg0, 5);
    trackFollowerData = temp_v0;
    if (temp_v0 != NULL) {
        (((Rec_initTrackFollowerData_temp_v0 *) temp_v0)->mC) = 0x2010;
        (((Rec_initTrackFollowerData_temp_v0 *) temp_v0)->mE) |= 0xC41;
        (((Rec_initTrackFollowerData_temp_v0 *) temp_v0)->m10) = (s32) (assetBlockBase + 0x57C);
        (((Rec_initTrackFollowerData_temp_v0 *) temp_v0)->m14) = (s32) (((Rec_initTrackFollowerData_playerNode *) playerNode)->m14);
        (((Rec_initTrackFollowerData_temp_v0 *) temp_v0)->m18) = (s32) (((Rec_initTrackFollowerData_playerNode *) playerNode)->m18);
        (((Rec_initTrackFollowerData_temp_v0 *) temp_v0)->m1C) = (s32) (((Rec_initTrackFollowerData_playerNode *) playerNode)->m1C);
*(int *) ((char *) (*(int *) ((char *) &trackFollowerData + 0x0)) + 0x6c) = -0x64;
*(int *) ((char *) (*(int *) ((char *) &trackFollowerData + 0x0)) + 0x30) = 0x400;
        (((Rec_initTrackFollowerData_trackFollowerData *) trackFollowerData)->mE) |= 0x441;
    }
}
