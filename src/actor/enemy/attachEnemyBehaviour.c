#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
s32 freeActor(void *);
void *spawnComponent(void *, s32, s32);

/* Attaches a 0x18-byte behaviour node to an enemy that has a component, copying the spawn record's behaviour count into the component's timers; frees the enemy if the node can't be allocated. */ void *attachEnemyBehaviour(u8 *enemy) {
    u8 *component;
    u8 *node;
    u8 *record;
    u8 *params;
    s32 stride;

    component = *(u8 **)(enemy + 0x38);
    node = NULL;
    if (component != NULL) {
        node = spawnComponent(enemy, 0x18, 0x10000000);
        if (node != NULL) {
            *(s32 *)(node + 0xC) = 0;
            *(s32 *)(node + 0x10) = 0;
            *(s32 *)(node + 0x14) = 0;
            record = *(u8 **)(enemy + 0x34);
            *(s16 *)(enemy + 0x48) = 0;
            *(s16 *)(enemy + 0x4A) = 0;
            if (record != NULL) {
                params = *(u8 **)(record + 0x10);
                if (params != NULL && *(s32 *)(params + 0x10) != 0) {
                    *(s32 *)(component + 0xB4) = 1;
                    stride = *(s32 *)(params + 0x10) * 0x10;
                    *(s32 *)(component + 0xB0) = stride;
                    *(s32 *)(component + 0xAC) = stride;
                    *(s32 *)(component + 0xA8) = stride;
                }
            }
        } else {
            freeActor(enemy);
        }
    }
    return node;
}

