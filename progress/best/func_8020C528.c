s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 checkActorHitBoxes(void *);
s32 isActorOutOfBounds(void *);
extern s32 nearTargetTriggered;
extern void *playerNode;

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x8];
    s32 unk18;
    u8 pad1C[0xF4];
    s32 unk110;
} Sub;

typedef struct {
    u8 pad0[0x38];
    Sub *sub;
    u8 pad3C[0xE];
    u16 unk4A;
} Obj;

void func_8020C528(Obj *arg0) {
    Sub *s = arg0->sub;
    if (s != NULL) {
        checkActorHitBoxes(arg0);
        if (nearTargetTriggered != 0) {
            s->unkE |= 0x8000;
            if (arg0->unk4A == 1) {
                if (s->unk110 == *(s32 *)((u8 *)playerNode + 0x110)) {
                    arg0->unk4A = 2;
                }
            } else {
                s->unk18 -= 0x14;
                if (s->unk18 < -0xB00) {
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
