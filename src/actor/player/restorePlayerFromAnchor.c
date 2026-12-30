#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 getActorSegmentWorldPos(void *, s32, s32);
s32 freeActor(void *);
s32 updateMirroredComponent(void *, s32);
s32 updateCameraMode(s32);
s16 applyActorRecord(void *, void *);
s32 func_80234050(void *, void *, s32);
extern s8 arcTanTable[];
extern void *playerMeter;
extern s16 playerStatusFlags;
extern void *playerNode;
extern void *playerAnchorNode;
extern s16 targetMode;
extern u16 playerTargetHeading;
extern s8 func_80244240_code_80240000[];

/* Runs when a spawned actor's linked component is in state 2 and still active: copies the component's heading into its link, places the anchor, and when the linked actor has bit 0 set, resets the player meter and state, reloads the player record, copies the anchor position into the player node, and frees the actor. */ /* Runs when a spawned actor's linked component is in state 2 and still active. Copies the component's heading into its link, places the anchor, and when the linked actor has bit 0 set, resets the player meter and state, loads the player record, copies the anchor position into the player node, runs the anchor update, sets the camera mode, and frees actor. */ void restorePlayerFromAnchor(void *actor) {
    s32 temp_a2;
    void *linkedActor;
    void *comp;
    void *compLink;
    void *meter;
    void *node;
    s32 anchorX;
    u16 heading;

    comp = M2C_FIELD(actor, void **, 0x38);
    if (comp != NULL) {
        compLink = M2C_FIELD(comp, void **, 0x34);
        if (compLink != NULL) {
            M2C_FIELD(compLink, u16 *, 0xA2) = (u16) M2C_FIELD(comp, u16 *, 0xA2);
            getActorSegmentWorldPos(comp, (s32)compLink + 0x14, 7);
        }
        if ((M2C_FIELD(actor, u16 *, 0x48) == 2) && (M2C_FIELD(comp, s32 *, 0x110) != -1)) {
            updateMirroredComponent(actor, 0xA0);
            linkedActor = M2C_FIELD(comp, void **, 0x114);
            M2C_FIELD(comp, s32 *, 0x18) = (s32) (M2C_FIELD(comp, s32 *, 0x18) + M2C_FIELD(comp, s32 *, 0x58));
            if ((linkedActor != NULL) && (M2C_FIELD(linkedActor, s32 *, 0x14) & 1)) {
                meter = playerMeter;
                playerStatusFlags = 0;
                *(s32 *)(arcTanTable + 0x408) = 0;
                M2C_FIELD(meter, s8 *, 0xD) = 0;
                node = playerNode;
                M2C_FIELD(meter, s32 *, 0x1C) = 0;
                M2C_FIELD(meter, s32 *, 0x10) = 0;
                M2C_FIELD(meter, s32 *, 0x14) = 0;
                M2C_FIELD(meter, s32 *, 0x20) = 0;
                M2C_FIELD(meter, s32 *, 0x2C) = 0;
                temp_a2 = applyActorRecord(node, func_80244240_code_80240000 + 0x3D0);
                heading = M2C_FIELD(playerNode, u16 *, 0xA2);
                targetMode = temp_a2;
                playerTargetHeading = heading;
                anchorX = M2C_FIELD(playerAnchorNode, s32 *, 0xC);
                temp_a2 = M2C_FIELD(playerAnchorNode, s32 *, 0x10);
                M2C_FIELD(playerNode, s32 *, 0x48) = (s32) M2C_FIELD(playerAnchorNode, s32 *, 8);
                M2C_FIELD(playerNode, s32 *, 0x4C) = anchorX;
                M2C_FIELD(playerNode, s32 *, 0x50) = temp_a2;
                func_80234050(playerAnchorNode, playerNode, temp_a2);
                updateCameraMode(1);
                freeActor(actor);
            }
        }
    }
}

