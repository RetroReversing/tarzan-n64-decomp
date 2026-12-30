
typedef struct { u8 pad0[0x14]; s32 x, y, z; u8 pad20[0x88]; s32 a8, ac, b0; } Node;
extern Node *D_80246FB0; extern Node *playerNode; extern u8 initCyclingChildActorAlt[];
void func_8024269C_code_80240000_13E820(void) {
    if (D_80246FB0 != NULL) {
do {
        Node *pn = playerNode;
        Node *p = D_80246FB0;
        s32 g = *(s32 *)(initCyclingChildActorAlt + 0x38);
        p->x = pn->x;
        p->y = pn->y + g;
        p->z = pn->z;
        p->a8 = 0x157C;
        p->ac = 0x157C;
        p->b0 = 0x157C;
} while (0);
}
}
