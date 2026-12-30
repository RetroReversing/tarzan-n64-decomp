/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14, m18, m1C, m20, m24, p2, m2C; } A_;
typedef struct {
    /* 0x00 */ u16 unk0;                            /* inferred */
    /* 0x02 */ char pad2[6];                        /* maybe part of unk0[4]? */
    /* 0x08 */ s32 x;
    /* 0x0C */ s32 y;
    /* 0x10 */ s32 z;
} Pos;                                              /* size = 0x14 */
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14, m16; } B_;
extern A_ *playerMeter;
extern u16 playerMode;
extern s16 playerAnimId;
extern s32 playerNode;
extern Pos *playerAnchorNode;
extern B_ *playerAnimScript;
extern u16 prevPlayerMode;


s32 func_8016DF24_code_8015C000();
extern s32 D_80235F78;
extern s32 D_80235F7C;

typedef struct {
    char pad0[0x1C];
    s16 m1C;
    s16 m1E;
} Rec_func_8023329C_code_80232008_playerAnimScript;
typedef struct {
    char pad0[0x76];
    u16 m76;
    s16 m78;
} Rec_func_8023329C_code_80232008_playerNode;

void func_8023329C_code_80232008(void) {
    playerMeter->mD = 0;
    playerMeter->m14 = 2;
    playerMeter->m2C = 0x80;
    playerMeter->m18 = 8;
    playerMeter->m20 = 8;
    playerMeter->m24 = 8;
    (((Rec_func_8023329C_code_80232008_playerAnimScript *) playerAnimScript)->m1E) = 6;
    (((Rec_func_8023329C_code_80232008_playerNode *) playerNode)->m78) = 0;
    (((Rec_func_8023329C_code_80232008_playerNode *) playerNode)->m76) = (u16) playerAnchorNode->unk0;
    (((Rec_func_8023329C_code_80232008_playerAnimScript *) playerAnimScript)->m1C) = 0x24;
    if (prevPlayerMode == 3) {
        playerAnimId = 6;
        playerAnimScript->m14 = -1;
        playerAnimScript->m16 = -1;
        playerAnimScript->mC = D_80235F7C;
        func_8016DF24_code_8015C000(prevPlayerMode, playerAnchorNode, playerAnimScript, 6);
        playerMode = 5;
        return;
    }
    playerAnimId = 5;
    playerAnimScript->m14 = -1;
    playerAnimScript->m16 = -1;
    playerAnimScript->mC = D_80235F78;
    func_8016DF24_code_8015C000(prevPlayerMode, playerAnchorNode, playerAnimScript, 6);
}
