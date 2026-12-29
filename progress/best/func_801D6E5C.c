/* identical to updateSprayActor (matched), with its names changed by decompdecomp */
void playSfxAt(s32, s32, s32);
void spawnActor(s32, s32, s32, s32, s32);
void freeActor(void *);
s32 isActorOutOfBounds(void *);
void spawnRandomizedSpray(s32, s32, s32, s32 *);
s32 checkActorHitBoxes(void);
extern s32 sprayHitCount[];
extern s16 D_8024951C[];
extern s32 D_80249530[];
extern s32 D_8024954C[];

typedef struct {
    u8 pad0[0x14];
    s32 m14;
    s32 m18;
    s32 m1C;
    u8 pad20[0x88];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    u8 padB4[0x58];
    s32 m10C;
    s32 m110;
} Sub;

typedef struct {
    u8 pad0[0x38];
    Sub *m38;
    u8 pad3C[0xE];
    u16 m4A;
    s32 m4C;
    s32 m50;
} Obj;

void func_801D6E5C(Obj *arg0) {
    Sub *s0;
    s32 v0;
    s32 s2;
    s32 a3;

    s0 = arg0->m38;
    if (s0 != NULL) {
        v0 = checkActorHitBoxes();
        if (arg0->m4A == 0) {
            if (v0 != 0) {
                playSfxAt(0x109, 0, (s32)&s0->m14);
                s2 = arg0->m50;
                arg0->m4C = 9;
                arg0->m4A = 1;
                a3 = D_8024954C[sprayHitCount[s2]];
                if (a3 != -1) {
                    if (a3 != 0) {
                        spawnRandomizedSpray(a3, s0->m110, s0->m10C, D_80249530);
                    } else {
                        spawnActor(s0->m14, s0->m18 - 0x180, s0->m1C, 0x14, 0x11);
                    }
                    sprayHitCount[s2]++;
                } else {
                    spawnActor(s0->m14, s0->m18 - 0x180, s0->m1C, 0x14, 0x11);
                }
            }
        } else {
            a3 = arg0->m4C; a3--;
            if (a3 < 0) {
                arg0->m4A = 0;
            } else {
                s0->mA8 -= D_8024951C[a3];
                s0->mAC += D_8024951C[a3];
                s0->mB0 -= D_8024951C[a3];
            }
            arg0->m4C = a3;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
