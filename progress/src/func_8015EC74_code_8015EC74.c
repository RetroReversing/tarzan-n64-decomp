typedef struct {
    s32 id;
    u8 pad[0x74];
} Entry;

typedef struct {
    u8 val;
    u8 unk1;
} Item;

extern Entry D_80049A74[];
extern Item D_800DD258[];

s32 func_8015EC74_code_8015EC74(void) {
    s32 i;

    for (i = 0; i < 13; i++) {
        if (D_800DD258[D_80049A74[i].id].val != 100) {
            return 0;
        }
    }
    return 100;
}
