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

extern Blk72 selectedBonusEntry;

void resetBonusProgressRecord(Target *arg0) {
    arg0->b = selectedBonusEntry;
    arg0->a = *(Blk20 *)&selectedBonusEntry;
    arg0->id = 0x7B;
}
