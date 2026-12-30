#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK releaseResourceEntry(void *);                      /* extern */

/* Removes a member from a group's linked list (head at +0x64, next link at +0x68), clears the member's group link at +0xC, and releases the member's resource entry when nothing else holds it. */ void unlinkGroupMember(void *group, void *member) {
    void *nextMember;
    void *headMember;
    void *nextAfterHead;

    headMember = M2C_FIELD(group, void **, 0x64);
    if (headMember != NULL) {
        if (headMember == member) {
            M2C_FIELD(member, void **, 0xC) = (void *) M2C_FIELD(group, void **, 0x68);
            nextMember = M2C_FIELD(group, void **, 0x68);
            if (nextMember != NULL) {
                M2C_FIELD(nextMember, void **, 0x64) = member;
                goto block_9;
            }
            M2C_FIELD(group, void **, 0x68) = NULL;
        } else {
            M2C_FIELD(headMember, void **, 0x68) = (void *) M2C_FIELD(group, void **, 0x68);
            nextAfterHead = M2C_FIELD(group, void **, 0x68);
            if (nextAfterHead != NULL) {
                M2C_FIELD(nextAfterHead, void **, 0x64) = (void *) M2C_FIELD(group, void **, 0x64);
            }
            goto block_9;
        }
    } else {
        M2C_FIELD(member, void **, 0xC) = (void *) M2C_FIELD(group, void **, 0x68);
block_9:
        M2C_FIELD(group, void **, 0x68) = NULL;
    }
    M2C_FIELD(group, void **, 0x64) = NULL;
    if (M2C_FIELD(member, void **, 0xC) == NULL) {
        releaseResourceEntry(member);
    }
}

