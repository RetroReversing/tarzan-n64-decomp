#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 printLogLine(s32, s32);
s32 sprintf(char *, char *, ...);
extern s32 pakMessageTable;
extern char pakMessageBuffer[];
extern char sPakMessageFormat[];
extern s32 pakFileIndex;
extern s32 rumbleStatusWord;

/* Copies a message into pakMessageBuffer and shows it with a display code (2-5) that depends on whether the pak is the current one and on the variant flag. */ void showPakMessage(s32 message, s32 variant) {
    u8 isCurrentPak;

    isCurrentPak = rumbleStatusWord == pakFileIndex;
    sprintf(pakMessageBuffer, sPakMessageFormat, message);
    if (!(isCurrentPak & 0xFF)) {
        if (variant != 0) {
            printLogLine(2, pakMessageTable);
        } else {
            printLogLine(3, pakMessageTable);
        }
    } else {
        if (variant != 0) {
            printLogLine(4, pakMessageTable);
        } else {
            printLogLine(5, pakMessageTable);
        }
    }
    rumbleStatusWord += 1;
}

