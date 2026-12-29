#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_8000B3E8(void **, void *);
void *func_8000B464(s32, s32, s32);
extern char D_80245950[];
extern s32 D_8008A780;
typedef struct { char p[0xC]; s16 mC; char p2[2]; s32 m10; } R6DD8;
typedef struct { char p[0x38]; R6DD8 *m38; } A6DD8;
typedef struct { char p[0xC]; s32 mC; } B6DD8;
/* Spawns a tracker component for the actor and links the actor into the global tracker list. The component's flag fields are set from the actor's record. */ void attachActorTracker(A6DD8 *actor) {
    B6DD8 *tracker = func_8000B464((s32) actor, 0x10, 0x10000000);
    if (tracker != NULL) {
        actor->m38->m10 = D_8008A780;
        actor->m38->mC = 0x200C;
        tracker->mC = 0;
        func_8000B3E8((void **) D_80245950, actor);
    }
}

