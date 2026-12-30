#include "common.h"

void *playSfxAt(s32, void **, void *);

typedef struct {
    s32 *cur;
    s32 *next;
} Seq;

typedef struct {
    u8 pad[0xC];
    u16 frame;
} Obj;

void func_8015FACC_code_8015FACC(Seq *arg0, Obj *arg1) {
    s32 *cur;
    s32 cmd;
    s32 orig;

    cur = arg0->cur;
    if (cur != NULL) {
        cmd = *cur;
        if (cmd < 0) {
            do {
                orig = cmd;
                switch (cmd) {
                case (s32)0x80000001:
                    cur++;
                    playSfxAt(*cur++, NULL, NULL);
                    cmd = *cur++;
                    break;
                case (s32)0xC0000003:
                    cmd = arg1->frame;
                    break;
                case (s32)0xC0000002:
                    cur = (s32 *)cur[1];
                    cmd = *cur++;
                    break;
                }
                if (orig & 0x40000000) {
                    if (arg0->next != NULL) {
                        cur = arg0->next;
                        arg0->next = NULL;
                        cmd = *cur;
                    }
                }
            } while (cmd & 0x80000000);
        } else {
            cur++;
        }
        arg0->cur = cur;
        arg1->frame = cmd;
        return;
    }
    arg0->cur = arg0->next;
}
