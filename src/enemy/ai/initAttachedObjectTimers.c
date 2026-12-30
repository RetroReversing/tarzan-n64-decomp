#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xE]; u16 flags; s32 stamp; } AttachedObj;
typedef struct { u8 pad0[0xC]; s32 timeA; s32 timeB; } TimingTemplate;
typedef struct { u8 pad0[0x10]; TimingTemplate *timing; } TimingLink;
typedef struct {
    u8 pad0[0x34];
    TimingLink *link;
    AttachedObj *attached;
    u8 pad3C[0xE];
    u16 timeA;
    s32 cleared;
    s32 timeB;
} ActorTimers;

s32 attachToOwner(AttachedObj *);
extern s32 assetBlockBase;

/* Attaches the owned object, clears its hidden bit and stamps it, then copies the link's timing values (default 60) into this actor's timers. */
void initAttachedObjectTimers(ActorTimers *self) {
    AttachedObj *attached;
    TimingLink *link;
    TimingTemplate *timing;

    attached = self->attached;
    if (attached != NULL) {
        attached->stamp = (s32) (assetBlockBase + 0xEC4);
        attachToOwner(attached);
        attached->flags = (u16) (attached->flags & 0x7FFF);
        link = self->link;
        self->cleared = 0;
        if (link != NULL) {
            timing = link->timing;
            if (timing != NULL) {
                self->timeA = (u16) timing->timeA;
                self->timeB = timing->timeB;
            }
        }
        if (self->timeA == 0) {
            self->timeA = 0x3C;
        }
        if (self->timeB == 0) {
            self->timeB = 0x3C;
        }
    }
}
