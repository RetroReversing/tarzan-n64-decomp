
extern u8 cameraState[]; extern u8 *playerNode; extern u8 initCyclingChildActorAlt[];
s32 func_80005188(void *, void *, void *);
s32 func_80241620_code_80240000_13E820(void) {
    s32 res = func_80005188(cameraState, playerNode + 0x14, playerNode + 0x14);
    s32 hi = res >> 16;
    s32 lo;
    if (hi == -1) { hi = 0x7FFFFFFF; lo = 0; }
    else { *(s32 *)(initCyclingChildActorAlt + 0x38) = hi; lo = res & 0xFFFF; }
    if (hi < 0x12C) { lo |= 2; }
    if (hi >= 0x1F5) { lo |= 0x40; }
    return lo;
}
