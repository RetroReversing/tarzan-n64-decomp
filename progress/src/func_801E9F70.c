typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

s32 freeActor(void *);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
s32 *spawnActor(s32, s32, s32, u16, u16);
s16 stepActorTrack(void *);
void func_80241CF0_code_80240000_101A70(s32 *);
extern s32 *D_802481EC;
extern s32 *D_802481F0;

void func_801E9F70(void *arg0) {
    Vec3i sp18;
    Vec3i sp28;
    s32 temp_s2;
    s32 temp_s3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s0;

    temp_s0 = *(void **)((s8 *)arg0 + 0x38);
    if (temp_s0 != NULL) {
        temp_s2 = getNodeWorldPos(temp_s0, 1U, &sp18) != NULL;
        temp_s3 = getNodeWorldPos(temp_s0, 2U, &sp28) != NULL;
        switch (stepActorTrack(arg0)) {
        case 8:
            if (D_802481EC != NULL) {
                func_80241CF0_code_80240000_101A70(D_802481EC);
                freeActor(D_802481EC);
                D_802481EC = NULL;
            }
            if (temp_s2 != 0) {
                D_802481F0 = spawnActor(sp18.x, sp18.y, sp18.z, 0xF8U, 0x11U);
            }
            break;
        case 9:
            if (D_802481F0 != NULL) {
                func_80241CF0_code_80240000_101A70(D_802481F0);
                freeActor(D_802481F0);
                D_802481F0 = NULL;
            }
            if (temp_s3 != 0) {
                D_802481EC = spawnActor(sp28.x, sp28.y, sp28.z, 0xF8U, 0x11U);
            }
            break;
        }
        if (D_802481F0 != NULL) {
            temp_a2 = *(void **)((s8 *)D_802481F0 + 0x38);
            if (temp_a2 != NULL) {
                if (temp_s2 != 0) {
                    *(Vec3i *)((s8 *)temp_a2 + 0x14) = sp18;
                }
                *(u16 *)((s8 *)temp_a2 + 0xA2) = *(u16 *)((s8 *)temp_s0 + 0xA2);
                *(s32 *)((s8 *)temp_a2 + 0x110) = *(s32 *)((s8 *)temp_s0 + 0x110);
                *(s32 *)((s8 *)temp_a2 + 0x10C) = *(s32 *)((s8 *)temp_s0 + 0x10C);
            }
        }
        if (D_802481EC != NULL) {
            temp_a2_2 = *(void **)((s8 *)D_802481EC + 0x38);
            if (temp_a2_2 != NULL) {
                if (temp_s3 != 0) {
                    *(Vec3i *)((s8 *)temp_a2_2 + 0x14) = sp28;
                }
                *(u16 *)((s8 *)temp_a2_2 + 0xA2) = *(u16 *)((s8 *)temp_s0 + 0xA2);
                *(s32 *)((s8 *)temp_a2_2 + 0x110) = *(s32 *)((s8 *)temp_s0 + 0x110);
                *(s32 *)((s8 *)temp_a2_2 + 0x10C) = *(s32 *)((s8 *)temp_s0 + 0x10C);
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        if (D_802481F0 != NULL) {
            freeActor(D_802481F0);
        }
        if (D_802481EC != NULL) {
            freeActor(D_802481EC);
        }
        freeActor(arg0);
    }
}
