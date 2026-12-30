#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
u16 *heapAllocBlock(s32 size, s32 type);
s32 sumFlaggedHeapBytes(void);
void loadRomBlock(u16 *dst, u32 romStart, s32 size);
s32 pushSceneGroup(s32 groupList, s16 groupId, char *resource, s32 table, s32 data);
void setSoundVoiceVolumeIfReady(s32, s32, s32);
void startAudioIfSceneReady(char *);

extern char sceneAudioStreamParams[];
extern s32 sceneGroupData;
extern s32 sceneGroupList;
extern s32 sceneGroupTable;

extern char D_009B6DA0[];
extern char D_9BB820[];
extern char D_009BB820[];
extern char D_9C8C40[];
extern char D_009C8C40[];
extern char D_9CE080[];
extern char D_009CE080[];

/* Loads a scene's three ROM segments (group list, group data, group table) into heap blocks, then registers its two scene groups and runs the two setup calls that follow them. */
void loadSceneAssets(void) {
    s32 size;
    u16 *buf;

    size = D_9BB820 - D_009B6DA0;
    buf = heapAllocBlock(size, 0);
    sceneGroupList = (s32)buf;
    loadRomBlock(buf, (u32)D_009B6DA0 & 0x0FFFFFFF, size);

    size = D_9C8C40 - D_009BB820;
    buf = heapAllocBlock(size, 0);
    sceneGroupData = (s32)buf;
    loadRomBlock(buf, (u32)D_009BB820 & 0x0FFFFFFF, size);

    size = D_9CE080 - D_009C8C40;
    buf = heapAllocBlock(size, 0);
    sceneGroupTable = (s32)buf;
    loadRomBlock(buf, (u32)D_009C8C40 & 0x0FFFFFFF, size);

    setSoundVoiceVolumeIfReady(0x7F, 0, 0xFF);
    pushSceneGroup(sceneGroupList, 0, D_009CE080, sceneGroupTable, sceneGroupData);
    pushSceneGroup(sceneGroupList, 1, D_009CE080, sceneGroupTable, sceneGroupData);
    startAudioIfSceneReady(sceneAudioStreamParams);
    sumFlaggedHeapBytes();
}

