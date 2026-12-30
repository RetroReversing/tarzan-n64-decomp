#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 printLogLine(s32, s32);
s32 sprintf(char *, char *, ...);
extern s32 D_80060DC8;
extern char pakMessageBuffer[];
extern char s_25_73_00_800644D4[];
extern s32 pakFileIndex;
extern s32 rumbleStatusWord;

/* Copies a message into pakMessageBuffer and shows it with a display code (2-5) that depends on whether the pak is the current one and on the variant flag. */ void showPakMessage(s32 message, s32 variant) {
    u8 isCurrentPak;

    isCurrentPak = rumbleStatusWord == pakFileIndex;
    sprintf(pakMessageBuffer, s_25_73_00_800644D4, message);
    if (!(isCurrentPak & 0xFF)) {
        if (variant != 0) {
            printLogLine(2, D_80060DC8);
        } else {
            printLogLine(3, D_80060DC8);
        }
    } else {
        if (variant != 0) {
            printLogLine(4, D_80060DC8);
        } else {
            printLogLine(5, D_80060DC8);
        }
    }
    rumbleStatusWord += 1;
}

