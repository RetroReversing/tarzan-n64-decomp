#include "common.h"

typedef struct { u8 pad0[0x54]; s32 a; u8 pad58[0xC]; s32 b; } S;
extern S setupSpawnedChild[];
void func_8024276C_code_80240000_13E820(void) {
    if (setupSpawnedChild->a != 0) {
        setupSpawnedChild->b += 1;
        if (setupSpawnedChild->b >= 0x61) {
            setupSpawnedChild->a = 0;
            setupSpawnedChild->b = 0;
        }
    }
}
