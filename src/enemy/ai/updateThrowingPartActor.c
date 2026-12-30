#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"

typedef struct {
    s32 x, y, z;
} Vec3i;

typedef struct {
    u8 pad0[0xC];
    u16 anim;
    u16 flags;
    s32 animData;
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x80];
    u16 rotX;
    u16 rotY;
    u16 rotZ;
    u16 padA6;
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 field_B4;
} ActorBody;

typedef struct {
    u8 pad0[0x38];
    ActorBody *body;
} Actor;

typedef struct {
    u8 pad0[0xC];
    s32 state;
    ActorBody *part;
    s32 duration;
    s32 arcIdx;
    s32 arcStep;
    s32 stepX;
    s32 stepY;
    s32 stepZ;
    s32 baseY;
    s32 timer;
    ActorBody *items[6];
    u8 pad4C[0x240];
    s32 bounceCount;
    s32 bounceScale;
    u8 pad294[0x28];
    s32 trackDone;
    s32 active;
} Comp;

void * findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void * playSfxAt(s32, void **, void *);
Actor * spawnActor(s32, s32, s32, u16, u16);
void startPadRumble(s32, s32, s8);
s16 stepActorTrack(void *);
s32 stepArcBounce(void *, void *);
s32 recordHitScore(void *, s32);
extern s32 cameraAngles[];
extern s32 arcHeightTable[];
extern s32 assetBlockBase;
extern ActorBody *playerNode;
extern Actor *cameraTrackedActor;

/* Runs a boss part that arcs toward the tracked actor, explodes with a rumble and spawns a burst, then keeps six orbiting items spinning around it while the track plays. */ void updateThrowingPartActor(Actor *arg0) {
    Comp *comp;
    ActorBody *part;
    ActorBody *a1, *a2, *v0_2, *temp_a1_2;
    Actor *spawned;
    s32 state;
    s32 dx, dz;
    s32 dy;
    
    s32 var_s3, var_s4;
    u8 *var_s0, *var_s1;

    comp = (Comp *)findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        state = comp->state;
        part = comp->part;
        switch (state) {
        case 7:
            if (cameraTrackedActor != NULL) {
                a1 = cameraTrackedActor->body;
                a2 = arg0->body;
                { s32 maxDist = 0x03170400;
                
                dx = a1->x - a2->x;
                dz = a1->z - a2->z;
                if (dx * dx + dz * dz < maxDist) {
                    dy = a1->y - a2->y;
                    comp->duration = 0x20;
                    comp->arcIdx = 0;
                    comp->arcStep = 0x100 / comp->duration;
                    dx -= 0x80; comp->stepX = dx / comp->duration;
                    comp->stepZ = dz / comp->duration;
                    comp->stepY = (dy - 0x300) / comp->duration;
                    comp->baseY = cameraTrackedActor->body->y;
                    v0_2 = cameraTrackedActor->body;
                    *(Vec3i *)&part->x = *(Vec3i *)&v0_2->x;
                    part->anim = 0x2027;
                    part->animData = assetBlockBase + 0x2E68;
                    comp->state = 0xB;
                    comp->timer = 0;
                }
                }
            }
            break;
        case 11:
            part->x -= comp->stepX;
            part->z -= comp->stepZ;
            part->y = (comp->baseY - ((arcHeightTable[comp->arcIdx] << 9) >> 12)) + (comp->stepY * comp->timer);
            comp->arcIdx = (comp->arcIdx + comp->arcStep) & 0xFF;
            comp->timer += 1;
            part->rotY += 0x100;
            part->rotX += 0x20;
            if (comp->timer >= comp->duration) {
                comp->state = 0xC;
            }
            break;
        case 12:
            part->flags &= 0x7FFF;
            spawned = spawnActor(part->x, part->y, part->z, 0x15DU, 0x11U);
            if (spawned != NULL) {
                spawned->body->field_B4 = 1;
                spawned->body->scaleX = 0x2AF8;
                spawned->body->scaleY = 0x2AF8;
                spawned->body->scaleZ = 0x2AF8;
            }
            cameraAngles[0x28/4] = 8;
            cameraAngles[0x2C/4] = state;
            startPadRumble(0, 2, 0xF);
            comp->state = 5;
            playSfxAt(0xFD, NULL, NULL);
            break;
        case 5:
            if (comp->trackDone == 0) {
                if (stepActorTrack(arg0) == 3) {
                    comp->trackDone = 1;
                }
                if (arg0->body->anim == 0x1B) {
                    comp->active = 1;
                }
            } else {
                arg0->body->anim = 0x2055;
            }
            if (comp->active != 0) {
                
                var_s4 = 0;
                var_s3 = 0x4C;
                var_s0 = (u8 *)comp;
                temp_a1_2 = NULL;
                var_s1 = (u8 *)comp;
                do {
                    temp_a1_2 = *(ActorBody **)(var_s1 + 0x34);
                    if (temp_a1_2 != NULL) {
                        
                        {
                            s32 ddx = playerNode->x - temp_a1_2->x;
                            s32 ddz = playerNode->z - temp_a1_2->z;
                            if (ddx * ddx + ddz * ddz < 0x4000) {
                            recordHitScore(arg0, 1);
                            (*(ActorBody **)(var_s1 + 0x34))->flags &= 0x7FFF;
                        }
                        }
                        if (*(s32 *)(var_s0 + 0x28C) < 5) {
                            if (stepArcBounce(*(ActorBody **)(var_s1 + 0x34), (u8 *)comp + var_s3) != 0) {
                                *(s32 *)(var_s0 + 0x290) >>= 1;
                                *(s32 *)(var_s0 + 0x28C) += 1;
                            }
                            (*(ActorBody **)(var_s1 + 0x34))->rotY += *(s32 *)(var_s0 + 0x290);
                            (*(ActorBody **)(var_s1 + 0x34))->rotZ += *(s32 *)(var_s0 + 0x290);
                            (*(ActorBody **)(var_s1 + 0x34))->rotX += *(s32 *)(var_s0 + 0x290);
                        }
                    }
                    
                    var_s3 += 0x60;
                    var_s0 += 8;
                    var_s4 += 1;
                    var_s1 += 4;
                } while (var_s4 < 6);
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

