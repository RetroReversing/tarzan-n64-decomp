typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
} Comp;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x74];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} Sub;

typedef struct {
    u8 pad0[0x38];
    Sub *sub;
    u8 pad3C[0xC];
    u16 unk48;
} Obj;

Comp *findComponentByTag(Obj *, s32);
void freeActorWithLinkedFlag(Obj *);

void func_801C1DE8(Obj *arg0) {
    Comp *c = findComponentByTag(arg0, 0x10000000);
    if (c != NULL && c->unkC == 0) {
        if (arg0->unk48 == 0) {
            c->unk10 += 0x80;
            arg0->sub->unk30 -= 0x80;
            if (arg0->sub->unk30 == 0) {
                freeActorWithLinkedFlag(arg0);
                return;
            }
            arg0->sub->unkA8 += 0x100;
            arg0->sub->unkB0 += 0x100;
            if (arg0->sub->unkA8 > 0x4000) {
                arg0->sub->unkA8 = 0x4000;
            }
            if (arg0->sub->unkB0 > 0x4000) {
                arg0->sub->unkB0 = 0x4000;
            }
        }
        if (arg0->unk48 == 1) {
            c->unk10 += 0x40;
            arg0->sub->unk30 -= 0x40;
            if (arg0->sub->unk30 == 0) {
                freeActorWithLinkedFlag(arg0);
                return;
            }
            arg0->sub->unkA8 += 0x80;
            arg0->sub->unkB0 += 0x80;
            if (arg0->sub->unkA8 > 0x4000) {
                arg0->sub->unkA8 = 0x4000;
            }
            if (arg0->sub->unkB0 > 0x4000) {
                arg0->sub->unkB0 = 0x4000;
            }
        }
    }
}
