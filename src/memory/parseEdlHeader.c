#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u8 signature[4];
    u32 first, second;
} Header148;

typedef struct {
    u32 unused;
    Header148 *header;
    u32 first, second;
    s32 format;
    u32 reserved;
    u32 flag;
    s32 error;
} Reader148;

u32 fixEdlWordOrder(void *, u32);

/* Checks the "EDL" signature of an EDL header and fills in the reader's byte-order flag, format and
 * two header words. Words are byte-swapped when the file's byte order differs from the host's. */
void parseEdlHeader(Reader148 *reader) {
    Header148 *header = reader->header;
    s32 format;
    s32 error;
    if (header->signature[0] == 'E') {
        if (header->signature[1] == 'D') {
            if (header->signature[2] == 'L') goto valid;
            error = -3;
            goto fail;
        }
        error = -3;
        goto fail;
    }
    error = -3;
    goto fail;
valid:
    reader->flag = header->signature[3] >> 7;
    format = reader->header->signature[3] & 0x7F;
    reader->format = format;
    if (format < 2) {
        error = -4;
        if (format < 0) goto fail;
        reader->error = 0;
        reader->first = fixEdlWordOrder(reader, reader->header->first);
        reader->second = fixEdlWordOrder(reader, reader->header->second);
        return;
    }
    error = -4;
fail:
    reader->error = error;
}
