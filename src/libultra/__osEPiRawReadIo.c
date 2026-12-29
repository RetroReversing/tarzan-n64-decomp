#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to piReadDomainWord in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 piDomainCfgCache[];
extern s32 D_A0000000;
/* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ /* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ s32 __osEPiRawReadIo(u8 *epiHandle, s32 offset, s32 *outWord) {
    u8 *cfg;
    u8 *cachedCfg;
    s32 domain;
    s32 *unusedPtr;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domain = epiHandle[9];
    cachedCfg = (u8 *)piDomainCfgCache[domain];
    if (cachedCfg[4] != epiHandle[4]) {
        cfg = cachedCfg;
        if (domain == 0) {
            if (cfg[5] != epiHandle[5]) {
                *(vu32 *)0xA4600014 = epiHandle[5];
            }
            if (cfg[6] != epiHandle[6]) {
                *(vu32 *)0xA460001C = epiHandle[6];
            }
            if (cfg[7] != epiHandle[7]) {
                *(vu32 *)0xA4600020 = epiHandle[7];
            }
            if (cfg[8] != epiHandle[8]) {
                *(vu32 *)0xA4600018 = epiHandle[8];
            }
        } else {
            if (cfg[5] != epiHandle[5]) {
                *(vu32 *)0xA4600024 = epiHandle[5];
            }
            if (cfg[6] != epiHandle[6]) {
                *(vu32 *)0xA460002C = epiHandle[6];
            }
            if (cfg[7] != epiHandle[7]) {
                *(vu32 *)0xA4600030 = epiHandle[7];
            }
            if (cfg[8] != epiHandle[8]) {
                *(vu32 *)0xA4600028 = epiHandle[8];
            }
        }
        cfg[4] = epiHandle[4];
        cfg[5] = epiHandle[5];
        cfg[6] = epiHandle[6];
        cfg[7] = epiHandle[7];
        cfg[8] = epiHandle[8];
    }
    *outWord = *(s32 *)((*(s32 *)(epiHandle + 0xC) | offset | 0xA0000000));
    return 0;
}
