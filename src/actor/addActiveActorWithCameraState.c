#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000B3E8(void **, void *);
void func_8000AD60(void *);
extern s32 D_8008A780;
extern void *D_8009ED00;
typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
} RecA;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
} RecB;

/* Links the actor into the active actor list. If its record at +0x38 exists, marks it and stores
 * the camera state there. Frees the actor when its flag at +0x44 is set. */
void addActiveActorWithCameraState(void *actor) {
    void *record;

    record = ((RecA *) actor)->m38;
    if (record != 0) {
        ((RecB *) record)->mC = 1;
        ((RecB *) record)->m10 = (s32) D_8008A780;
    }
    func_8000B3E8(&D_8009ED00, actor);
    if (((RecA *) actor)->m44 != 0) {
        func_8000AD60(actor);
    }
}
