#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[8];
} TableEntry;

typedef struct {
    u8 pad0[0x7A];
    s16 unk7A;
    s16 unk7C;
    u8 pad7E[2];
    s16 unk80;
    u8 pad82[0x1E];
    s16 unkA0;
} S1;

typedef struct {
    u8 pad0[0xE];
    u16 state;
    u16 tableIndex;
    u16 running;
    s32 speed;
    s32 accel;
    s32 decel;
    s32 maxSpeed;
} SpinComp;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x10];
    S1 *body;
} Arg0;

s32 freeActor(Arg0 *);
s32 addToListHead(char *, Arg0 *);
SpinComp *findComponentByTag(Arg0 *, s32);
s32 isActorOutOfBounds(Arg0 *);
s32 updateSpinnerRange(S1 *, SpinComp *);
extern TableEntry *spinSpeedTable;
extern char objectNodeList[];
extern s32 playerLoopCount;

/* Spinner actor: runs the speed state machine in its spin component. State 2 accelerates and 4 and 8 decelerate,
 * stepping through spinSpeedTable each time. The body's spin velocity follows the current speed. */
void updateSpinnerActor(Arg0 *arg0) {
    S1 *body;
    SpinComp *spin;
    s32 tableIdx;
    u16 entry;
    s32 velocity;
    s32 velocity2;

    body = arg0->body;
    if (body != NULL) {
        spin = findComponentByTag(arg0, 0x08000000);
        if (spin != NULL) {
            updateSpinnerRange(body, spin);
            if ((arg0->unk24 == 0) && (spin->running != 0)) {
                addToListHead(objectNodeList, arg0);
            }
            switch (spin->state) {
            case 1:
                body->unkA0 = 0;
                body->unk7A = 0;
                body->unk7C = -1;
                spin->tableIndex = 0;
                break;
            case 2:
                spin->speed += spin->accel;
                if (spin->speed > spin->maxSpeed) {
                    spin->speed = spin->maxSpeed;
                }
                tableIdx = ++spin->tableIndex;
                if (spinSpeedTable[tableIdx].unk0 < 0) {
                    tableIdx = spinSpeedTable[tableIdx].unk2;
                    spin->tableIndex = tableIdx;
                }
                entry = spinSpeedTable[tableIdx].unk2;
                if (entry & 0x800) {
                    tableIdx = entry | 0xF800;
                } else {
                    tableIdx = entry & 0x7FF;
                }
                velocity = (s16)tableIdx * spin->speed;
                body->unk7A = playerLoopCount + 1;
                body->unkA0 = velocity >> 8;
                body->unk80 = -(body->unkA0 + (body->unkA0 >> 2));
                break;
            case 4:
                spin->speed -= spin->decel;
                if (spin->speed < 0) {
                    spin->speed = 0;
                    spin->state = 1;
                }
                tableIdx = ++spin->tableIndex;
                if (spinSpeedTable[tableIdx].unk0 < 0) {
                    tableIdx = spinSpeedTable[tableIdx].unk2;
                    spin->tableIndex = tableIdx;
                }
                entry = spinSpeedTable[tableIdx].unk2;
                if (entry & 0x800) {
                    tableIdx = entry | 0xF800;
                } else {
                    tableIdx = entry & 0x7FF;
                }
                velocity2 = (s16)tableIdx * spin->speed;
                body->unk7C = -1;
                body->unk7A = playerLoopCount + 1;
                body->unkA0 = velocity2 >> 8;
                body->unk80 = -(body->unkA0 + (body->unkA0 >> 2));
                break;
            case 8:
                spin->speed -= spin->decel;
                if (spin->speed < 0) {
                    spin->speed = 0;
                    spin->state = 1;
                }
                tableIdx = ++spin->tableIndex;
                if (spinSpeedTable[tableIdx].unk0 < 0) {
                    tableIdx = spinSpeedTable[tableIdx].unk2;
                    spin->tableIndex = tableIdx;
                }
                entry = spinSpeedTable[tableIdx].unk2;
                if (entry & 0x800) {
                    tableIdx = entry | 0xF800;
                } else {
                    tableIdx = entry & 0x7FF;
                }
                body->unkA0 = ((s16)tableIdx * spin->speed) >> 8;
                body->unk80 = -(body->unkA0 + (body->unkA0 >> 2));
                break;
            default:
                body->unkA0 = 0;
                body->unk7A = 0;
                body->unk7C = -1;
                spin->tableIndex = 0;
                break;
            }
        }
    } else {
        freeActor(arg0);
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

