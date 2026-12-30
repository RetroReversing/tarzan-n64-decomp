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

u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void freeActorWithLinkedFlag(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 func_80163F64_code_8015C000(void *);
s32 func_8016644C_code_8015C000(void *, void *, s16);
void func_80166568_code_8015C000(void *, void *, s32, s32);
s32 func_80167498_code_8015C000(void *, s32);
void func_8016DB90_code_8015C000(void *, s32);
s32 func_80172110_code_8015C000(void *, s32);
extern s32 cameraActor;
extern void *contactActor;
extern u16 playerHurtType;
extern u16 playerMode;
extern s32 trackPathTable;

/* Overlay copy of the path-following enemy AI, the variant that frees itself when the player's attack mode ends. It steers along the track path and cycles wait, alert and attack states. */
void updateTrackEnemyAlt3(void *enemy) {
    s32 command;
    s32 seqStatus;
    s32 moved;
    s32 pathProgress;
    s32 pathTarget;
    s32 pathLen;
    s32 newTimer;
    s32 attackReady;
    u16 state;
    void *track;
    void *sequence;
    void *pathEntry;

    if ((playerHurtType == 2) && (((playerMode == 0x28) || (playerMode == 0x25)) != 0)) {
        freeActorWithLinkedFlag(enemy);
        return;
    }
    track = M2C_FIELD(enemy, M2C_UNK **, 0x38);
    if (track != NULL) {
        sequence = findComponentByTag(enemy, 0x400);
        if (sequence != NULL) {
            command = stepActorTrack(enemy);
            seqStatus = M2C_FIELD(sequence, s16 *, 0x18);
            func_80166568_code_8015C000(enemy, track, 0x1E, 0x14);
            moved = func_8016644C_code_8015C000(enemy, track, command);
            pathEntry = (M2C_FIELD(track, s32 *, 0x110) * 4) + trackPathTable;
            pathLen = M2C_FIELD(pathEntry, s32 *, 4);
            pathProgress = M2C_FIELD(track, s32 *, 0x10C);
            pathTarget = M2C_FIELD(((unsigned char *)(pathEntry) + pathLen), s32 *, 8);
            if (func_80172110_code_8015C000(track, pathLen) != 0) {
                func_8016DB90_code_8015C000(enemy, 6);
                contactActor = track;
            }

            if (func_80163F64_code_8015C000(enemy) != 0 && func_80167498_code_8015C000(enemy, cameraActor) == 0) {
                attackReady = 1;
            } else {
                attackReady = 0;
            }
            state = M2C_FIELD(enemy, u16 *, 0x48);
            switch (state) {
            case 0:
                M2C_FIELD(enemy, u16 *, 0x48) = 1U;
                setSequenceIndex(sequence, 0);
                M2C_FIELD(enemy, s32 *, 0x4C) = (s32)(Rand_Range(3U) + 1);
                break;
            case 1:
                if (attackReady != 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 6U;
                    setSequenceIndex(sequence, 7);
                } else if (moved != 0) {
                    newTimer = M2C_FIELD(enemy, s32 *, 0x4C) - 1;
                    M2C_FIELD(enemy, s32 *, 0x4C) = newTimer;
                    if (newTimer < 0) {
                        M2C_FIELD(enemy, u16 *, 0x48) = 2U;
                        setSequenceIndex(sequence, 1);
                    } else {
                        setSequenceIndex(sequence, 0);
                    }
                }
                break;
            case 2:
                if (moved != 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 3;
                    playSfxAt(0x12F, NULL, (u8 *)track + 0x14);
                }
                break;
            case 3:
                if (attackReady != 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 5U;
                    setSequenceIndex(sequence, 6);
                } else if (moved != 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 4U;
                    setSequenceIndex(sequence, 3);
                }
                break;
            case 4:
                if (moved != 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 0U;
                }
                break;
            case 5:
            case 6:
                if (seqStatus == 9) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 7;
                    playSfxAt(0x133, NULL, (u8 *)track + 0x14);
                }
                break;
            case 7:
                if (M2C_FIELD(track, u8 *, 0x75) != 0) {
                    if (func_80167498_code_8015C000(enemy, cameraActor) == 0 || pathProgress < 0x321) {
                        setSequenceIndex(sequence, 0xA);
                        M2C_FIELD(enemy, u16 *, 0x48) = 8;
                        playSfxAt(0x132, NULL, (u8 *)track + 0x14);
                    }
                } else {
                    if (func_80167498_code_8015C000(enemy, cameraActor) == 0 || (pathTarget - pathProgress) < 0x321) {
                        setSequenceIndex(sequence, 0xA);
                        M2C_FIELD(enemy, u16 *, 0x48) = 8;
                        playSfxAt(0x132, NULL, (u8 *)track + 0x14);
                    }
                }
                break;
            case 8:
                if (seqStatus == 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 0;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
