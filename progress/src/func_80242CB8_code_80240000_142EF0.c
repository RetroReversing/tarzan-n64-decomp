typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec2CB8;
typedef struct { s32 x; s32 z; } Vec2;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
} Unk21C8;
typedef struct {
    u8 pad0[0xA2];
    s16 unkA2;
} Sub2CB8_38;
typedef struct {
    u8 pad0[0x38];
    Sub2CB8_38 *unk38;
} Obj2CB8;
extern Unk21C8 *D_801921C8;
extern s32 func_80012540(Unk21C8 *arg0, s32 arg1, Sub2CB8_38 *arg2, s32 arg3, void *arg4, void *arg5);
extern s32 func_8000E880(Obj2CB8 *arg0);
extern void func_8000AD60(Obj2CB8 *arg0);

void func_80242CB8_code_80240000_142EF0(Obj2CB8 *arg0) {
    Vec2CB8 sp18;
    Vec2 sp28;
    arg0->unk38->unkA2 += 0x12;
    if (func_80012540(D_801921C8, 0x200, arg0->unk38, 0x200, &sp28, &sp18) != 0) {
        D_801921C8->unk14 += sp18.x;
        D_801921C8->unk1C += sp18.z;
    }
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}
