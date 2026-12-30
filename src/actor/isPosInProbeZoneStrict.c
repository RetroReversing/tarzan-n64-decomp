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

/* Returns 1 if pos lies inside the exact (no margin) zone box for the current selectedEntryIndex, measured from the player. */
s32 isPosInProbeZoneStrict(int unused, void *pos) {
    s32 rel[3];
    s8 mode;

    rel[0] = *(s32 *)((s8 *)pos + 0) - *(s32 *)((s8 *)playerNode + 0x14);
    rel[1] = *(s32 *)((s8 *)pos + 4) - *(s32 *)((s8 *)playerNode + 0x18);
    mode = selectedEntryIndex - 4;
    rel[2] = *(s32 *)((s8 *)pos + 8) - *(s32 *)((s8 *)playerNode + 0x1C);
    switch (mode) {
    case 13:
        if (rel[0] > probeZoneMode17.minX && rel[0] < probeZoneMode17.maxX && rel[2] > probeZoneMode17.minZ && rel[2] < probeZoneMode17.maxZ) {
            return 1;
        }
        break;
    case 8:
        if (rel[0] > probeZoneMode12.minX && rel[0] < probeZoneMode12.maxX && rel[2] > probeZoneMode12.minZ && rel[2] < probeZoneMode12.maxZ) {
            return 1;
        }
        break;
    case 11:
        if (rel[0] > probeZoneMode15.minX && rel[0] < probeZoneMode15.maxX && rel[2] > probeZoneMode15.minZ && rel[2] < probeZoneMode15.maxZ) {
            return 1;
        }
        break;
    case 10:
        if (rel[0] > probeZoneMode14.minX && rel[0] < probeZoneMode14.maxX && rel[2] > probeZoneMode14.minZ && rel[2] < probeZoneMode14.maxZ) {
            return 1;
        }
        break;
    case 0:
        if (rel[0] > probeZoneMode4.minX && rel[0] < probeZoneMode4.maxX && rel[2] > probeZoneMode4.minZ && rel[2] < probeZoneMode4.maxZ) {
            return 1;
        }
        break;
    }
    return 0;
}
