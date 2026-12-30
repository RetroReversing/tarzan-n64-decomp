#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void *playSfxAt(s32 sfxId, void **pos, void *arg);

typedef struct {
    s32 *cur;
    s32 *next;
} ScriptState;

typedef struct {
    u8 pad[0xC];
    u16 frame;
} ScriptOwner;

// Runs one step of a timed sound script: plays cues, follows jumps, and stores the next wait in owner->frame.
void stepTimedScript(ScriptState *state, ScriptOwner *owner) {
    s32 *pc;
    s32 word;
    s32 prevWord;

    pc = state->cur;
    if (pc != NULL) {
        word = *pc;
        if (word < 0) {
            do {
                prevWord = word;
                switch (word) {
                case (s32)0x80000001:
                    pc++;
                    playSfxAt(*pc++, NULL, NULL);
                    word = *pc++;
                    break;
                case (s32)0xC0000003:
                    word = owner->frame;
                    break;
                case (s32)0xC0000002:
                    pc = (s32 *)pc[1];
                    word = *pc++;
                    break;
                }
                if (prevWord & 0x40000000) {
                    if (state->next != NULL) {
                        pc = state->next;
                        state->next = NULL;
                        word = *pc;
                    }
                }
            } while (word & 0x80000000);
        } else {
            pc++;
        }
        state->cur = pc;
        owner->frame = word;
        return;
    }
    state->cur = state->next;
}
