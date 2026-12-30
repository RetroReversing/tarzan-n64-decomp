typedef struct {
    s32 w[5];
} Blk20;

typedef struct {
    s32 w[18];
} Blk72;

typedef struct {
    s32 id;
    Blk20 a;
    Blk72 b;
} Target;

extern Blk72 D_800DD23C;

void resetBonusProgressRecord(Target *arg0) {
    arg0->b = D_800DD23C;
    arg0->a = *(Blk20 *)&D_800DD23C;
    arg0->id = 0x7B;
}
