#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Track-path actor component, attached to an actor through +0x38. */
typedef struct TrackPathComponent {
    char pad0[0xE];
    u16 statusFlags;      /* 0x0E */
    s32 assetRef;         /* 0x10 */
    s32 posX;             /* 0x14 */
    s32 posY;             /* 0x18 */
    s32 posZ;             /* 0x1C */
    char pad20[0x34];
    s32 originX;          /* 0x54 */
    s32 originY;          /* 0x58 */
    s32 originZ;          /* 0x5C */
    char pad60[0x10];
    s32 moveMode;         /* 0x70 */
    char pad74[0x2E];
    s16 facing;           /* 0xA2 */
    char padA4[0x2];
    s16 pathStep;         /* 0xA6 */
    char padA8[0x60];
    s32 active;           /* 0x108 */
    s32 pathValue;        /* 0x10C */
    s32 pathNode;         /* 0x110 */
    char pad114[0x1E];
    u16 heading;          /* 0x132 */
} TrackPathComponent;

/* Track-path actor. Its component is at +0x38. */
typedef struct TrackPathActor {
    char pad0[0x38];
    TrackPathComponent *component;
    char pad3C[0x8];
    u16 flags44;
    char pad46[0x2];
    s16 unk48;
    s16 unk4A;
    s32 unk4C;
} TrackPathActor;

extern s32 * volatile trackPathTable;
extern s32 assetBlockBase;
extern s32 D_8024841C;
void actorUpdateTransform();
void *spawnActor();
void attachToOwner();
void *initTaggedComponent();
void freeActor();
void updateMirroredComponent();
extern s32 func_80247308_code_80240000;
extern s32 func_80247728_code_80240000;

/* Spawns a track-path actor for the given variant, binds it to the current path node, and sets up its component. */
void spawnTrackPathActor(s32 variant) {
    TrackPathActor *actor;
    TrackPathComponent *component;
    s32 nodeIndex;
    s32 nodeByteOffset;
    s32 *pathTable;
    s32 *pathTableBase;
    s32 entryByteOffset;
    s32 rowOffset;
    s32 rowIndex;
    u8 *rowPtr;

    actor = spawnActor(0, 0, 0, 0x106, 0x11);
    if (actor != NULL) {
        component = actor->component;
        if (component != NULL) {
            {
                u16 flags = component->statusFlags;
                nodeIndex = D_8024841C;
                component->pathStep = 0;
                component->statusFlags = flags | 0x200;
            }
            if (nodeIndex != -1) {
                do { component->pathNode = nodeIndex; } while (0);
                do { nodeByteOffset = nodeIndex * 4; } while (0);
                pathTable = trackPathTable;
                entryByteOffset = nodeByteOffset + 4;
                do { do { pathTableBase = trackPathTable; } while (0); } while (0);
                rowOffset = pathTable[nodeIndex + 1];
                rowIndex = *(s32 *)((s8 *)&func_80247728_code_80240000 + 0xB0 + (variant * 4));
                rowPtr = ((u8 *)pathTableBase + entryByteOffset) + rowOffset;
                component->pathValue = *(s32 *)(rowPtr + rowIndex * 0x1C + 0x3C);
            }
            component->active = 1;
            actorUpdateTransform(component);
            component->posY = component->originY;
            component->posX = component->originX;
            component->posZ = component->originZ;
            component->facing = (s16) (component->heading ^ 0x800);
            component->assetRef = assetBlockBase + 0x1878;
            attachToOwner(component);
            switch (variant) {
                case 1:
                    component->moveMode = 2;
                    break;
                case 2:
                    component->moveMode = 0;
                    break;
                default:
                    component->moveMode = 1;
                    break;
            }
            initTaggedComponent((s32) actor, (s8 *)&func_80247308_code_80240000 + 0x310);
            actor->unk48 = 0;
            actor->unk4C = 0;
            actor->unk4A = 0;
            updateMirroredComponent(actor, 0);
        }
    }
    if (actor->flags44 != 0) {
        freeActor(actor);
    }
}

