#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct CmdStream {
    u8 pad0[0x18];
    s32 target;
    u8 pad1C[4];
    s16 *cmds;
    s16 **subTable;
    s16 waitTicks;
    s16 cmdPos;
    s16 subPos;
} CmdStream;

void resolveCmdOperand(s32, s16);

/* Advances a command stream by one tick: counts down the wait, runs commands until one waits or yields a value, and returns a status code (0 = nothing, 2 = stream ended, 3 = jumped to a sub-stream, else the yielded value). */
s16 stepCmdStream(CmdStream *stream) {
    s16 result = 0;
    s16 cmd;

    stream->waitTicks--;
    if (stream->waitTicks < 0) {
        do {
            cmd = stream->cmds[++stream->cmdPos];
            if (cmd < 0) {
                switch ((u16)cmd) {
                case 0x8000:
                    stream->cmdPos = 0;
                    if (result == 0) {
                        result = 2;
                    }
                    break;
                case 0x8001:
                    if (stream->subTable != 0) {
                        s16 *next;
                        stream->subPos++;
                        do {
                            if ((next = stream->subTable[stream->subPos]) == 0) {
                                stream->subPos = (s32)stream->subTable[++stream->subPos];
                            }
                        } while (next == 0);
                        stream->cmds = next;
                    }
                    stream->cmdPos = 0;
                    stream->waitTicks = -1;
                    if (result == 0) {
                        result = 3;
                    }
                    break;
                case 0x8005:
                    result = stream->cmds[++stream->cmdPos];
                    break;
                case 0x8006:
                    result = stream->cmds[++stream->cmdPos];
                    stream->waitTicks = stream->cmds[0];
                    return result;
                }
            }
        } while (cmd < 0);

        if (stream->target != 0) {
            resolveCmdOperand(stream->target, cmd);
        }
        stream->waitTicks = stream->cmds[0];
    }
    return result;
}

