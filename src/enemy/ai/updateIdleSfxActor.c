#include "common_code_80240000_112060.h"

s32 freeActor(void *);
s16 stepActorTrack(void *);
s32 setActorTrack(s32, s32);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
u32 randomU32Next(void);
void func_80240048_code_80240000_112060(void *, void *, s32);

/* Per-frame update for an idle creature: occasionally plays a random sound effect, then steps its state machine (wait, turn, and roam tracks) and frees it when it leaves bounds. */ void updateIdleSfxActor(void *arg0) {
    u8 *body;
    u16 state;
    s32 sfx;

    body = *(u8 **)((u8 *)arg0 + 0x38);
    if ((randomU32Next() & 0x3F) == 0) {
        switch (randomU32Next() & 7) {
        case 1: sfx = 0xA8; playSfxAt(sfx, NULL, body + 0x14); break;
        case 2: sfx = 0xA9; playSfxAt(sfx, NULL, body + 0x14); break;
        case 3: sfx = 0xAA; playSfxAt(sfx, NULL, body + 0x14); break;
        case 4: sfx = 0xAB; playSfxAt(sfx, NULL, body + 0x14); break;
        case 5: sfx = 0xAC; playSfxAt(sfx, NULL, body + 0x14); break;
        case 6: sfx = 0xAD; playSfxAt(sfx, NULL, body + 0x14); break;
        case 7: sfx = 0xAE; playSfxAt(sfx, NULL, body + 0x14); break;
        }
    }
    state = *(u16 *)((u8 *)arg0 + 0x48);
    switch (state) {
    case 0x15:
        func_80240048_code_80240000_112060(arg0, body, 5);
        if (*(s32 *)(body + 0x13C) & 2) {
            *(u16 *)((u8 *)arg0 + 0x48) = 0x29;
            setActorTrack((s32)arg0, 6);
        }
        break;
    case 0x29:
        break;
    case 0x2C:
        {
            s32 c = *(s32 *)((u8 *)arg0 + 0x50);
            *(s32 *)((u8 *)arg0 + 0x50) = c + 1;
            func_80240048_code_80240000_112060(arg0, body, c / 4);
        }
        break;
    case 0x2D:
        {
            s32 c = *(s32 *)((u8 *)arg0 + 0x50);
            *(s32 *)((u8 *)arg0 + 0x50) = c - 1;
            func_80240048_code_80240000_112060(arg0, body, c / 5);
        }
        break;
    }
    if (stepActorTrack(arg0) != 0) {
        switch (*(u16 *)((u8 *)arg0 + 0x48)) {
        case 0x15:
            if (*(s32 *)(*(u8 **)(body + 0x114) + 0x14) & 7) {
                *(u16 *)((u8 *)arg0 + 0x48) = 0x2D;
                setActorTrack((s32)arg0, 5);
                *(s32 *)((u8 *)arg0 + 0x50) = 0x19;
                stepActorTrack(arg0);
            }
            break;
        case 0:
        case 0x2A:
            {
switch (randomU32Next() & 3) {
case 0: *(u16 *)((u8 *)arg0 + 0x48) = 0x2A; setActorTrack((s32)arg0, 1); break;
case 1: *(u16 *)((u8 *)arg0 + 0x48) = 0x2A; setActorTrack((s32)arg0, 2); break;
case 2:
default: *(u16 *)((u8 *)arg0 + 0x48) = 0x2C; *(s32 *)((u8 *)arg0 + 0x50) = 0; setActorTrack((s32)arg0, 3); break;
}
                stepActorTrack(arg0);
            }
            break;
        case 0x29:
            body[0x75] = ~body[0x75];
            *(u16 *)(body + 0xA2) ^= 0x800;
            *(u16 *)((u8 *)arg0 + 0x48) = 0x2C;
            *(s32 *)((u8 *)arg0 + 0x50) = 0;
            setActorTrack((s32)arg0, 3);
            stepActorTrack(arg0);
            break;
        case 0x2C:
            *(u16 *)((u8 *)arg0 + 0x48) = 0x15;
            setActorTrack((s32)arg0, 4);
            stepActorTrack(arg0);
            break;
        case 0x2D:
            *(u16 *)((u8 *)arg0 + 0x48) = 0;
            setActorTrack((s32)arg0, 0);
            stepActorTrack(arg0);
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}
