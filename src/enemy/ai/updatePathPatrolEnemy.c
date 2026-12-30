#include "common_code_80240000_112060.h"

s32 checkActorHitBoxes(void *);
void *playSfxAt(s32, void **, void *);
void explodeActor(void *, s32);
s32 getAnchorDeltaSquared(void *);
void recordHitScore(void *, s32);
void func_80240048_code_80240000_112060(void *, void *, s32);
void setActorTrack(void *, s32);
s16 stepActorTrack(void *);
s32 isActorOutOfBounds(void *);
void freeActor(void *);
extern s32 trackPathTable;

/* Per-frame update for a patrol enemy that runs back and forth along its track path. Handles hit reactions and the approach/attack sequence (states 0x2C, 0x2D, 0x2E), and turns around at the path end. */ void updatePathPatrolEnemy(void *actor) {
    void *trackOwner;
    s32 pathEntry;
    s32 pathEntryOff;
    s32 pathEnd; s32 pathPos;
    s32 stepResult;

    trackOwner = *(void **)((s8 *)actor + 0x38);
    if (*(s16 *)((s8 *)actor + 0x3E) < 0) {
        explodeActor(actor, 1);
        return;
    }
    if (checkActorHitBoxes(actor) != 0) {
        playSfxAt(0x57, NULL, (s8 *)trackOwner + 0x14);
        if (--*(s32 *)((s8 *)actor + 0x4C) == 0) {
            explodeActor(actor, 1);
            return;
        }
    }
    if (*(u16 *)((s8 *)actor + 0x48) != 0 && getAnchorDeltaSquared(actor) <= 0x15F8F) {
        recordHitScore(actor, 8);
        if (*(u16 *)((s8 *)actor + 0x48) == 0x15) {
            *(u16 *)((s8 *)actor + 0x48) = 0;
            *(s32 *)((s8 *)actor + 0x50) = 0x1E;
        }
    }
    switch (*(u16 *)((s8 *)actor + 0x48)) {
    case 0x15:
    case 0x2C:
    case 0x2D:
        func_80240048_code_80240000_112060(actor, trackOwner, 0xC);
        break;
    case 0x2E:
        func_80240048_code_80240000_112060(actor, trackOwner, 0x32);
        break;
    case 0:
        pathEntry = *(s32 *)((s8 *)trackOwner + 0x110) * 4 + trackPathTable; pathEntryOff = *(s32 *)((s8 *)pathEntry + 4); pathEnd = *(s32 *)((s8 *)pathEntry + pathEntryOff + 8); pathPos = *(s32 *)((s8 *)trackOwner + 0x10C);
        if (--*(s32 *)((s8 *)actor + 0x50) == 0) {
            if (getAnchorDeltaSquared(actor) > 0x15FF4) {
                *(u16 *)((s8 *)actor + 0x48) = 0x15;
            } else {
                
                if (*(u8 *)((s8 *)trackOwner + 0x75) != 0) {
                    if ((pathEnd - pathPos) > 800) {
                        *(u16 *)((s8 *)actor + 0x48) = 0x29;
                        setActorTrack(actor, 5);
                        playSfxAt(0x100, NULL, (s8 *)trackOwner + 0x14);
                    } else {
                        *(s32 *)((s8 *)actor + 0x50) = 0x1E;
                    }
                } else {
                    if (pathPos > 800) {
                        *(u16 *)((s8 *)actor + 0x48) = 0x29;
                        setActorTrack(actor, 5);
                        playSfxAt(0x100, NULL, (s8 *)trackOwner + 0x14);
                    } else {
                        *(s32 *)((s8 *)actor + 0x50) = 0x1E;
                    }
                }
            }
        }
        break;
    }
    if (*(u16 *)((s8 *)actor + 0x48) == 0) { stepResult = 0; } else { stepResult = stepActorTrack(actor); }
    if (stepResult != 0) {
        switch (*(u16 *)((s8 *)actor + 0x48)) {
        case 0x15: {
            s32 entry = *(s32 *)((s8 *)trackOwner + 0x110) * 4 + trackPathTable;
            s32 entryOff = *(s32 *)((s8 *)entry + 4);
            s32 entryEnd = *(s32 *)((s8 *)entry + entryOff + 8);
            if ((entryEnd - *(s32 *)((s8 *)trackOwner + 0x10C)) < 0xC8) {
                *(u16 *)((s8 *)actor + 0x48) = 0x29;
                setActorTrack(actor, 5);
                stepActorTrack(actor);
            }
            } break;
        case 0x2C:
            playSfxAt(0xFE, NULL, (s8 *)trackOwner + 0x14);
            *(u16 *)((s8 *)actor + 0x48) = 0x2E;
            setActorTrack(actor, 3);
            stepActorTrack(actor);
            break;
        case 0x2E:
            if (*(s32 *)((s8 *)trackOwner + 0x10C) < 0xC8) {
                playSfxAt(0xFF, NULL, (s8 *)trackOwner + 0x14);
                *(u16 *)((s8 *)actor + 0x48) = 0x2D;
                setActorTrack(actor, 4);
                stepActorTrack(actor);
            }
            break;
        case 0x2D:
            *(u16 *)((s8 *)actor + 0x48) = 0x29;
            setActorTrack(actor, 5);
            stepActorTrack(actor);
            break;
        case 0x29:
            *(u8 *)((s8 *)trackOwner + 0x75) = ~*(u8 *)((s8 *)trackOwner + 0x75);
            *(u16 *)((s8 *)trackOwner + 0xA2) ^= 0x800;
            func_80240048_code_80240000_112060(actor, trackOwner, 0xC);
            if (*(u8 *)((s8 *)trackOwner + 0x75) == 0) {
                *(u16 *)((s8 *)actor + 0x48) = 0x15;
                setActorTrack(actor, 1);
                stepActorTrack(actor);
            } else {
                *(u16 *)((s8 *)actor + 0x48) = 0x2C;
                setActorTrack(actor, 2);
                stepActorTrack(actor);
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
