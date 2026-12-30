typedef struct {
    s32 f00;
    s32 f04;
    u8 pad[0x14];
} Entry1C;

typedef struct {
    s16 count;
    s16 pad;
    u8 items[1][8];
} EntryList;

typedef struct {
    u8 pad0[0x18];
    void *f18;
    u8 *f1C;
    u8 pad20[8];
    s16 f28;
    s16 f2A;
} Comp;

typedef struct {
    u8 pad0[0x42];
    u16 f42;
    u8 pad44[4];
    u16 f48;
    u16 f4A;
    s32 f4C;
} Actor;

typedef struct {
    u8 pad0[0x74];
    s32 f74;
    u8 pad78[0x18];
    s32 f90;
} Platform;

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 isComponentOutsideBounds(Actor *);
void *playSfxAt(s32, void **, void *);
EntryList *resolveEntryList(void *);
s16 stepCmdStream(void *);
void transformOffsetByMatrix(void *, void *, void *);

extern Platform *D_801921EC;
extern s32 D_80192220;
extern void (*D_8023C8B8)(s32);
extern u8 *playerEventSource;
extern u16 playerMode;
extern u8 *playerNode;
extern s32 playerProbePos;
extern u16 prevPlayerMode;

void func_801D2044(Actor *arg0) {
    Comp *comp;
    s32 idx;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1_2;
    s32 var_s0;
    s32 i;
    u16 flags;
    u16 tmp_pm;
    void *f18;
    EntryList *list;
    void *probe;

    comp = findComponentByTag(arg0, 0x200);
    if (comp != NULL) {
        if (arg0->f48 == 2) {
            flags = arg0->f42;
            var_s0 = arg0->f4C;
            if (flags & 0x80) {
                comp->f1C = (u8 *)D_801921EC;
                if (D_801921EC != NULL) {
                    idx = (Entry1C *)playerEventSource - (Entry1C *)((u8 *)D_801921EC + 0x30);
                    temp_a0 = D_801921EC->f90;
                    temp_v1_2 = temp_a0 - D_801921EC->f74;
                    if (idx < 3) {
                        temp_a0_2 = temp_a0 - *(s32 *)(playerNode + 0x10C);
                        if (temp_a0_2 >= temp_v1_2) {
                            if (arg0->f4A & 1) {
                                { u32 r = Rand_Range(4U);
                                prevPlayerMode = playerMode;
                                playerMode = 0x30;
                                D_8023C8B8(0x30);
                                var_s0 = r; }
                                playSfxAt(0x22F, NULL, (u8 *)comp + 0xC);
                                if (var_s0 == 0) {
                                    playSfxAt(0x185, (void **)(playerNode + 0x104), playerNode + 0x14);
                                }
                                if (var_s0 == 1) {
                                    playSfxAt(0x186, (void **)(playerNode + 0x104), playerNode + 0x14);
                                }
                                if (var_s0 == 2) {
                                    playSfxAt(0x187, (void **)(playerNode + 0x104), playerNode + 0x14);
                                }
                                if (var_s0 == 3) {
                                    playSfxAt(0x188, (void **)(playerNode + 0x104), playerNode + 0x14);
                                }
                                arg0->f48 = 4;
                            }
                            var_s0 = 4;
                        } else {
                            var_s0 = (temp_a0_2 * 4) / temp_v1_2;
                        }
                    } else {
                        var_s0 = 0;
                    }
                }
                arg0->f4A &= ~1;
            } else {
                if (flags & 0x40) {
                    arg0->f4A |= 1;
                } else {
                    arg0->f4A &= ~1;
                }
                if (var_s0 > 0) {
                    var_s0--;
                }
            }
            arg0->f4C = var_s0;
            comp->f2A = var_s0 >> 1;
            comp->f28 = -1;
        }
        if (stepCmdStream(comp) != 0) {
            arg0->f48 = 2;
        }
        f18 = comp->f18;
        if (f18 != NULL) {
            list = resolveEntryList(f18);
            if (list != NULL) {
                i = 0;
                if (i < list->count) {
                    probe = &playerProbePos;
                    do {
                        transformOffsetByMatrix(&list->items[i], f18, probe);
                        if (comp->f1C != NULL) {
                            u8 *p = comp->f1C + i * 0x1C;
                            *(s32 *)(p + 0x34) = D_80192220;
                        }
                        i++;
                    } while (i < list->count);
                }
            }
        }
    }
    if (isComponentOutsideBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
