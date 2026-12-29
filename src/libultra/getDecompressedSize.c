#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct EdlReader {
    u32 unused;
    void *header;
    u32 first;
    u32 second;
    s32 format;
    u32 reserved;
    u32 flag;
    s32 error;
} EdlReader;

void parseEdlHeader(EdlReader *reader);

/* Returns the decompressed size stored in an EDL header, or 0 if the header does not parse. */
s32 getDecompressedSize(void *header) {
    EdlReader reader;
    s32 size;

    reader.header = header;
    reader.reserved = 1;
    parseEdlHeader(&reader);
    if (reader.error != 0) {
        size = 0;
    } else {
        size = reader.second;
    }
    return size;
}

