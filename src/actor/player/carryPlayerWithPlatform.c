#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct Sub {
    char pad00[0x14];
    s32 flags;
} Sub;

typedef struct Obj {
    char pad00[0x54];
    s32 x;
    s32 y;
    s32 z;
    char pad60[0xAC];
    s32 id;
    char pad110[0x4];
    Sub *sub;
    char pad118[0x14];
    s32 v12C;
} Obj;

typedef struct E0 {
    char pad00[0x8];
    s32 x;
    s32 y;
    s32 z;
} E0;

typedef struct Node {
    char pad00[0x20];
    struct Node *next;
    char pad24[0x14];
    Obj *obj;
} Node;

typedef struct S228C {
    char pad00[0xC];
    s32 f0C;
} S228C;

extern s32 updateMovingObject(s32, s32, Obj *);
extern Node *objectNodeList;
extern Obj *playerNode;
extern E0 *playerAnchorNode;
extern u16 targetMode;
extern S228C *D_8019228C;
extern s32 D_80192310;
extern Node *playerTaggedActor;

/* Runs while the player is in target mode 2 (riding a platform): moves the platform object, carries the player's anchor point with the player, and re-tags the object node that matches the player's id. */
void carryPlayerWithPlatform(void) {
    s32 carryDelta;
    Obj *taggedObj;
    Node *node;
    Sub *sub;

    D_80192310 = 0;
    if (targetMode == 2) {
        if (D_8019228C != 0) {
            carryDelta = D_8019228C->f0C - playerNode->id;
        } else {
            carryDelta = 0;
        }
        updateMovingObject(carryDelta, 0, playerNode);
        sub = playerNode->sub;
        playerAnchorNode->x += playerNode->x;
        playerAnchorNode->z += playerNode->z;
        if (sub->flags & 0x10) {
            playerAnchorNode->y = playerNode->v12C;
            playerNode->y = 0;
        }
        if (playerTaggedActor != 0) {
            for (node = objectNodeList; node != 0; node = node->next) {
                taggedObj = node->obj;
                if ((taggedObj != 0) && (taggedObj->id == playerNode->id)) {
                    playerTaggedActor = node;
                    break;
                }
            }
        }
    }
}
