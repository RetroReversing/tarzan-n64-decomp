typedef struct {
    s16 cos;
    s16 sin;
} TrigEntry;
extern TrigEntry angleCosTable[];
typedef struct { s32 x; s32 y; s32 z; } Vec3i;
typedef struct { char pad0[0x10]; s32 unk10; } Meter172C;
typedef struct { char pad0[0xA2]; s16 unkA2; } Player172C;
typedef struct { char pad0[0x8]; Vec3i pos; } Anchor172C;
typedef struct { char pad0[0xC]; s32 unkC; s32 unk10; s32 unk14; s32 unk18; } Comp172C;
extern Meter172C *playerMeter;
extern Player172C *playerNode;
extern Anchor172C *playerAnchorNode;
extern void *cameraActor;
extern s32 D_80246944;
extern s32 bobHeightTable;
void *findComponentByTag(void *owner, s32 flagsAndTag);

static inline s32 angleSin(s32 a) {
    return angleCosTable[a & 0xFFF].sin;
}
static inline s32 angleCos(s32 a) {
    return angleCosTable[a & 0xFFF].cos;
}

void func_8024172C_code_80240000_142EF0(void) {
    Comp172C *comp;
    Vec3i vec1;
    Vec3i vec2;
    s32 pad[6];
    s32 scale1, scale2;
    comp = findComponentByTag(cameraActor, 0x10000002);
    if (comp != NULL && D_80246944 == 0) {
        s32 x, y, z;
        scale1 = ((playerMeter->unk10 >> 8) * (0xFF - ((comp->unk10 * comp->unk18) >> 8))) >> 8;
        scale2 = ((comp->unkC >> 8) * comp->unk10) >> 8;
        vec1.x = (scale1 * angleSin(playerNode->unkA2)) >> 12;
        vec1.y = 0;
        vec1.z = (scale1 * angleCos(playerNode->unkA2)) >> 12;
        vec2.x = (scale2 * angleSin(comp->unk14 + 0x800)) >> 12;
        vec2.y = 0;
        vec2.z = (scale2 * angleCos(comp->unk14 + 0x800)) >> 12;
        x = vec1.x + vec2.x;
        y = vec1.y + vec2.y;
        z = vec1.z + vec2.z;
        playerAnchorNode->pos.y -= y;
        playerAnchorNode->pos.z -= z;
        playerAnchorNode->pos.x -= x;
    }
    {
        Comp172C *c = findComponentByTag(cameraActor, 0x10000002);
        if (c != NULL) { c->unk14 = 0; c->unkC = 0; c->unk10 = 0; c->unk18 = 0; bobHeightTable = 0; D_80246944 = 0; }
    }
}
