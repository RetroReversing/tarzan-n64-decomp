#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_8003E914 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023E744 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to processSoundRequest in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0xEA8];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x1E];
    s32 wFE4;          /* 0xFE4 */
    s32 wFE8;          /* 0xFE8 */
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF;
    s32 *ptrFF0;       /* 0xFF0 */
    u8 bFF4;           /* 0xFF4 */
    u8 padFF5[3];
} EntSnd;

extern EntSnd sSoundEntities[];

typedef struct { s32 words[10]; } SoundRequest;

/* One sound request, laid out as the game's code reads it (0x28 bytes). */
typedef struct SoundRequestFields {
    s32 id;            /* 0x00 */
    u16 param4;        /* 0x04 */
    s32 targetId;      /* 0x08 */
    u16 index;         /* 0x0C */
    s32 arg10;         /* 0x10 */
    u16 group14;       /* 0x14 */
    u16 group16;       /* 0x16 */
    u8 channel;        /* 0x18 */
    s32 param1;        /* 0x1C */
    s32 param2;        /* 0x20 */
    u16 param3;        /* 0x24 */
    u8 flags;          /* 0x26 */
} SoundRequestFields;

s32 updateSoundSlot(u8, u16, s32, s32);
s32 startSceneGroupSound(u16, u16, s32, s32 *, s32);
s32 runSceneGroupEntry(u16, u16, s32, s32 *);
s32 setSoundEntityParams(s32, s32, s32);
void stopEntitySound(s32);
void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 sceneGroupsReady;

