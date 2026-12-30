/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 p2; s32 m2C; } A_;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14; s16 m16; } B_;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
extern A_ *playerMeter;
extern u16 playerStatusFlags;
extern s32 playerMoveDir;
extern s16 playerAnimId;
extern s32 playerNode;
extern s32 D_8019223C;
extern B_ *playerAnimScript;
extern s32 hitSoundEmitterSlot;
extern s32 D_80236738;
extern s32 D_8023673C;
extern s32 D_80236740;
void * playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
M2C_UNK func_8016DF24_code_8015C000(s32);           /* extern */
extern s32 D_802365F8;
extern s32 D_80236628;
extern s32 D_80236604;

void func_80234A18_code_80232008(void) {
    s16 var_v0;
    s32 var_a0;

    if (playerMoveDir != 1) {
        if (playerMoveDir != 2) {
            switch ((u16) playerAnimId) {           /* switch 3 */
            case 10:                                /* switch 3 */
                var_a0 = (*(s32 *) &playerAnimScript);
                var_v0 = 0xB;
                break;
            case 13:                                /* switch 3 */
                var_a0 = D_802365F8;
                var_v0 = 0xE;
                break;
            case 16:                                /* switch 3 */
                var_a0 = (*(s32 *) &playerAnimScript);
                var_v0 = 0x11;
                break;
            case 19:                                /* switch 3 */
                var_a0 = D_80236604;
                var_v0 = 0x14;
                break;
            case 22:                                /* switch 3 */
                var_a0 = (*(s32 *) &playerAnimScript);
                var_v0 = 0x17;
                break;
            default:                                /* switch 3 */
                goto block_24;
            }
        } else {
            switch ((u16) playerAnimId) {           /* switch 2 */
            case 10:                                /* switch 2 */
                var_a0 = (*(s32 *) &playerAnimScript);
                var_v0 = 0xB;
                break;
            case 13:                                /* switch 2 */
                var_a0 = D_802365F8;
                var_v0 = 0xE;
                break;
            case 16:                                /* switch 2 */
                var_a0 = (*(s32 *) &playerAnimScript);
                var_v0 = 0x11;
                break;
            case 19:                                /* switch 2 */
                var_a0 = D_80236604;
                var_v0 = 0x14;
                break;
            case 22:                                /* switch 2 */
                var_a0 = D_80236628;
                var_v0 = 0x10;
                break;
            default:                                /* switch 2 */
                goto block_24;
            }
        }
    } else {
        switch ((u16) playerAnimId) {               /* switch 1 */
        case 10:                                    /* switch 1 */
            var_a0 = (*(s32 *) &playerAnimScript);
            var_v0 = 0xB;
            break;
        case 13:                                    /* switch 1 */
            var_a0 = D_802365F8;
            var_v0 = 0xE;
            break;
        case 16:                                    /* switch 1 */
            var_a0 = (*(s32 *) &playerAnimScript);
            var_v0 = 0x11;
            break;
        case 19:                                    /* switch 1 */
            var_a0 = D_80236604;
            var_v0 = 0x14;
            break;
        case 22:                                    /* switch 1 */
            var_a0 = (*(s32 *) &playerAnimScript);
            var_v0 = 0x17;
            break;
        default:                                    /* switch 1 */
block_24:
            var_a0 = (*(s32 *) &playerAnimScript);
            var_v0 = 2;
            break;
        }
    }
    playerAnimId = var_v0;
    playerAnimScript->mC = var_a0;
    playerAnimScript->m14 = -1;
    playerAnimScript->m16 = -1;
    func_8016DF24_code_8015C000(var_a0);
    playerMeter->m1C = D_8019223C;
    playerMeter->m14 = 0x80;
    playerMeter->m18 = 8;
    playerMeter->m20 = 0;
    playerMeter->m2C = 0;
    if (!(playerStatusFlags & 0x2000)) {
        if (D_80236738 != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        D_80236740 = 0;
        D_80236738 = 0;
    }
    if (hitSoundEmitterSlot == 0) {
        playSfxAt(0x1B0, (void **) &hitSoundEmitterSlot, playerNode + 0x14);
    }
    D_8023673C = -1;
}
