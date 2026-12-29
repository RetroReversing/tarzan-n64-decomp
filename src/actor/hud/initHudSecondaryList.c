#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Copy16;

extern s32 startupConfigVariant;
extern s32 assetBlockBase;
extern s32 *hudSecondaryInfoPtr;
extern s32 D_801900FC;
extern s32 D_80190688;
extern s16 D_80190694;
extern s16 D_80190698;
extern s16 D_8019069A;
extern s32 D_8019069C;
extern s32 D_801906A0;
extern s32 D_801906A4;
extern s32 D_801906A8;
extern s32 D_801906BC;
extern s16 D_801906C0;
extern s16 D_801906E8;
extern s16 D_80190710;
extern s32 D_80191188;
extern s16 D_80191194;
extern s16 D_80191196;
extern s32 D_80191198;
extern s32 *D_801911C0;
extern s32 D_801911DC;
extern s32 D_801911E0;

/* Points the secondary HUD info at its static record, sets its default state and fills the four list entries from it. */
void initHudSecondaryList(void) {
    s32 i;
    s32 off;
    s16 *p;
    s8 *q;

    hudSecondaryInfoPtr = &D_80191188;
    D_801911C0 = &D_80190688;
    D_80191196 = 0x521;
    D_801911DC = 0x10000;
    D_80191194 = 0;
    D_80191198 = assetBlockBase + 0x6C;
    if (startupConfigVariant == 1) {
        D_801911E0 = -0xA00;
    } else {
        D_801911E0 = 0;
    }
    i = 0;
    hudSecondaryInfoPtr[0x5C / 4] = 0;
    hudSecondaryInfoPtr[0x30 / 4] = 0x600;
    p = &D_80190694;
    *p = 4;
    do {
        s32 v = hudSecondaryInfoPtr[0x10 / 4];
        off = i * 0x28;
        *(u16 *)((s8 *)&D_8019069A + off) = 0x8521;
        *(s32 *)((s8 *)&D_801906A0 + off) = 0;
        *(s32 *)((s8 *)&D_801906A4 + off) = 0;
        *(s32 *)((s8 *)&D_801906A8 + off) = 0;
        *(s32 *)((s8 *)&D_8019069C + off) = v;
        q = (s8 *)p + 0x18;
        *(Copy16 *)(q + off) = *(Copy16 *)((s8 *)hudSecondaryInfoPtr + 0x20);
        *(s32 *)((s8 *)&D_801906BC + off) = hudSecondaryInfoPtr[0x30 / 4];
        i++;
    } while (i < 4);
    D_80190698 = 0x2000;
    D_801906C0 = 0x2001;
    D_801906E8 = 0x2002;
    D_80190710 = 0x2003;
    D_801900FC = 0x78;
}
