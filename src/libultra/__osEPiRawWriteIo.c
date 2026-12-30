#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 piDomainCfgCache[];
extern s32 D_A0000000;
/* Writes one word to a PI device address after waiting for DMA idle and reprogramming domain timing if the handle's cached values differ. */
s32 __osEPiRawWriteIo(u8 *epiHandle, s32 devAddr, s32 *data) {
    u8 *cachedCfg;
    u8 *cfg;
    s32 domain;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domain = epiHandle[9];
    cachedCfg = (u8 *)(unsigned long)piDomainCfgCache[domain];
    if (cachedCfg[4] != epiHandle[4]) {
        cfg = cachedCfg;
        if (domain == 0) {
            if (cfg[5] != epiHandle[5]) *(vu32 *)0xA4600014 = epiHandle[5];
            if (cfg[6] != epiHandle[6]) *(vu32 *)0xA460001C = epiHandle[6];
            if (cfg[7] != epiHandle[7]) *(vu32 *)0xA4600020 = epiHandle[7];
            if (cfg[8] != epiHandle[8]) *(vu32 *)0xA4600018 = epiHandle[8];
        } else {
            if (cfg[5] != epiHandle[5]) *(vu32 *)0xA4600024 = epiHandle[5];
            if (cfg[6] != epiHandle[6]) *(vu32 *)0xA460002C = epiHandle[6];
            if (cfg[7] != epiHandle[7]) *(vu32 *)0xA4600030 = epiHandle[7];
            if (cfg[8] != epiHandle[8]) *(vu32 *)0xA4600028 = epiHandle[8];
        }
        cfg[4] = epiHandle[4];
        cfg[5] = epiHandle[5];
        cfg[6] = epiHandle[6];
        cfg[7] = epiHandle[7];
        cfg[8] = epiHandle[8];
    }
    *(s32 *)(unsigned long)(*(u32 *)(epiHandle + 0xC) | (u32)devAddr | 0xA0000000U) = (s32)data;
    return 0;
}

