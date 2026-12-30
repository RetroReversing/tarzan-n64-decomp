#include "common_code_8015C000.h"

/* Bounding box of one selectedEntryIndex zone: world X/Z limits, compared with positions relative to playerNode. */
typedef struct ProbeZone {
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;
} ProbeZone;

extern u8 selectedEntryIndex;
extern void *playerNode;
extern ProbeZone probeZoneMode4;
extern ProbeZone probeZoneMode12;
extern ProbeZone probeZoneMode14;
extern ProbeZone probeZoneMode15;
extern ProbeZone probeZoneMode17;

/* Returns 1 if pos lies inside the box for the current selectedEntryIndex, measured from the player. */
s32 isPosInProbeZone(int unused, void *pos) {
    s32 rel[3];
    s32 *player;
    s8 mode;

    player = (s32 *) playerNode;
    rel[0] = ((s32 *) pos)[0] - player[5];
    rel[1] = ((s32 *) pos)[1] - player[6];
    mode = selectedEntryIndex - 4;
    rel[2] = ((s32 *) pos)[2] - player[7];
    switch (mode) {
    case 8:
        if (rel[0] > probeZoneMode12.minX && rel[0] < probeZoneMode12.maxX && rel[2] > probeZoneMode12.minZ - 0x1000 && rel[2] < probeZoneMode12.maxZ + 0x1000) {
            return 1;
        }
        break;
    case 11:
        if (rel[0] > probeZoneMode15.minX - 0x3E8 && rel[0] < probeZoneMode15.maxX + 0x3E8 && rel[2] > probeZoneMode15.minZ - 0x3E8 && rel[2] < probeZoneMode15.maxZ + 0x3E8) {
            return 1;
        }
        break;
    case 10:
        if (rel[0] > probeZoneMode14.minX - 0x2000 && rel[0] < probeZoneMode14.maxX + 0x2000 && rel[2] > probeZoneMode14.minZ - 0x2000 && rel[2] < probeZoneMode14.maxZ + 0x2000) {
            return 1;
        }
        break;
    case 0:
        if (rel[0] > probeZoneMode4.minX - 0x2000 && rel[0] < probeZoneMode4.maxX + 0x2000 && rel[2] > probeZoneMode4.minZ - 0x2000 && rel[2] < probeZoneMode4.maxZ + 0x2000) {
            return 1;
        }
        break;
    case 13:
        if (rel[0] > probeZoneMode17.minX - 0x2000 && rel[0] < probeZoneMode17.maxX + 0x2000 && rel[2] > probeZoneMode17.minZ - 0x2000 && rel[2] < probeZoneMode17.maxZ + 0x2000) {
            return 1;
        }
        break;
    }
    return 0;
}
