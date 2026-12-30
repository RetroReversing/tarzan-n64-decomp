s32 angleDelta(s32, s32); /* matched callee */
s32 arcTan2(s32, s32); /* matched callee */
void *findComponentByTag(void *, s32); /* matched callee */
s32 sampleTrackPathAtTime(s32, s32, s32); /* matched callee */
void func_80168750_code_8015C000(void *);
void func_801690AC_code_8015C000(void *, s32);
void func_80169CE0_code_8015C000(void *, s32, s32, void *, s32);
void func_80240F44_code_80240000_E1400(void);

extern s32 D_80246F90;
extern s32 D_80246F94;
extern s32 D_80246FA0;
extern s32 D_802473B0;
extern void *cameraActor;
extern u16 playerMode;
extern void *playerNode;

typedef struct {
    s32 m0, m4, m8, mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 pad1C[3];
    s32 m28, m2C;
    s32 *m30;
    s32 m34, m38;
    char pad3C[0x10];
    s32 m4C, m50, m54;
    s32 m58, m5C, m60;
    s32 m64, m68;
} Node;

typedef struct {
    char pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    char pad20[0x82];
    s16 angle;
} PNode;

typedef struct {
    s32 m0, m4, m8;
    char padC[0x10];
    s32 m1C;
    s32 m20;
    s32 m24;
} Seg;

typedef struct {
    char pad0[0x38];
    s32 m38;
} CamActor;

void func_80240FA8_code_80240000_E1400(void) {
    Node *node;
    s32 radius = 0x52;
    s32 time;
    Seg *seg;

    func_80168750_code_8015C000(cameraActor);
    (*(void (**)(void))((u8 *)&D_802473B0 + (playerMode * 8)))();
    if (D_80246F90 != 0) {
        node = findComponentByTag(cameraActor, 0x10000018);
        if (node != NULL) {
            func_801690AC_code_8015C000(node, ((CamActor *)cameraActor)->m38 + 0x14);
            if (D_80246F94 != 0) {
                node->m28 = 0;
                node->m68 = -1;
                node->m64 = 0;
            }
            if (node->m28 != 0 && node->m4C <= (radius + 8) * (radius + 8) && node->m50 == 0) {
                node->m68 = 1;
            }
            if (node->m68 == 1) {
                time = node->m64;
                if (time >= node->m30[1]) {
                    node->m68 = 0;
                } else {
                    seg = (Seg *)sampleTrackPathAtTime(node->m28, time, (s32)&node->m58);
                    if (seg != NULL) {
                        ((PNode *)playerNode)->angle += angleDelta(
                            ((PNode *)playerNode)->angle,
                            arcTan2(seg->m1C - seg->m0, seg->m24 - seg->m8) + 0x800
                        ) >> 1;
                    }
                    ((PNode *)playerNode)->x = node->m58;
                    ((PNode *)playerNode)->z = node->m60;
                    node->m64 += 0x3C;
                }
            } else {
                func_80169CE0_code_8015C000(playerNode, node->m10, 1, &node->m18, radius);
            }
        }
        node = findComponentByTag(cameraActor, 0x10000019);
        if (node != NULL) {
            func_801690AC_code_8015C000(node, ((CamActor *)cameraActor)->m38 + 0x14);
            func_80169CE0_code_8015C000(playerNode, node->m10, 0, &node->m18, radius);
        }
        if (D_80246FA0 > 0) {
            D_80246FA0--;
        }
        func_80240F44_code_80240000_E1400();
    }
}
