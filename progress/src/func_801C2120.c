void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
void setActorMoveSpeed(void *, void *, s32, s32);
void applyActorCommand(void *, void *, s16);
s32 func_80172110_code_8015C000(void *);
s32 func_80163F64_code_8015C000(void *);
void func_80167498_code_8015C000(void *, s32);
void setSequenceIndex(void *, s32);
s32 isActorOutOfBounds(void *);
void freeActor(void *);

extern s32 cameraActor;
extern void *contactActor;
extern s32 trackPathTable;

void func_801C2120(void *arg0) {
    s32 temp_s0;
    s32 posX;
    s32 pathEndX;
    s32 pathEntry;
    s32 pathOffset;
    void *body;
    void *comp;
    u8 facing;

    body = *(void **)((s8 *)arg0 + 0x38);
    if (body != NULL) {
        comp = findComponentByTag(arg0, 0x400);
        if (comp != NULL) {
            temp_s0 = stepActorTrack(arg0);
            setActorMoveSpeed(arg0, body, 0x14, 0xA);
            applyActorCommand(arg0, body, temp_s0);
            pathEntry = *(s32 *)((s8 *)body + 0x110) * 4 + trackPathTable;
            posX = *(s32 *)((s8 *)body + 0x10C);
            pathOffset = *(s32 *)((s8 *)pathEntry + 4);
            pathEndX = *(s32 *)((s8 *)pathEntry + pathOffset + 8);
            if (func_80172110_code_8015C000(body) != 0) {
                contactActor = body;
            }
            if (func_80163F64_code_8015C000(arg0) != 0) {
                func_80167498_code_8015C000(arg0, cameraActor);
            }
            switch (*(u16 *)((s8 *)arg0 + 0x48)) {
            case 0:
                *(u16 *)((s8 *)arg0 + 0x48) = 3;
                *(u16 *)((s8 *)arg0 + 0x4A) |= 1;
                setSequenceIndex(comp, 2);
                break;
            case 2:
                facing = *(u8 *)((s8 *)body + 0x75);
                if (facing != 0) {
                    if (posX < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                } else {
                    if ((pathEndX - posX) < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                }
                break;
            case 3:
                facing = *(u8 *)((s8 *)body + 0x75);
                if (facing != 0) {
                    if (posX < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                } else {
                    if ((pathEndX - posX) < 0x12D) {
                        *(u8 *)((s8 *)body + 0x75) = ~facing;
                    }
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
