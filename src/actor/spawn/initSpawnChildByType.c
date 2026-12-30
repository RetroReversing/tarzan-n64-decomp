#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 freeActor(void *);
void attachToOwner(void *);
void *initTaggedComponent(s32, void *);
extern s32 assetBlockBase;
extern M2C_UNK updateActorTrackEffects;

/**
 * Spawn child init selected by the parent's track type.
 */
void initSpawnChildByType(void *owner) {
    s32 trackType;
    void *child;
    void *parent;
    void *parentTiming;

    child = M2C_FIELD(owner, M2C_UNK **, 0x38);
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x10) = 0;
        parent = M2C_FIELD(owner, M2C_UNK **, 0x34);
        if (parent != NULL) {
            parentTiming = M2C_FIELD(parent, M2C_UNK **, 0x10);
            if (parentTiming != NULL) {
                trackType = M2C_FIELD(parentTiming, s32 *, 0x10);
                switch (trackType) {
                case 0:
                    M2C_FIELD(child, s32 *, 0x10) = assetBlockBase + 0x24B4;
                    initTaggedComponent((s32) owner, (unsigned char *)(&updateActorTrackEffects) + 0x1BC);
                    break;
                case 1:
                    M2C_FIELD(child, s32 *, 0x10) = assetBlockBase + 0xD14;
                    initTaggedComponent((s32) owner, (unsigned char *)(&updateActorTrackEffects) + 0x1C8);
                    break;
                }
            }
        }
        if (M2C_FIELD(child, s32 *, 0x10) == 0) {
            M2C_FIELD(child, s32 *, 0x10) = (s32) (assetBlockBase + 0x24B4);
            initTaggedComponent((s32) owner, (unsigned char *)(&updateActorTrackEffects) + 0x1BC);
        }
        M2C_FIELD(child, s16 *, 0xA6) = 2;
        M2C_FIELD(child, s32 *, 0x40) = 0;
        attachToOwner(child);
        M2C_FIELD(child, u16 *, 0xE) = (u16) (M2C_FIELD(child, u16 *, 0xE) & 0x7FFF);
        M2C_FIELD(owner, s16 *, 0x48) = 0;
        return;
    }
    freeActor(owner);
}

