/* identical to func_8000A8C0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_8001E85E[];

/* Reads the 6-byte status entry for one channel from the controller-pak buffer at D_8001E85E+0x7E82. It stores the channel's flag in out[3]; when the flag is 0 it also copies the 16-bit value and the trailing byte into out. */
void __osPfsGetOneChannelData(s32 channel, u8 *out) {
    struct { u8 b[6]; } entry;
    u8 *src;
    s32 i;
    u8 flag;

    src = D_8001E85E + 0x7E82;
    for (i = 0; i < channel; i++) {
        src++;
    }
    entry = *(typeof(entry) *)src;
    flag = (entry.b[1] & 0xC0) >> 4;
    out[3] = flag;
    if (flag == 0) {
        *(s16 *)out = (s16)(entry.b[3] | (entry.b[4] << 8));
        out[2] = entry.b[5];
    }
}
