#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80047B60 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042320 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A49C0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057050 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80195100 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E820 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2F30 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064BF0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A93A0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 siIsBusy(void);

s32 func_800A9350(u32 devAddr, u32 *data) ;
                     
                  
     
                                                    
             
 

/* Writes one 32-bit word to a device address in the uncached 0xA0000000 segment. Returns -1 if the serial interface is busy, otherwise 0. */ /* Writes one 32-bit word to a serial-interface (PIF/controller) address through the uncached segment. Returns -1 if the SI is busy, otherwise 0. */ s32 siWriteWord(u32 devAddr, u32 data) {
    if (siIsBusy()) {
        return -1;
    }
    *(volatile u32 *)(devAddr | 0xA0000000) = data;
    return 0;
}

