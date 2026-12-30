#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to func_801D1424 (matched), with its names changed by decompdecomp */
typedef struct SubNode {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u8 pad10[0x24];
    struct SubNode *next;
    u8 pad38[0x3C];
    u8 unk74;
} SubNode;

typedef struct Node {
    u8 pad0[0x34];
    SubNode *child;
} Node;

typedef struct Obj {
    u8 pad0[0x38];
    Node *node;
} Obj;

s32 freeActor(Obj *);

void func_801D1F28(Obj *arg0) {
    SubNode *cur;
    s32 flag = 0;

    if (arg0->node != NULL) {
        cur = arg0->node->child;
        while (cur != NULL) {
            if (cur->unk74 != 0) {
                cur->unk74--;
                flag = 1;
                if (cur->unk74 == 0) {
                    cur->unkE |= 0x8000;
                }
            } else if (cur->unkE & 0x8000) {
                cur->unkC++;
                if (cur->unkC >= 0x2054) {
                    cur->unkE = 0;
                }
                flag = 1;
            }
            cur = cur->next;
        }
    }
    if (!flag) {
        freeActor(arg0);
    }
}

