#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(void *owner, s32 size, s32 nodeType);
void *attachActorDataBlock(void *owner, s32 blockFlags);
extern s32 cameraState;
extern s32 assetBlockBase;

typedef struct { char pad0[0xC]; s16 spriteId; u16 flags; s32 texture; s32 posX; s32 posY; s32 posZ; char pad20[0x4C]; s32 unk6C; char pad70[0x36]; s16 unkA6; char padA8[0xC]; s32 enabled; } IconActor;
typedef struct { char pad0[0x34]; char *record; IconActor *ownIcon; } IconOwner;
typedef struct { s32 unk0; s32 variant; } IconInfo;
typedef struct { s32 x, y, z, unk0C; } IconOffset;
typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C; char pad30[0x10]; s32 offsetX, offsetY; char pad48[0x18]; } IconPart;
typedef struct { s32 unk0, unk4, unk8; s32 type; s32 unk10; IconActor *icons[3]; IconPart parts[3]; IconOffset offsets[3]; s32 unk170[3]; } IconGroup;

/* Spawns the owner's icon group: a group object with three child icons placed left, centre and right of the owner's icon. Each icon gets an art id and texture chosen by info->variant. */
void spawnIconGroup(IconOwner *owner) {
    IconInfo *info;
    IconGroup *group;
    IconActor *icon;
    IconPart *part;
    s32 index;

    info = 0;
    owner->ownIcon->flags |= 0x800;
    if (owner->record != 0) {
        info = *(IconInfo **)(owner->record + 0x10);
        if (info->variant == 0) {
            owner->ownIcon->texture = cameraState;
            owner->ownIcon->spriteId = 0x2007;
        }
        if (info->variant == 1) {
            owner->ownIcon->texture = assetBlockBase + 0x2E68;
            owner->ownIcon->spriteId = 0x2056;
        }
    }
    owner->ownIcon->unkA6 = 0;
    group = spawnComponent(owner, 0x17C, 0x10000000);
    if (group != 0) {
        index = 0;
        group->type = 7;
        for (; index < 3; index++) {
            icon = attachActorDataBlock(owner, index + 4);
            if (icon != 0) {
                group->icons[index] = icon;
                group->unk10 = 0;
                icon->unkA6 = 0;
                if (index == 0) icon->posX = owner->ownIcon->posX - 0x12C;
                if (index == 1) icon->posX = owner->ownIcon->posX;
                if (index == 2) icon->posX = owner->ownIcon->posX + 0x12C;
                icon->enabled = 1;
                *(s32 *)((char *)group + 0x170 + index * 4) = 0;
                icon->posY = owner->ownIcon->posY - 0x80;
                icon->posZ = owner->ownIcon->posZ;
                if (index == 0) {
                    if (info->variant == 1) {
                        icon->spriteId = 0x2051;
                        icon->texture = assetBlockBase + 0x2E68;
                    }
                    if (info->variant == 0) {
                        icon->spriteId = 0x2008;
                        icon->texture = cameraState;
                    }
                }
                if (index == 1) {
                    if (info->variant == 1) {
                        icon->spriteId = 0x2052;
                        icon->texture = assetBlockBase + 0x2E68;
                    }
                    if (info->variant == 0) {
                        icon->spriteId = 0x2009;
                        icon->texture = cameraState;
                    }
                }
                if (index == 2) {
                    if (info->variant == 1) {
                        icon->spriteId = 0x2053;
                        icon->texture = assetBlockBase + 0x2E68;
                    }
                    if (info->variant == 0) {
                        icon->spriteId = 0x200A;
                        icon->texture = cameraState;
                    }
                }
                if (index == 0) {
                    group->offsets[0].x = -0x20;
                    group->offsets[0].y = 4;
                    group->offsets[0].z = -0x40;
                }
                if (index == 1) {
                    group->offsets[1].x = -0x20;
                    group->offsets[1].y = 6;
                    group->offsets[1].z = -0x20;
                }
                if (index == 2) {
                    group->offsets[2].x = 0x20;
                    group->offsets[2].y = 0x13;
                    group->offsets[2].z = 0x50;
                }
                icon->unk6C = -0x80;
                icon->flags &= 0x7FFF;
                part = &group->parts[index];
                if (index == 0) {
                    part->offsetX = -0x14;
                    part->offsetY = -0x14;
                }
                if (index == 1) {
                    part->offsetX = -0x12;
                    part->offsetY = -0x28;
                }
                if (index == 2) {
                    part->offsetX = 0;
                    part->offsetY = -0x3C;
                }
                part->unkC = 4;
                part->unk10 = 0;
                part->unk2C = 2;
                if (index == 0) part->unk18 = 0x64;
                if (index == 1) part->unk18 = 0x69;
                if (index == 2) part->unk18 = 0x6E;
                part->unk24 = owner->ownIcon->posY;
            }
        }
    }
}
