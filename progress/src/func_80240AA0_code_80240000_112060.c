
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

void func_80240AA0_code_80240000_112060(void *arg0) {
    void *obj;
    s32 pathEntry;
    s32 pathEntryOff;
    s32 pathEnd; s32 pathPos;
    s32 trackRes;

    obj = *(void **)((s8 *)arg0 + 0x38);
    if (*(s16 *)((s8 *)arg0 + 0x3E) < 0) {
        explodeActor(arg0, 1);
        return;
    }
    if (checkActorHitBoxes(arg0) != 0) {
        playSfxAt(0x57, NULL, (s8 *)obj + 0x14);
        if (--*(s32 *)((s8 *)arg0 + 0x4C) == 0) {
            explodeActor(arg0, 1);
            return;
        }
    }
    if (*(u16 *)((s8 *)arg0 + 0x48) != 0 && getAnchorDeltaSquared(arg0) <= 0x15F8F) {
        recordHitScore(arg0, 8);
        if (*(u16 *)((s8 *)arg0 + 0x48) == 0x15) {
            *(u16 *)((s8 *)arg0 + 0x48) = 0;
            *(s32 *)((s8 *)arg0 + 0x50) = 0x1E;
        }
    }
    switch (*(u16 *)((s8 *)arg0 + 0x48)) {
    case 0x15:
    case 0x2C:
    case 0x2D:
        func_80240048_code_80240000_112060(arg0, obj, 0xC);
        break;
    case 0x2E:
        func_80240048_code_80240000_112060(arg0, obj, 0x32);
        break;
    case 0:
        pathEntry = *(s32 *)((s8 *)obj + 0x110) * 4 + trackPathTable; pathEntryOff = *(s32 *)((s8 *)pathEntry + 4); pathEnd = *(s32 *)((s8 *)pathEntry + pathEntryOff + 8); pathPos = *(s32 *)((s8 *)obj + 0x10C);
        if (--*(s32 *)((s8 *)arg0 + 0x50) == 0) {
            if (getAnchorDeltaSquared(arg0) > 0x15FF4) {
                *(u16 *)((s8 *)arg0 + 0x48) = 0x15;
            } else {
                
                if (*(u8 *)((s8 *)obj + 0x75) != 0) {
                    if ((pathEnd - pathPos) > 800) {
                        *(u16 *)((s8 *)arg0 + 0x48) = 0x29;
                        setActorTrack(arg0, 5);
                        playSfxAt(0x100, NULL, (s8 *)obj + 0x14);
                    } else {
                        *(s32 *)((s8 *)arg0 + 0x50) = 0x1E;
                    }
                } else {
                    if (pathPos > 800) {
                        *(u16 *)((s8 *)arg0 + 0x48) = 0x29;
                        setActorTrack(arg0, 5);
                        playSfxAt(0x100, NULL, (s8 *)obj + 0x14);
                    } else {
                        *(s32 *)((s8 *)arg0 + 0x50) = 0x1E;
                    }
                }
            }
        }
        break;
    }
    if (*(u16 *)((s8 *)arg0 + 0x48) == 0) { trackRes = 0; } else { trackRes = stepActorTrack(arg0); }
    if (trackRes != 0) {
        switch (*(u16 *)((s8 *)arg0 + 0x48)) {
        case 0x15: {
            s32 e = *(s32 *)((s8 *)obj + 0x110) * 4 + trackPathTable;
            s32 eo = *(s32 *)((s8 *)e + 4);
            s32 pe = *(s32 *)((s8 *)e + eo + 8);
            if ((pe - *(s32 *)((s8 *)obj + 0x10C)) < 0xC8) {
                *(u16 *)((s8 *)arg0 + 0x48) = 0x29;
                setActorTrack(arg0, 5);
                stepActorTrack(arg0);
            }
            } break;
        case 0x2C:
            playSfxAt(0xFE, NULL, (s8 *)obj + 0x14);
            *(u16 *)((s8 *)arg0 + 0x48) = 0x2E;
            setActorTrack(arg0, 3);
            stepActorTrack(arg0);
            break;
        case 0x2E:
            if (*(s32 *)((s8 *)obj + 0x10C) < 0xC8) {
                playSfxAt(0xFF, NULL, (s8 *)obj + 0x14);
                *(u16 *)((s8 *)arg0 + 0x48) = 0x2D;
                setActorTrack(arg0, 4);
                stepActorTrack(arg0);
            }
            break;
        case 0x2D:
            *(u16 *)((s8 *)arg0 + 0x48) = 0x29;
            setActorTrack(arg0, 5);
            stepActorTrack(arg0);
            break;
        case 0x29:
            *(u8 *)((s8 *)obj + 0x75) = ~*(u8 *)((s8 *)obj + 0x75);
            *(u16 *)((s8 *)obj + 0xA2) ^= 0x800;
            func_80240048_code_80240000_112060(arg0, obj, 0xC);
            if (*(u8 *)((s8 *)obj + 0x75) == 0) {
                *(u16 *)((s8 *)arg0 + 0x48) = 0x15;
                setActorTrack(arg0, 1);
                stepActorTrack(arg0);
            } else {
                *(u16 *)((s8 *)arg0 + 0x48) = 0x2C;
                setActorTrack(arg0, 2);
                stepActorTrack(arg0);
            }
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