static inline s32 find_snd(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&sSoundEntities[0].busy + off) == 0 && *(s32 *)((u8 *)&sSoundEntities[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

static inline void stop_snd(s32 arg0) {
    arg0 = find_snd(arg0);
    if (arg0 != -1) {
        if (arg0 >= 0) {
            sSoundEntities[arg0].active = 1;
        } else {
            sSoundEntities[arg0 & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}

static inline void set_snd(s32 arg0, s32 arg1, s32 arg2) {
    arg0 = find_snd(arg0);
    if (arg0 != -1) {
        if (arg0 >= 0) {
            sSoundEntities[arg0].w110 = arg1;
            sSoundEntities[arg0].w114 = arg2;
        } else {
            arg0 &= 0x7FFFFFFF;
            sSoundEntities[arg0].wFE4 = arg1;
            sSoundEntities[arg0].wFE8 = arg2;
            sSoundEntities[arg0].flags |= 0x10;
        }
    }
}

static inline void set_snd_param(s32 arg0, s16 arg1) {
    arg0 = find_snd(arg0);
    if (arg0 != -1) {
        if (arg0 >= 0) {
            sSoundEntities[arg0].hFC2 = arg1;
        } else {
            arg0 &= 0x7FFFFFFF;
            sSoundEntities[arg0].hFEC = arg1;
            sSoundEntities[arg0].flags |= 0x20;
        }
    }
}

/* Handles a sound request: updates or stops an existing sound entity, or starts a new scene-group sound and returns its handle via outHandle. */
void processSoundRequest(SoundRequestFields *request, s32 *outHandle, s32 immediate) {
    struct {
        s32 flags;
        s32 param1;
        s32 param2;
        u16 param3;
        u16 index;
        u8 channel;
        u8 pad[7];
        s8 mode;
    } options;
    s32 entityIdx;
    s32 targetIdx;
    u8 requestFlags;
    u16 temp_s1;
    s32 temp_s2;
    u8 temp_s3;
    u16 temp_s1_4;
    s32 temp_s2_4;
    s32 temp_s1_5;
    u16 temp_s2_5;
    s32 temp_v0;
    s32 temp_v0_7;

    entityIdx = find_snd(request->id);
    if (entityIdx != -1) {
        requestFlags = request->flags;
        if (requestFlags & 4) {
            { SoundRequest *dest = (SoundRequest *)(entityIdx * sizeof(EntSnd) + (u8 *)sSoundEntities + 0xFC8); *dest = *(SoundRequest *)request; }
            sSoundEntities[entityIdx].bFF4 = 1;
            sSoundEntities[entityIdx].ptrFF0 = outHandle;
            sSoundEntities[entityIdx].flags = sSoundEntities[entityIdx].flags & 0xFB;
            *outHandle = request->id | 0x80000000;
            return;
        }
        if (immediate & 0xFF) {
            if ((requestFlags & 1) != 0) {
                updateSoundSlot(0U, request->param4, request->id, 2);
            } else if (requestFlags & 0x40) {
                updateSoundSlot(0U, request->param4, request->id, 3);
            } else {
                updateSoundSlot(0U, request->param4, request->id, 1);
            }
        } else if ((requestFlags & 1) != 0) {
            temp_s1 = request->param4;
            temp_s2 = request->id;
            if (sceneGroupsReady != 0) {
                workerLockAcquire();
                updateSoundSlot(0U, temp_s1, temp_s2, 2);
                workerLockRelease();
            }
        } else if (requestFlags & 0x40) {
            temp_s1 = request->param4;
            temp_s2 = request->id;
            if (sceneGroupsReady != 0) {
                workerLockAcquire();
                updateSoundSlot(0U, temp_s1, temp_s2, 3);
                workerLockRelease();
            }
        } else {
            temp_s1 = request->param4;
            temp_s2 = request->id;
            if (sceneGroupsReady != 0) {
                workerLockAcquire();
                updateSoundSlot(0U, temp_s1, temp_s2, 1);
                workerLockRelease();
            }
        }
        if (outHandle != NULL) {
            if (request->flags & 2) {
                targetIdx = find_snd(request->targetId);
                if (targetIdx != -1) {
                    if (immediate & 0xFF) {
                        stop_snd(request->targetId);
                        updateSoundSlot(request->channel, request->index, request->targetId, 0);
                        if (request->flags & 0x10) {
                            set_snd(request->targetId, request->param1, request->param2);
                        }
                        if (request->flags & 0x20) {
                            set_snd_param(request->targetId, request->param3);
                        }
                    } else {
                        stopEntitySound(request->targetId);
                        temp_s3 = request->channel;
                        temp_s1_4 = request->index;
                        temp_s2_4 = request->targetId;
                        if (sceneGroupsReady != 0) {
                            workerLockAcquire();
                            updateSoundSlot(temp_s3, temp_s1_4, temp_s2_4, 0);
                            workerLockRelease();
                        }
                        if (request->flags & 0x10) {
                            setSoundEntityParams(request->targetId, request->param1, request->param2);
                        }
                        if (request->flags & 0x20) {
                            temp_s1_5 = request->targetId;
                            temp_s2_5 = request->param3;
                            if (sceneGroupsReady != 0) {
                                workerLockAcquire();
                                set_snd_param(temp_s1_5, temp_s2_5);
                                workerLockRelease();
                            }
                        }
                    }
                    *outHandle = request->targetId;
                    return;
                }
                *outHandle = targetIdx;
                return;
            }
            options.flags = 4;
            if (request->flags & 8) {
                options.flags = 0x14;
            }
            if (request->flags & 0x20) {
                options.flags |= 2;
                options.param3 = request->param3;
            }
            if (request->flags & 0x10) {
                options.flags |= 1;
                options.param1 = request->param1;
                options.param2 = request->param2;
            }
            options.index = request->index;
            options.channel = request->channel;
            options.mode = 0;
            if (immediate & 0xFF) {
                temp_v0_7 = startSceneGroupSound(request->group14, request->group16, request->arg10, &options.flags, 1);
                *outHandle = temp_v0_7;
                if ((temp_v0_7 != -1) && (request->flags & 0x80)) {
                    set_snd(temp_v0_7, 0, 0);
                }
            } else {
                temp_v0 = runSceneGroupEntry(request->group14, request->group16, request->arg10, &options.flags);
                *outHandle = temp_v0;
                if ((temp_v0 != -1) && (request->flags & 0x80)) {
                    setSoundEntityParams(temp_v0, 0, 0);
                }
            }
        }
    }
}
