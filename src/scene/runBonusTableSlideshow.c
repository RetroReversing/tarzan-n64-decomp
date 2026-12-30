#include "common_local_source_296352746059.h"

void drawTextString(s16, s16, u8 *, s32);
extern s32 bonusSlideTimer;
extern u32 bonusSlidePage;
extern s32 buttonsPressed;
extern s32 closestPointOnSegmentXZ;
extern const char D_80169A18[];
extern const char D_80169B18[];
extern s32 distSqPointToSegment;
extern s32 distToPathSegment;
extern s32 findNearestPathPoint;
extern s32 findNearestPathSegment;
extern s32 refineNearestPathSegment;
extern s32 textFontId;
extern s32 updatePathFollow;

/* Runs the bonus table slideshow: arg0 != 0 restarts it; otherwise auto-advances pages every 250 frames or on button press and returns 1 once all pages have been shown. */ s32 runBonusTableSlideshow(s32 arg0) {
    s32 ret = 0;
    s32 y = 0;

    if (arg0 != 0) {
        bonusSlidePage = 0;
        bonusSlideTimer = 0xFA;
        return 0;
    }
    bonusSlideTimer--;
    if ((bonusSlideTimer <= 0) || (buttonsPressed & 0x8000)) {
        bonusSlideTimer = 0xFA;
        bonusSlidePage++;
    }
    textFontId = 1;
    switch (bonusSlidePage) {
    case 0: case 1: case 2: case 3: case 4: case 5:
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&updatePathFollow) + 0xDC, 0xFFFFFF);
        break;
    case 6: case 7: case 8:
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&updatePathFollow) + 0xFC, 0xFFFFFF);
        break;
    case 9: case 10: case 11:
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&updatePathFollow) + 0x110, 0xFFFFFF);
        break;
    case 12: case 13: case 14: case 15: case 16:
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&updatePathFollow) + 0x12C, 0xFFFFFF);
        break;
    case 17: case 18: case 19: case 20:
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&updatePathFollow) + 0x138, 0xFFFFFF);
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&updatePathFollow) + 0x154, 0xFFFFFF);
        break;
    }
    y += 0x10;
    switch (bonusSlidePage) {
    case 0:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&updatePathFollow) + 0x16C, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x178, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x188, 0x8080FF);
        y += 0x30; drawTextString(0x64, y, (unsigned char *)(&updatePathFollow) + 0x194, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x1A8, 0x8080FF);
        break;
    case 1:
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&updatePathFollow) + 0x1B4, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x1C0, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x1CC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x1DC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x1EC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x1FC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x210, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x21C, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x228, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x234, 0x8080FF);
        break;
    case 2:
        y += 0x30; drawTextString(0x64, y, (unsigned char *)(&updatePathFollow) + 0x248, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x254, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x260, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x270, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x280, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&updatePathFollow) + 0x28C, 0x8080FF);
        break;
    case 3:
        y += 0x30; drawTextString(0x64, y, (unsigned char *)(&updatePathFollow) + 0x298, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x14, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x28, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x38, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x44, 0x8080FF);
        break;
    case 4:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&findNearestPathSegment) + 0x54, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x5C, 0x8080FF);
        y += 0x30; drawTextString(0x64, y, (unsigned char *)(&findNearestPathSegment) + 0x6C, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x7C, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x8C, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x9C, 0x8080FF);
        break;
    case 5:
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&findNearestPathSegment) + 0xA8, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0xB4, 0x8080FF);
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&findNearestPathSegment) + 0xC4, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0xCC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0xDC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0xEC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0xF8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathSegment) + 0x104, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x18, 0x8080FF);
        break;
    case 6:
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x28, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x38, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x44, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x58, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x68, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x78, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&updatePathFollow) + 0x194, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x88, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x98, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0xA8, 0x8080FF);
        break;
    case 7:
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0xB4, 0xFFFF00);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0xD0, 0xFFFF00);
        drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0xDC, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0xE8, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x100, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x110, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x120, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x12C, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x140, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x150, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x16C, 0x8080FF);
        break;
    case 8:
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x17C, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x190, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x1A0, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x1AC, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&findNearestPathSegment) + 0xC4, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x1BC, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x1C8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x1D8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x1E8, 0x8080FF);
        break;
    case 9:
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x1F8, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x200, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x210, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x220, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x230, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x238, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x248, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x250, 0x8080FF);
        break;
    case 10:
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x25C, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x264, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x274, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distToPathSegment) + 0x27C, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0x10, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0x24, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0x30, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0x38, 0x8080FF);
        break;
    case 11:
        y += 0x30; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0x48, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0x50, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0x64, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0x70, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0x80, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0x88, 0x8080FF);
        break;
    case 12:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&distToPathSegment) + 0x44, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0x94, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0xA4, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0xB8, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0xCC, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&refineNearestPathSegment) + 0xE8, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&refineNearestPathSegment) + 0xF4, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathPoint) + 0x14, 0x8080FF);
        break;
    case 13:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&findNearestPathPoint) + 0x28, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathPoint) + 0x40, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&findNearestPathPoint) + 0x50, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&findNearestPathPoint) + 0x6C, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&findNearestPathPoint) + 0x80, 0xFFFF00);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&findNearestPathPoint) + 0x98, 0xFFFF00);
        drawTextString(0x118, y, (unsigned char *)(&findNearestPathPoint) + 0xA4, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&findNearestPathPoint) + 0xB4, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x18, 0x8080FF);
        break;
    case 14:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&findNearestPathSegment) + 0xA8, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x28, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x38, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x4C, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x58, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x68, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x78, 0x8080FF);
        break;
    case 15:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&findNearestPathSegment) + 0xC4, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x88, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x9C, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0xB4, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0xC8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0xD8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0xE8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0xF8, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x104, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x114, 0x8080FF);
        break;
    case 16:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x124, 0xFFFF00);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x138, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x144, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x150, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x15C, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x16C, 0x8080FF);
        y += 0x10; drawTextString(0x118, y, (unsigned char *)(&distSqPointToSegment) + 0x17C, 0x8080FF);
        break;
    case 17: {
        const char *s = D_80169A18;
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x188, 0xFFFF00);
        y += 0x10; drawTextString(0x64, y, (u8 *)s, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x1B0, 0x8080FF);
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x1D0, 0xFFFF00);
        y += 0x10; drawTextString(0x64, y, (u8 *)s, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x1DC, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x1EC, 0x8080FF);
        break;
    }
    case 18:
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x208, 0xFFFF00);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x21C, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x238, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x258, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x1EC, 0x8080FF);
        break;
    case 19: {
        const char *s = D_80169B18;
        y += 0x20; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x268, 0xFFFF00);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&distSqPointToSegment) + 0x27C, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (u8 *)s, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (unsigned char *)(&closestPointOnSegmentXZ) + 0x20, 0x8080FF);
        y += 0x10; drawTextString(0x64, y, (u8 *)s, 0x8080FF);
        break;
    }
    case 20:
        y += 0x20; drawTextString(-1, y, (unsigned char *)(&closestPointOnSegmentXZ) + 0x3C, 0xFFFFFF);
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&closestPointOnSegmentXZ) + 0x5C, 0xFFFFFF);
        y += 0x20; drawTextString(-1, y, (unsigned char *)(&closestPointOnSegmentXZ) + 0x70, 0xFFFFFF);
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&closestPointOnSegmentXZ) + 0x80, 0xFFFFFF);
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&closestPointOnSegmentXZ) + 0xA0, 0xFFFFFF);
        y += 0x10; drawTextString(-1, y, (unsigned char *)(&closestPointOnSegmentXZ) + 0xB4, 0xFFFFFF);
        break;
    default:
        ret = 1;
        break;
    }
    return ret;
}
