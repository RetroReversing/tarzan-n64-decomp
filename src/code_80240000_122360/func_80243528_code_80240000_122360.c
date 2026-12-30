#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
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
extern s32 cameraState;
extern s32 nearTargetTriggered;
s32 freeActor(Obj *arg0);
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2E];
    s32 m3C;
    char pad40[0x2C];
    s32 m6C;
    char pad70[0x32];
    s16 mA2;
    char padA4[0x2];
    s16 mA6;
} Rec_func_80243528_code_80240000_122360_temp_a1;
typedef struct {
    char pad0[0x44];
    u16 m44;
    char pad46[0x2];
    s16 m48;
} Rec_func_80243528_code_80240000_122360_arg0;

void func_80243528_code_80240000_122360(Obj *arg0) {
    Obj *temp_a1;

    temp_a1 = arg0->childList;
    if (temp_a1 != NULL) {
        (((Rec_func_80243528_code_80240000_122360_temp_a1 *) temp_a1)->m3C) = -0x100;
        (((Rec_func_80243528_code_80240000_122360_temp_a1 *) temp_a1)->mA6) = 1;
        (((Rec_func_80243528_code_80240000_122360_temp_a1 *) temp_a1)->mA2) = 0x400;
        (((Rec_func_80243528_code_80240000_122360_temp_a1 *) temp_a1)->m6C) = -0x1E;
        temp_a1->prev = cameraState;
        (((Rec_func_80243528_code_80240000_122360_arg0 *) arg0)->m48) = (s16) nearTargetTriggered;
        if (nearTargetTriggered != 0) {
            (((Rec_func_80243528_code_80240000_122360_temp_a1 *) temp_a1)->mC) = 0x2010;
        } else {
            (((Rec_func_80243528_code_80240000_122360_temp_a1 *) temp_a1)->mC) = 0x200F;
        }
    }
    if ((((Rec_func_80243528_code_80240000_122360_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

