#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to soundResolveHandle in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct Entry989 Entry989;
struct Entry989 {
    Entry989 *next;
    u32 unknown;
    u32 key;
    s32 value;
};
extern Entry989 *soundHandleList;

/* Looks up a sound handle key in the sorted handle list and returns its value, or -1 if the key is absent or invalid. */ s32 soundResolveHandle(u32 key) {
    Entry989 *node;
    u32 result;

    if (key != -1U) {
        node = soundHandleList;
        result = 0;
        if (node != 0) {
            for (;;) {
                result = node->key;
                if (result == key) {
                    result = (u32)node;
                } else {
                    result = key < result;
                    if (result != 0)
                        goto absent;
                    node = node->next;
                    if (node != 0)
                        continue;
absent:
                    result = 0;
                }
                break;
            }
        }
        if (result != 0) {
            result = ((Entry989 *)result)->value;
        } else {
            result = -1;
        }
        return result;
    }
    return -1;
}

