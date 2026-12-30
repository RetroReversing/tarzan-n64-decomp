#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_8008E4A8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 soundResolveHandle(u32);
extern void voiceStoreParam(u8, u8, u8, u8);
extern s32 voiceNextHandle, voiceFlags, voiceHandles;
extern u8 D_800DD2E3, voiceSlotIds;

/* Sets the pan value on every voice that belongs to the sound key, walking its voice chain. Returns 0 if at least one voice was found, otherwise -1. */ s32 soundVoiceSetPan(u32 key, s32 value)
{
    s32 index, offset, handle, result, end;
    result = -1;
    handle = soundResolveHandle(key);
    if (handle == result) goto done;
    end = -1;
again:
    index = handle & 0xff;
    offset = index * 0x1a0;
    if (*(s32 *)((s8 *)&voiceHandles + offset) != handle) goto done;
    if (*(s32 *)((s8 *)&voiceFlags + offset) & 2) {
        voiceStoreParam(10, index, *(&voiceSlotIds + offset), value & 0xff);
    } else {
        voiceStoreParam(10, index, *(&D_800DD2E3 + index * 0x1a0), value & 0xff);
    }
    handle = *(s32 *)((s8 *)&voiceNextHandle + index * 0x1a0);
    result = 0;
    if (handle != end) goto again;
done:
    return result;
}
