#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#endif

M2C_UNK decodePakName(M2C_UNK *, M2C_UNK *, M2C_UNK);
M2C_UNK encodePakName(M2C_UNK *, M2C_UNK *, M2C_UNK);
M2C_UNK debugPrintf(M2C_UNK *, s32);
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);
s8 *strchr(M2C_UNK *, M2C_UNK);
extern M2C_UNK s_Warning_increase_save_8006474C;
extern s32 pakSaveSize;
extern s32 pakSaveData;
extern M2C_UNK saveTitle;
extern s32 pakSaveBlockCount;
extern s8 needUniqueCode;

/* Sets up the pak save: stores the data pointer and size, copies the title and encodes the pak name. The size must already be a multiple of 256; otherwise it prints a warning and halts. Anything after a '.' in the title is dropped, and that sets needUniqueCode. */ void initPakSaveFile(s32 title, s32 data, s32 size) {
    u8 pakName[0x20];
    s32 paddedSize;
    s32 roundedSize;
    s32 sizeForBlocks;
    s8 *dot;

    roundedSize = size + 0xFF;
    pakSaveData = data;
    if (roundedSize < 0) {
        roundedSize = size + 0x1FE;
    }
    paddedSize = (roundedSize >> 8) << 8;
    pakSaveSize = paddedSize;
    if (paddedSize != size) {
        debugPrintf(&s_Warning_increase_save_8006474C, paddedSize - size);
        for (;;) {}
    }
    sizeForBlocks = pakSaveSize;
    if (sizeForBlocks < 0) {
        sizeForBlocks += 0xFF;
    }
    pakSaveBlockCount = sizeForBlocks >> 8;
    sprintf(&saveTitle, "%s", title);
    needUniqueCode = 0;
    dot = strchr(&saveTitle, 0x2E);
    if (dot != NULL) {
        *dot = 0;
        needUniqueCode = 1;
    }
    encodePakName(pakName, &saveTitle, 0x10);
    decodePakName(&saveTitle, pakName, 0x10);
}

