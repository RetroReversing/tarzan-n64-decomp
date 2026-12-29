#include "common_main.h"

u16 *getBlockEntry(void);

/* Returns the current heap block entry, or NULL if the entry is flagged with 0x8 or 0x2 (locked or not usable). */ u16 *getUnlockedBlockEntry(void) {
    u16 *entry;
    u16 *result;

    entry = getBlockEntry();
    result = entry;
    if (entry != NULL) {
        if (*entry & 8) {
            return NULL;
        }
        if (*entry & 2) {
            return NULL;
        }
        result = entry;
    }
    return result;
}
