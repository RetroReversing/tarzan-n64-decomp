typedef struct { s32 x, y, z; } Vec3i;
u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
extern void *activeActorList;
s32 func_80241FA0_code_80240000_1285A0(void *arg0) {
    u32 count, idx;
    void *comp, *body, *target, *node;
    for (node = activeActorList; node != NULL; node = *(void **)((u8 *)node + 0x20)) {
        comp = findComponentByTag(arg0, 0x10000000);
        if (comp != NULL && *(s32 *)((u8 *)comp + 0x34) == 0) {
            count = *(u32 *)((u8 *)comp + 0x38);
            target = activeActorList;
            idx = 0;
            if (count != 0) idx = Rand_Range(count);
            *(u32 *)((u8 *)comp + 0x40) = idx;
            while (idx-- != 0) target = *(void **)((u8 *)target + 0x20);
            if (target != arg0) {
                if (target != NULL) {
                    body = *(void **)((u8 *)target + 0x38);
                    *(Vec3i *)((u8 *)comp + 0x54) = *(Vec3i *)((u8 *)body + 0x14);
                    *(s32 *)((u8 *)comp + 0x34) = 1;
                } else {
                    *(s32 *)((u8 *)comp + 0x34) = 1;
                }
            }
        }
    }
    return 0;
}
