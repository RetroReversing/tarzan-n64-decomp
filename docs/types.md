# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

| Class | Virtual table | Base class | Virtual functions | Fields seen | At least | Methods |
| --- | --- | --- | --- | --- | --- | --- |
| `D_80172750` | `0x80172750` |  | 66 | 12 | 84 bytes | 48: `func_8000B304`, `func_801714FC`, `func_8017154C`, `func_80161A1C`, `func_80161B58`, … |

```c
class D_80172750: vtable at 0x80172750, 66 virtual functions from +0x0
size: at least 0x54 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x00: vtable pointer
  +0x24: s32, 1 function (func_8016002C)
  +0x28: s32, 3 functions (func_8015FE40, func_80161B58, func_80166D94)
  +0x2C: s32, 2 functions (func_80161F40, func_80163430)
  +0x30: u32, 3 functions (func_80161F40, func_80163064, func_80163430)
  +0x34: void *, 9 functions (func_8015FE40, func_80160EF0, func_801612AC, func_801617C0, ...)
  +0x38: void *, 37 functions (func_8015FE40, func_8016002C, func_80160EF0, func_8016104C, ...)
  +0x44: u16, 15 functions (func_8015C8A0, func_8015FE40, func_80160EF0, func_801612AC, ...)
  +0x46: u16, 3 functions (func_80161F40, func_80163064, func_80163430)
  +0x48: u16, 12 functions (func_80160EF0, func_8016104C, func_801612AC, func_80161470, ...)
  +0x4A: u16, 7 functions (func_80161A1C, func_80161CB4, func_80161D78, func_80163064, ...)
  +0x4C: s32, 20 functions (func_8015FE40, func_80160EF0, func_8016104C, func_801612AC, ...)
  +0x50: void *, 15 functions (func_8015FE40, func_80160EF0, func_801612AC, func_80161894, ...)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0x0): func_8000B304, new
  1 (+0x4): func_8000B304, new
  2 (+0x8): func_8000B304, new
  3 (+0xC): func_8000B304, new
  4 (+0x10): func_8000B304, new
  5 (+0x14): func_8000B304, new
  6 (+0x18): func_8000B304, new
  7 (+0x1C): func_8000B304, new
  8 (+0x20): func_801714FC, new
  9 (+0x24): func_8017154C, new
  10 (+0x28): func_80161A1C, new
  11 (+0x2C): func_80161B58, new
  12 (+0x30): func_80162728, new
  13 (+0x34): func_8016281C, new
  14 (+0x38): func_80161CB4, new
  15 (+0x3C): func_80161D78, new
  16 (+0x40): func_80161F40, new
  17 (+0x44): func_80162030, new
  18 (+0x48): func_80160EF0, new
  19 (+0x4C): func_8016104C, new
  20 (+0x50): func_801612AC, new
  21 (+0x54): func_80161470, new
  22 (+0x58): func_8015FE40, new
  23 (+0x5C): func_8016002C, new
  24 (+0x60): func_8015FE40, new
  25 (+0x64): func_8016002C, new
  26 (+0x68): func_8015FE40, new
  27 (+0x6C): func_8016002C, new
  28 (+0x70): func_801617C0, new
  29 (+0x74): func_80161894, new
  30 (+0x78): func_80162168, new
  31 (+0x7C): func_801622B8, new
  32 (+0x80): func_80163064, new
  33 (+0x84): func_80163430, new
  34 (+0x88): func_80163064, new
  35 (+0x8C): func_80163A08, new
  36 (+0x90): func_8000B304, new
  37 (+0x94): func_801646F8, new
  38 (+0x98): func_8000B304, new
  39 (+0x9C): func_80164D88, new
  40 (+0xA0): func_801642F4, new
  41 (+0xA4): func_80164384, new
  42 (+0xA8): func_801658DC, new
  43 (+0xAC): func_80165954, new
  44 (+0xB0): func_8000B304, new
  45 (+0xB4): func_8016552C, new
  46 (+0xB8): func_8015C8A0, new
  47 (+0xBC): func_8015C8C8, new
  48 (+0xC0): func_8015C9A0, new
  49 (+0xC4): func_8015C9BC, new
  50 (+0xC8): func_80164FD0, new
  51 (+0xCC): func_8016506C, new
  52 (+0xD0): func_801650D4, new
  53 (+0xD4): func_801650FC, new
  54 (+0xD8): func_80166D94, new
  55 (+0xDC): func_80166DE8, new
  56 (+0xE0): func_8000B304, new
  57 (+0xE4): func_8016A52C, new
  58 (+0xE8): func_8000B304, new
  59 (+0xEC): func_80167B30, new
  60 (+0xF0): func_8000B304, new
  61 (+0xF4): func_80167600, new
  62 (+0xF8): func_80167BB8, new
  63 (+0xFC): func_80167BFC, new
  64 (+0x100): func_80165C2C, new
  65 (+0x104): func_80165C34, new
```

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_func_80004254_arg0` | 60 | 324 bytes | 2 | 383: `func_80004254`, `func_800042B0`, `func_80004304`, `func_800061A0`, `func_800062E8`, … |
| `S_func_80166C98_arg1` | 9 | 48 bytes | 0 | 167: `func_80160350`, `func_80162EC8`, `func_80163064`, `func_801659C8`, `func_8016612C`, … |
| `S_D_8008A7A8` | 2 | 272 bytes | 0 | 124: `func_80002B70`, `func_80002C18`, `func_80002E20`, `func_800030CC`, `func_80003478`, … |
| `S_D_8005BB50` | 2 | 4 bytes | 1 | 113: `func_800012EC`, `func_80005EB0`, `func_80006224`, `func_80006CE0`, `func_8000752C`, … |
| `S_D_8008A780` | 28 | 16,476 bytes | 0 | 95: `func_80009284`, `func_8000A000`, `func_8000A59C`, `func_8000BA3C`, `func_8000ECF8`, … |
| `S_D_80192264_0` | 5 | 32 bytes | 0 | 71: `func_8016DF24`, `func_8016E960`, `func_801AD8E8`, [func\_801AD934](../progress/src/func_801AD934.c "[[func_801AD934]]"), `func_801AECDC`, … |
| `S_func_80167270_arg1` | 22 | 320 bytes | 0 | 69: `func_80165980`, `func_801659C8`, `func_80167270`, `func_801672A8`, `func_801723D8`, … |
| `S_func_8000AD60_arg0` | 18 | 80 bytes | 0 | 63: `func_80007358`, `func_8000A7A0`, `func_8000A964`, `func_8000AAA4`, `func_8000AD60`, … |
| `S_D_800DD251` | 3 | 7 bytes | 0 | 53: `func_80000460`, `func_80005A8C`, `func_80007370`, `func_8000C13C`, `func_8001E834`, … |
| `S_D_80190F00` | 58 | 324 bytes | 1 | 49: `func_80007358`, `func_800083A0`, `func_80008AFC`, `func_80008C8C`, `func_8000AD60`, … |
| `S_D_80086670` | 8 | 54 bytes | 0 | 35: `func_80019EE4`, `func_80165B40`, `func_8016B090`, `func_8016B3A0`, `func_8016B788`, … |
| `S_func_80003A4C_arg1` | 12 | 46 bytes | 0 | 34: `func_80003A4C`, `func_800040B4`, `func_80004198`, `func_80004254`, `func_800042B0`, … |
| `S_D_800DD298` | 118 | 386 bytes | 1 | 31: [copyMidiController](../src/audio/copyMidiController.c "[[copyMidiController]]"), [initPlayerChannels](../src/audio/initPlayerChannels.c "[[initPlayerChannels]]"), [seqReadIndirectVar](../src/audio/seqReadIndirectVar.c "[[seqReadIndirectVar]]"), [seqWriteIndirectVar](../src/audio/seqWriteIndirectVar.c "[[seqWriteIndirectVar]]"), `func_8002EA48`, … |
| `S_func_80009220_arg1` | 11 | 13,732 bytes | 0 | 30: `func_80008AFC`, `func_80008C8C`, `func_80009220`, `func_8000930C`, `func_8000A59C`, … |
| `S_D_800E20F8` | 10 | 112 bytes | 0 | 29: `func_80000930`, [func\_80005188](../src/main/func_80005188.c "[[func_80005188]]"), `func_80007594`, `func_80007968`, `func_800083A0`, … |
| `S_D_80086650` | 26 | 180 bytes | 1 | 26: `func_80000C30`, `func_800011EC`, `func_800020FC`, `func_8000E7C4`, `func_80019B28`, … |
| `S_D_8006B624` | 50 | 4,085 bytes | 0 | 25: `func_80027C90`, [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), `func_800286F0`, [seqUpdateNoteList](../src/audio/seqUpdateNoteList.c "[[seqUpdateNoteList]]"), `updateSeqChannelsAlt`, … |
| `S_func_800062E8_arg1` | 17 | 324 bytes | 0 | 21: `func_800062E8`, `func_800064C8`, `func_80006564`, `func_800065B4`, `func_80006678`, … |
| `S_D_8005B508` | 22 | 72 bytes | 2 | 20: `func_80007594`, `func_80007968`, `func_800083A0`, `func_80008C8C`, `func_80009AE4`, … |
| `S_D_80069858` | 12 | 102 bytes | 0 | 20: [\_\_osMotorAccess](../src/controller/__osMotorAccess.c "[[__osMotorAccess]]"), [osMotorInit](../src/controller/osMotorInit.c "[[osMotorInit]]"), `osPfsAllocateFile`, `__osPfsDeclearPage`, `osPfsDeleteFile`, … |
| `S_D_0019C000` | 39 | 12,420 bytes | 0 | 18: `func_80015314`, `func_80015CC0`, `func_800173DC`, `func_8001A914`, `func_8001AAF4`, … |
| `S_D_800DD220` | 4 | 7 bytes | 0 | 17: `func_80000460`, `func_8000C13C`, `func_8015CA60`, `func_8015D744`, `func_8015D980`, … |
| `S_func_80033B50_arg0` | 33 | 98 bytes | 0 | 16: `func_80033B50`, [advanceLoopPosition](../src/audio/advanceLoopPosition.c "[[advanceLoopPosition]]"), [updateAudioVoice](../src/audio/updateAudioVoice.c "[[updateAudioVoice]]"), [mixAudioBuffer](../src/audio/mixAudioBuffer.c "[[mixAudioBuffer]]"), [latchAudioVoiceTimes](../src/audio/latchAudioVoiceTimes.c "[[latchAudioVoiceTimes]]"), … |
| `S_D_80192338_0` | 24 | 322 bytes | 0 | 16: `func_8016D26C`, `func_8016D970`, `func_801701DC`, `func_8017184C`, `func_8017260C`, … |
| `S_D_800E20EC` | 3 | 12 bytes | 0 | 16: `func_800083A0`, `func_80008C8C`, `func_80009AE4`, `func_80013D00`, `func_800141F8`, … |
| `S_func_80009498_arg0` | 25 | 280 bytes | 0 | 13: `func_80009498`, `func_80160554`, `func_8016F448`, `func_80170DF0`, `func_801E3AA4`, … |
| `S_func_80013070_arg0` | 14 | 56 bytes | 0 | 13: `func_80013070`, `func_80013194`, `func_80013400`, `func_80013464`, `func_800134D4`, … |
| `S_D_80190528` | 10 | 86 bytes | 0 | 12: `func_80000C30`, `func_800011A0`, `func_800012EC`, `func_800029F8`, `func_80003540`, … |
| `S_D_8009ECF4` | 2 | 8 bytes | 0 | 12: `func_8000B1B4`, `func_8016B3A0`, `func_8016D0C0`, `func_8016FAD0`, `func_801701DC`, … |
| `S___osRunningThread` | 2 | 284 bytes | 0 | 12: `func_8003BFC0`, [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]"), `func_8003EA90`, … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]"), `func_8003EA90`, [osSetThreadPri](../src/libultra/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S_func_80163064_arg0` | 8 | 84 bytes | 0 | 11: `func_80163064`, [func\_8019CE44](../src/code_80232018_B42F8/func_8019CE44.c "[[func_8019CE44]]"), [func\_80234320\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_80234320_code_80232018_B42F8.c "[[func_80234320_code_80232018_B42F8]]"), [func\_802344D0\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_802344D0_code_80232018_B42F8.c "[[func_802344D0_code_80232018_B42F8]]"), `func_80234688_code_80232010`, … |
| `S_D_800867A0` | 4 | 16 bytes | 0 | 11: `func_80013070`, `func_80013194`, `func_80013284`, `func_80013344`, `func_8001338C`, … |
| `S_D_800833B0` | 19 | 68 bytes | 0 | 10: [computeSourceAttenuation](../src/audio/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [soundVoiceStart](../src/audio/soundVoiceStart.c "[[soundVoiceStart]]"), [playSoundEffect](../src/audio/playSoundEffect.c "[[playSoundEffect]]"), `func_8003A7B8`, `func_8003A9C8`, … |
| `S_func_80004920_arg0` | 7 | 28 bytes | 0 | 10: `func_80004920`, `func_8000494C`, `func_8016F448`, `func_8016FB20`, `func_80171568`, … |
| `S_D_80086658` | 5 | 16 bytes | 0 | 10: `func_800011EC`, `func_8000E7C4`, `func_80019C48`, `func_8001A2A4`, `func_8001A468`, … |
| `S_func_80010BD8_arg0` | 13 | 276 bytes | 0 | 9: `func_80010BD8`, `func_80169DEC`, `func_801CD298`, `func_80205524`, `func_80205D7C`, … |
| `S_func_80023170_arg0` | 8 | 40 bytes | 0 | 9: `func_8001AE14`, `func_8001B1A0`, `func_80023068`, `func_80023170`, `func_80023234`, … |
| `S_func_80019A14_ret` | 6 | 40 bytes | 0 | 9: `func_80008AFC`, `func_80009220`, `func_8000930C`, `func_8000A59C`, `func_8000A6C8`, … |
| `S_D_80089288` | 4 | 16 bytes | 0 | 9: `func_8000A7A0`, `func_8000A964`, `func_8000AAA4`, `func_8000AF98`, `func_8000B078`, … |
| `S_D_8005ACC8` | 2 | 1,036 bytes | 0 | 9: `func_80002670`, `func_8016B3A0`, `func_8016B788`, `func_8016D0C0`, `func_8016D598`, … |
| `S_D_800E185C` | 2 | 8 bytes | 0 | 9: `func_80015314`, `func_8015C000`, `func_8015C0B0`, `func_8015C110`, `func_8015C19C`, … |
| `S_D_800630A0` | 11 | 48 bytes | 0 | 8: [viMgrMain](../src/libultra/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../src/libultra/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [osViSwapBuffer](../src/libultra/osViSwapBuffer.c "[[osViSwapBuffer]]"), … |
| `S_D_80172750` | 10 | 3,112 bytes | 0 | 8: `func_8000A7A0`, `func_8000A964`, `func_8000AAA4`, `func_80161F40`, `func_80163064`, … |
| `S_D_80190850` | 9 | 56 bytes | 0 | 8: `func_800173DC`, `func_8015C4FC`, `func_8015CC7C`, `func_8015E828`, `func_8015E96C`, … |
| `S_func_80000FA8_arg1` | 6 | 44 bytes | 0 | 8: `func_80000FA8`, `func_80001064`, `func_800083A0`, `func_8001707C`, `func_80019770`, … |
| `S_D_800FE570` | 42 | 200 bytes | 0 | 7: `func_80000930`, `func_80000FA8`, `func_80001064`, `func_800010D0`, `func_800083A0`, … |
| `S_func_8000AAA4_arg0` | 9 | 28 bytes | 0 | 7: `func_8000AAA4`, `func_8000AD60`, `func_8000E1DC`, `func_8000E538`, `func_8000E690`, … |
| `S_D_8005B298` | 8 | 32 bytes | 0 | 7: `func_8000E1DC`, `func_8000E538`, `func_8000E690`, `func_8000E880`, `func_8015C1EC`, … |
| `S_D_8005B51C` | 3 | 12 bytes | 0 | 7: `func_800083A0`, `func_80008C8C`, `func_8001A2A4`, `func_80219FEC`, `func_8021A414`, … |
| `S_D_8019221C` | 3 | 12 bytes | 0 | 7: `func_800090F0`, `func_80009498`, `func_8016F448`, `func_801715C4`, `func_801D24FC`, … |
| `S_D_8005B4BC` | 2 | 6 bytes | 0 | 7: `func_80002080`, `func_800020FC`, `func_800083A0`, `func_80019EE4`, `func_8001C27C`, … |
| `S_D_800892E0` | 2 | 4 bytes | 0 | 7: `func_8000D6F0`, `func_8000D73C`, `func_8000D790`, `func_8000D7E4`, `func_8000D840`, … |
| `S_D_8008615E` | 2 | 6 bytes | 0 | 7: `func_8000D6F0`, `func_8000D73C`, `func_8000D790`, `func_8000D7E4`, `func_8000D840`, … |
| `S_D_800DD22E` | 2 | 4 bytes | 0 | 7: `func_8000E1DC`, `func_8015F44C`, `func_80161B58`, `func_8016D26C`, `func_801C08AC`, … |
| `S_func_80162964_arg0` | 14 | 308 bytes | 0 | 6: `func_80161B58`, `func_80161D78`, `func_80162030`, `func_801622B8`, `func_80162964`, … |
| `S_func_80001444_arg0` | 10 | 45 bytes | 0 | 6: `func_800013F8`, `func_80001444`, `func_80001494`, `func_80001530`, `func_80001664`, … |
| `S_D_8005B140` | 8 | 108 bytes | 0 | 6: `func_8000A2AC`, `func_8000A368`, `func_8000BEA4`, `func_8000D840`, `func_8000DA5C`, … |
| `S_D_80069E20` | 6 | 24 bytes | 0 | 6: [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), [seqUpdateNoteList](../src/audio/seqUpdateNoteList.c "[[seqUpdateNoteList]]"), [ReleaseSoundEntity](../src/audio/ReleaseSoundEntity.c "[[ReleaseSoundEntity]]"), [sndStopEntity](../src/audio/sndStopEntity.c "[[sndStopEntity]]"), [updateSequencePlayers](../src/audio/updateSequencePlayers.c "[[updateSequencePlayers]]"), … |
| `S_D_8008302C` | 6 | 8 bytes | 1 | 6: [audioVoiceStepTimer](../src/audio/audioVoiceStepTimer.c "[[audioVoiceStepTimer]]"), [audioApplyVoiceConfig](../src/audio/audioApplyVoiceConfig.c "[[audioApplyVoiceConfig]]"), [computeVoicePitchKey](../src/audio/computeVoicePitchKey.c "[[computeVoicePitchKey]]"), [startVoiceParamRamp](../src/audio/startVoiceParamRamp.c "[[startVoiceParamRamp]]"), [seqExecArithmetic](../src/audio/seqExecArithmetic.c "[[seqExecArithmetic]]"), … |
| `S_D_8005C352` | 6 | 12,746 bytes | 0 | 6: `func_80169454`, `func_8016B654`, `func_801CBE44`, `func_801F28EC`, `func_801F29E4`, … |
| `S_func_80008AA4_arg0` | 5 | 60 bytes | 0 | 6: `func_80008AA4`, `func_80009AE4`, `func_80010F30`, `func_8016FAA0`, `func_8016FFFC`, … |
| `S_func_80165980_arg0` | 5 | 84 bytes | 0 | 6: `func_80165980`, `func_801659C8`, [func\_80240AA0\_code\_80240000\_112060](../progress/src/func_80240AA0_code_80240000_112060.c "[[func_80240AA0_code_80240000_112060]]"), `func_801F9AC0`, [func\_80241E68\_code\_80240008](../src/code_80240008/func_80241E68_code_80240008.c "[[func_80241E68_code_80240008]]"), … |
| `S_D_8005B4A0` | 3 | 104 bytes | 0 | 6: `func_80009AE4`, `func_80013D00`, `func_800141F8`, `func_800146D0`, `func_80014FA0`, … |
| `S_D_800E4498` | 3 | 4 bytes | 0 | 6: [allocVoiceSlot](../src/audio/allocVoiceSlot.c "[[allocVoiceSlot]]"), [releaseAudioVoice](../src/audio/releaseAudioVoice.c "[[releaseAudioVoice]]"), [initVoiceAllocator](../src/audio/initVoiceAllocator.c "[[initVoiceAllocator]]"), [voiceRelease](../src/audio/voiceRelease.c "[[voiceRelease]]"), `func_8002F878`, … |
| `S_D_8005B4A8` | 2 | 96 bytes | 0 | 6: `func_80008AFC`, `func_80009AE4`, `func_80013D00`, `func_800141F8`, `func_800146D0`, … |
| `S_D_800A65A8` | 2 | 8 bytes | 0 | 6: `func_80023D10`, `func_80024068`, `func_80025508`, `func_8015C2A0`, `func_8015C404`, … |
| `S_D_80086008` | 22 | 324 bytes | 0 | 5: `func_800081D8`, `func_8000B4CC`, `func_8000C258`, `func_8000E1DC`, `func_8015CA60` |
| `S_func_801643CC_arg0` | 21 | 320 bytes | 0 | 5: `func_80163430`, `func_80163A08`, `func_801643CC`, `func_801644B8`, `func_80164A78` |
| `S_func_801690AC_arg0` | 19 | 112 bytes | 0 | 5: `func_801690AC`, `func_801AD50C`, `func_801C8500`, `func_80204184`, `func_80219BEC` |
| `S_D_80061E60` | 14 | 60 bytes | 0 | 5: `func_80021684`, [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), `vi_apply_context`, [\_\_osViInit](../src/libultra/__osViInit.c "[[__osViInit]]") |
| `S_D_8019054C` | 12 | 164 bytes | 0 | 5: `func_800029F8`, `func_800038A8`, `func_80003C98`, `func_801678B8`, `func_8016B3A0` |
| `S_func_8000EC24_arg0` | 10 | 46 bytes | 0 | 5: `func_8000EC24`, `func_8000F718`, `func_801D2044`, `func_801D2368`, `func_801D24FC` |
| `S_func_800020FC_arg2` | 9 | 91 bytes | 0 | 5: `func_800020FC`, `func_80019EE4`, `func_8001B4E4`, `func_800219C4`, `func_8016B134` |
| `S_D_8009F510` | 8 | 24 bytes | 0 | 5: `func_80015314`, `func_80015CC0`, `func_8001A880`, `func_8001AAF4`, `func_8001BBBC` |
| `S__decodeEDL0_arg0` | 8 | 32 bytes | 0 | 5: `_decodeEDL0`, [func\_8001EA18](../src/main/func_8001EA18.c "[[func_8001EA18]]"), `func_8001F4C8`, `func_8001F52C`, `func_8001F5E4` |
| `S_func_8000A17C_arg0` | 7 | 56 bytes | 0 | 5: `func_8000A17C`, `func_8000A3E0`, `func_8000A470`, `func_8000BFC4`, `func_8016CB9C` |
| `S_D_80177798` | 7 | 108 bytes | 0 | 5: `func_8000A44C`, `func_8000A470`, `func_8000BFC4`, `func_8000C068`, `func_8016CB9C` |
| `S_func_80161B58_arg0` | 6 | 84 bytes | 0 | 5: `func_80161B58`, `func_80161D78`, `func_80162030`, `func_801622B8`, `func_80162A70` |
| `S_func_8000FF7C_arg0` | 5 | 68 bytes | 0 | 5: `func_8000FF7C`, `func_80167D1C`, `func_801C08AC`, `func_801C0C88`, `func_802073E8` |
| `S_func_800215D0_arg0` | 4 | 32 bytes | 0 | 5: `func_80019EE4`, `func_8001B4E4`, `func_800215D0`, `func_800219C4`, `func_8016B134` |
| `S_D_80082E04` | 4 | 16 bytes | 0 | 5: `func_8002E880`, [voiceListRemove](../src/audio/voiceListRemove.c "[[voiceListRemove]]"), `func_8002EA48`, [soundResolveHandle](../src/audio/soundResolveHandle.c "[[soundResolveHandle]]"), `func_8002F878` |
| `S_D_80077BB0` | 3 | 33 bytes | 0 | 5: [voiceStoreParam](../src/audio/voiceStoreParam.c "[[voiceStoreParam]]"), [storeMidiControllerValue](../src/audio/storeMidiControllerValue.c "[[storeMidiControllerValue]]"), `func_8002C034`, [getMidiControllerValue](../src/audio/getMidiControllerValue.c "[[getMidiControllerValue]]"), [copyMidiController](../src/audio/copyMidiController.c "[[copyMidiController]]") |
| `S_D_80078D80` | 3 | 12 bytes | 0 | 5: [keyTableRegister](../src/libultra/keyTableRegister.c "[[keyTableRegister]]"), [removeKeyTableEntry](../src/libultra/removeKeyTableEntry.c "[[removeKeyTableEntry]]"), [acquireResourceEntry](../src/libultra/acquireResourceEntry.c "[[acquireResourceEntry]]"), [releaseResourceById](../src/libultra/releaseResourceById.c "[[releaseResourceById]]"), [findKeyRecord](../src/libultra/findKeyRecord.c "[[findKeyRecord]]") |
| `S_func_800020FC_arg0` | 21 | 96 bytes | 0 | 4: `func_80002080`, `func_800020FC`, `func_8001B4E4`, [func\_8001D6B4](../src/main/func_8001D6B4.c "[[func_8001D6B4]]") |
| `S__Putfld_arg0` | 15 | 53 bytes | 1 | 4: `_Putfld`, `_Litob`, `_Ldtob`, `_Genld` |
| `S_pushSceneGroup_arg0` | 11 | 40 bytes | 0 | 4: [pushSceneGroup](../src/actor/pushSceneGroup.c "[[pushSceneGroup]]"), [popAndUnloadSceneGroup](../src/scene/popAndUnloadSceneGroup.c "[[popAndUnloadSceneGroup]]"), [startSceneGroupSound](../src/audio/startSceneGroupSound.c "[[startSceneGroupSound]]"), [runSceneGroupEntry](../src/audio/runSceneGroupEntry.c "[[runSceneGroupEntry]]") |
| `S_D_800DD1D0` | 8 | 32 bytes | 0 | 4: `osSetTimer`, `__osTimerServicesInit`, [\_\_osTimerInterrupt](../src/libultra/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_D_8023C018` | 8 | 12 bytes | 0 | 4: `func_8016002C`, `func_80160350`, `func_80237DA0_code_80232010`, [func\_80238734\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_80238734_code_80232018_B42F8.c "[[func_80238734_code_80232018_B42F8]]") |
| `S_func_80241540_code_80240000_D1E20_arg0` | 8 | 84 bytes | 0 | 4: [func\_80241540\_code\_80240000\_D1E20](../progress/src/func_80241540_code_80240000_D1E20.c "[[func_80241540_code_80240000_D1E20]]"), `func_801BA89C`, `func_801BA960`, `func_802422AC_code_80240000_D1E20` |
| `S_func_802428CC_code_80240008_arg0` | 8 | 84 bytes | 0 | 4: [func\_802428CC\_code\_80240008](../src/code_80240008/func_802428CC_code_80240008.c "[[func_802428CC_code_80240008]]"), `func_80221888`, `func_8022194C`, `func_80243638_code_80240008` |
| `S_func_80242AF0_code_80240000_112060_arg0` | 8 | 84 bytes | 0 | 4: `func_80242AF0_code_80240000_112060`, `func_801FC08C`, `func_801FC150`, `func_8024385C_code_80240000_112060` |
| `S_func_80245238_code_80240000_109C50_arg0` | 8 | 84 bytes | 0 | 4: `func_80245238_code_80240000_109C50`, `func_801F63C4`, `func_801F6488`, `func_80245FA4_code_80240000_109C50` |
| `S_func_80247308_arg0` | 8 | 84 bytes | 0 | 4: `func_80247308`, `func_80247D54`, `func_80247E18`, `func_80248074` |
| `S_func_8024C270_code_80240000_1285A0_arg0` | 8 | 84 bytes | 0 | 4: `func_8024C270_code_80240000_1285A0`, `func_8021BD4C`, `func_8021BE10`, `func_8024CFDC_code_80240000_1285A0` |
| `S_func_80002334_arg1` | 7 | 32 bytes | 0 | 4: `func_8001AE14`, `func_8001B8F8`, `func_8001B974`, `func_8001B9DC` |
| `S_D_800DB628` | 6 | 24 bytes | 0 | 4: `func_80001B78`, `func_80001BA8`, `func_80001F5C`, `func_80001FD0` |
| `S_D_800DD148` | 6 | 24 bytes | 0 | 4: `func_8000E7C4`, `func_8000E880`, `func_8000E920`, `func_8000E9A4` |
| `S_D_800652F0` | 5 | 20 bytes | 0 | 4: `func_80002C18`, `func_80003020`, `func_800030CC`, `func_800040B4` |
| `S_D_8005B284` | 5 | 20 bytes | 0 | 4: `func_8000C13C`, `func_8000E1DC`, `func_8016C970`, `func_8016CB9C` |
| `S_initHeapRegion_arg0` | 5 | 24 bytes | 0 | 4: [heapAllocBlock](../src/memory/heapAllocBlock.c "[[heapAllocBlock]]"), [heapFree](../src/memory/heapFree.c "[[heapFree]]"), [sumFlaggedHeapBytes](../src/memory/sumFlaggedHeapBytes.c "[[sumFlaggedHeapBytes]]"), [initHeapRegion](../src/memory/initHeapRegion.c "[[initHeapRegion]]") |
| `S_D_800DB8B0` | 4 | 1,538 bytes | 0 | 4: `func_8000C614`, `func_8000D840`, `func_8000DA5C`, `func_8000DC04` |
| `S_D_80060EC4` | 4 | 4 bytes | 0 | 4: `func_80023D10`, `func_80023F80`, `func_80024068`, `func_80024678` |
| `S_D_80060EC8` | 4 | 4 bytes | 0 | 4: `func_80024D1C`, `func_800253C4`, `func_80025508`, `func_800263B4` |
| `S_func_80167D1C_arg0` | 3 | 76 bytes | 0 | 4: `func_80167D1C`, `func_801C08AC`, `func_801C0C88`, `func_802073E8` |
| `S_D_8005B4E2` | 2 | 38 bytes | 0 | 4: `func_80008AFC`, `func_800141F8`, `func_8001503C`, `func_8001A744` |
| `S_D_8007E1F0` | 2 | 4 bytes | 0 | 4: [insertSortedEntry](../src/libultra/insertSortedEntry.c "[[insertSortedEntry]]"), [releaseEntryRef](../src/libultra/releaseEntryRef.c "[[releaseEntryRef]]"), `func_8002E424`, [resetAudioResourceTables](../src/audio/resetAudioResourceTables.c "[[resetAudioResourceTables]]") |
| `S_mixAudioBuffer_ret` | 29 | 88 bytes | 1 | 3: [updateAudioVoice](../src/audio/updateAudioVoice.c "[[updateAudioVoice]]"), [mixAudioBuffer](../src/audio/mixAudioBuffer.c "[[mixAudioBuffer]]"), [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_pushWorker_arg0` | 22 | 136 bytes | 0 | 3: [computeSourceAttenuation](../src/audio/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [pushWorker](../src/audio/pushWorker.c "[[pushWorker]]"), `func_8003AEF4` |
| `S_func_80240BF8_arg0` | 18 | 308 bytes | 0 | 3: `func_80240BF8`, `func_80240CEC`, `func_80241334` |
| `S_func_80160614_arg0` | 17 | 308 bytes | 0 | 3: `func_8015FE40`, `func_8016002C`, `func_80160614` |
| `S_guLookAtF_arg0` | 16 | 64 bytes | 0 | 3: `guLookAtF`, `guPerspectiveF`, `func_8003FC60` |
| `S_D_800738B0` | 12 | 134 bytes | 0 | 3: [storeMidiControllerValue](../src/audio/storeMidiControllerValue.c "[[storeMidiControllerValue]]"), `func_8002C034`, [getMidiControllerValue](../src/audio/getMidiControllerValue.c "[[getMidiControllerValue]]") |
| `S_func_80160614_arg1` | 11 | 36 bytes | 0 | 3: `func_8015FE40`, `func_8016002C`, `func_80160614` |
| `S_D_80192314_0` | 11 | 176 bytes | 0 | 3: `func_8016D598`, `func_80171764`, `func_801717BC` |
| `S_func_800034B8_arg1` | 10 | 44 bytes | 0 | 3: `func_800030CC`, `func_800034B8`, `func_80003B5C` |
| `S_func_80003540_arg1` | 9 | 44 bytes | 0 | 3: `func_80003540`, `func_80003ADC`, `func_8016B788` |
| `S_func_8001BBBC_arg0` | 9 | 58 bytes | 0 | 3: `func_80015314`, `func_80015CC0`, `func_8001BBBC` |
| `S_func_801644B8_arg1` | 8 | 48 bytes | 0 | 3: `func_80163430`, `func_80163A08`, `func_801644B8` |
| `S_func_80240B0C_code_80240000_1285A0_ret` | 8 | 168 bytes | 0 | 3: `func_80240B0C_code_80240000_1285A0`, [func\_8021AD6C](../src/code_80240000_1285A0/func_8021AD6C.c "[[func_8021AD6C]]"), [func\_8024C004\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_8024C004_code_80240000_1285A0.c "[[func_8024C004_code_80240000_1285A0]]") |
| `S_func_80241570_code_80240000_112060_arg0` | 8 | 76 bytes | 0 | 3: `func_80241570_code_80240000_112060`, `func_80241B4C_code_80240000_112060`, `func_80241FB0_code_80240000_112060` |
| `S_func_800062E8_arg0` | 7 | 16 bytes | 0 | 3: `func_800062E8`, `func_80006564`, `func_800065B4` |
| `S_func_80027C90_arg3` | 7 | 24 bytes | 1 | 3: `func_80027C90`, [updateSeqChannels](../src/audio/updateSeqChannels.c "[[updateSeqChannels]]"), [advanceSequenceTracks](../src/audio/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_audioInitSlotPool_ret` | 7 | 32 bytes | 0 | 3: [audioInitSlotPool](../src/audio/audioInitSlotPool.c "[[audioInitSlotPool]]"), [slotFindOrAlloc](../src/audio/slotFindOrAlloc.c "[[slotFindOrAlloc]]"), [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_func_80168468_arg0` | 7 | 40 bytes | 0 | 3: `func_80168468`, `func_80168658`, `func_80168750` |
| `S_D_800A5520` | 6 | 24 bytes | 0 | 3: `func_8000E538`, `func_8000E690`, `func_8000E7C4` |
| `S_audioUpdateClipSelection_arg1` | 6 | 8 bytes | 0 | 3: [audioUpdateClipSelection](../src/audio/audioUpdateClipSelection.c "[[audioUpdateClipSelection]]"), [adjustVoiceLevelAndRefreshClip](../src/audio/adjustVoiceLevelAndRefreshClip.c "[[adjustVoiceLevelAndRefreshClip]]"), `func_80030B00` |
| `S_func_80165A90_arg0` | 6 | 84 bytes | 0 | 3: `func_80165A90`, `func_80165D34`, `func_80165FF4` |
| `S_func_80166A2C_arg1` | 6 | 280 bytes | 0 | 3: `func_80166A2C`, [func\_80243194\_code\_80240000\_D1E20](../src/code_80240000_D1E20/func_80243194_code_80240000_D1E20.c "[[func_80243194_code_80240000_D1E20]]"), `func_80244EE4` |
| `S_func_800096C0_arg0` | 5 | 16 bytes | 0 | 3: `func_800096C0`, `func_800113AC`, `func_80160710` |
| `S_D_8005BB34` | 5 | 14 bytes | 0 | 3: `func_80020C40`, `func_80020D10`, `func_80020DA8` |
| `S_func_80027C90_arg0` | 5 | 6 bytes | 0 | 3: `func_80027C90`, [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceTracks](../src/audio/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_D_80060ECC` | 4 | 4 bytes | 0 | 3: `func_800263B4`, `func_80026854`, `func_80026A18` |
| `S_func_80027C90_arg1` | 4 | 6 bytes | 0 | 3: `func_80027C90`, [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceTracks](../src/audio/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_func_801665E0_arg0` | 4 | 80 bytes | 0 | 3: `func_801665E0`, `func_80242ED4_code_80240000_D1E20`, `func_80244C2C` |
| `S_D_80065350` | 3 | 12 bytes | 0 | 3: `func_80008270`, `func_80015314`, `func_80015CC0` |
| `S_func_800090F0_arg0` | 3 | 6 bytes | 0 | 3: `func_800090F0`, `func_801D2044`, `func_801D24FC` |
| `S_func_8001B260_arg1` | 3 | 24 bytes | 0 | 3: `func_8001B260`, `func_8001B3DC`, `func_8001B5D4` |
| `S_D_800604F4` | 3 | 12 bytes | 0 | 3: `func_80023068`, `func_80023170`, `func_800234DC` |
| `S_D_80192208` | 3 | 12 bytes | 0 | 3: `func_800096C0`, `func_80160710`, `func_801607C0` |
| `S_func_80241FB0_code_80240000_112060_ret` | 3 | 24 bytes | 0 | 3: `func_80241570_code_80240000_112060`, `func_80241B4C_code_80240000_112060`, `func_80241FB0_code_80240000_112060` |
| `S_D_800DC118` | 2 | 4 bytes | 0 | 3: `func_8002EB88`, [linkVoiceIntoGroup](../src/audio/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]"), [allocVoiceSlot](../src/audio/allocVoiceSlot.c "[[allocVoiceSlot]]") |
| `S_D_80083260` | 2 | 8 bytes | 0 | 3: `func_80033270`, [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]"), [stopWorkerThread](../src/audio/stopWorkerThread.c "[[stopWorkerThread]]") |
| `S___osEepPifRam` | 2 | 13 bytes | 0 | 3: [\_\_osPackEepReadData](../src/libultra/__osPackEepReadData.c "[[__osPackEepReadData]]"), [\_\_osPackEepWriteData](../src/libultra/__osPackEepWriteData.c "[[__osPackEepWriteData]]"), [\_\_osEepStatus](../src/libultra/__osEepStatus.c "[[__osEepStatus]]") |
| `S_func_8001D378_arg1` | 26 | 96 bytes | 0 | 2: `func_8001B8F8`, `func_8001D378` |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]"), `osDestroyThread` |
| `S_func_80005EB0_arg2` | 16 | 324 bytes | 0 | 2: `func_80005EB0`, `func_80006678` |
| `S_func_800113AC_arg2` | 15 | 184 bytes | 0 | 2: `func_800113AC`, `func_80172110` |
| `S_func_80015314_arg0` | 15 | 40 bytes | 0 | 2: `func_80015314`, `func_8001A468` |
| `S_func_8001B058_arg1` | 15 | 58 bytes | 0 | 2: `func_8001B058`, `func_8001B6CC` |
| `S_func_800090F0_arg1` | 12 | 62 bytes | 0 | 2: `func_800090F0`, `func_80206530` |
| `S_func_80019580_arg1` | 12 | 136 bytes | 0 | 2: `func_8001A2A4`, `func_8001A468` |
| `S_func_800030CC_arg2` | 10 | 60 bytes | 0 | 2: `func_800030CC`, `func_800032E8` |
| `S_func_80004854_arg0` | 10 | 300 bytes | 0 | 2: `func_80004854`, `func_801662C0` |
| `S_func_8000B6EC_ret` | 10 | 54 bytes | 0 | 2: `func_8000AAA4`, `func_8000B6EC` |
| `S_D_80086014` | 10 | 36 bytes | 0 | 2: `func_8000B5A8`, `func_8000C258` |
| `S_D_8005FDE8` | 10 | 16 bytes | 0 | 2: `func_80015314`, `func_800173DC` |
| `S_func_80162964_arg1` | 10 | 32 bytes | 0 | 2: `func_80162964`, `func_80162A70` |
| `S_D_800E3228` | 9 | 36 bytes | 0 | 2: `func_8000BAC8`, `func_8000BB90` |
| `S_func_8001A2A4_arg0` | 9 | 76 bytes | 0 | 2: `func_8001A2A4`, `func_8001A744` |
| `S_func_8024047C_code_80240008_arg0` | 9 | 280 bytes | 0 | 2: `func_8024047C_code_80240008`, [func\_8024062C\_code\_80240008](../progress/src/func_8024062C_code_80240008.c "[[func_8024062C_code_80240008]]") |
| `S_D_800A5E20` | 8 | 32 bytes | 0 | 2: `func_8000B78C`, `func_8000C258` |
| `S_func_8000B78C_ret` | 8 | 32 bytes | 0 | 2: `func_8000B78C`, `func_8000E9FC` |
| `S_func_8001B6CC_arg0` | 8 | 32 bytes | 0 | 2: `func_8001B6CC`, `func_8001B85C` |
| `S_func_800228BC_arg0` | 8 | 36 bytes | 0 | 2: `func_800228BC`, `func_800228F4` |
| `S_D_80085FD0` | 8 | 32 bytes | 0 | 2: `func_80033200`, [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_func_80246050_code_80240000_1285A0_arg0` | 8 | 164 bytes | 0 | 2: `func_80246050_code_80240000_1285A0`, `func_802152A4` |
| `S_func_80006CE0_arg0` | 7 | 36 bytes | 0 | 2: `func_80006CE0`, `func_80007370` |
| `S_D_80083010` | 7 | 25 bytes | 0 | 2: [findKeyRecord](../src/libultra/findKeyRecord.c "[[findKeyRecord]]"), [audioVoiceApplyEnvelope](../src/audio/audioVoiceApplyEnvelope.c "[[audioVoiceApplyEnvelope]]") |
| `S_voiceListRemove_arg0` | 7 | 100 bytes | 0 | 2: [voiceListRemove](../src/audio/voiceListRemove.c "[[voiceListRemove]]"), `func_8002FD30` |
| `S_D_80083578` | 7 | 28 bytes | 0 | 2: [soundQueueInsert](../src/audio/soundQueueInsert.c "[[soundQueueInsert]]"), [soundGroupsUpdateVoices](../src/audio/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |
| `S_D_800DB63C` | 6 | 24 bytes | 0 | 2: `func_80001EF4`, `func_80001F90` |
| `S_func_8000ECF8_arg2` | 6 | 32 bytes | 0 | 2: `func_8000EC54`, `func_8000ECF8` |
| `S_func_8000ECF8_arg1` | 6 | 122 bytes | 0 | 2: `func_8000ECF8`, `func_8000F270` |
| `S_func_8001B85C_arg1` | 6 | 32 bytes | 0 | 2: `func_8001B6CC`, `func_8001B85C` |
| `S_D_80078D74` | 6 | 24 bytes | 0 | 2: [removeKeyTableEntry](../src/libultra/removeKeyTableEntry.c "[[removeKeyTableEntry]]"), [releaseResourceById](../src/libultra/releaseResourceById.c "[[releaseResourceById]]") |
| `S_D_800E212C` | 5 | 52 bytes | 0 | 2: `func_80018CBC`, `func_80018ECC` |
| `S_D_80191CEC` | 5 | 52 bytes | 0 | 2: `func_8015F284`, `func_8015F44C` |
| `S_D_80191E30` | 5 | 112 bytes | 0 | 2: `func_8015F284`, `func_8015F44C` |
| `S_D_80065320` | 4 | 20 bytes | 0 | 2: `func_80002E20`, `func_80004198` |
| `S_D_80086328` | 4 | 16 bytes | 0 | 2: `func_8000B828`, `func_8000C258` |
| `S_func_800150C0_arg0` | 4 | 36 bytes | 0 | 2: `func_80013284`, `func_800150C0` |
| `S_func_8001C27C_arg1` | 4 | 32 bytes | 0 | 2: `func_8001C27C`, `func_8001CD14` |
| `S_func_800207B4_arg0` | 4 | 12 bytes | 0 | 2: `func_800207B4`, `func_80020A8C` |
| `S_func_8016A250_ret` | 4 | 56 bytes | 0 | 2: `func_80163A08`, `func_8016A250` |
| `S_D_8023D0B0` | 4 | 22 bytes | 0 | 2: [func\_8019F278](../src/code_80232018_B42F8/func_8019F278.c "[[func_8019F278]]"), `func_80236B08_code_80232018_B42F8` |
| `S_func_80242A24_arg0` | 4 | 84 bytes | 0 | 2: `func_80242A24`, `func_80242AA8` |
| `S_func_80212E9C_arg0` | 4 | 74 bytes | 0 | 2: `func_80212E9C`, `func_80213738` |
| `S_func_80001530_arg2` | 3 | 12 bytes | 0 | 2: `func_80001530`, `func_800207F8` |
| `S_func_80008AA4_ret` | 3 | 12 bytes | 0 | 2: `func_80009AE4`, `func_80010F30` |
| `S_func_8000BCC0_arg0` | 3 | 12 bytes | 0 | 2: `func_8000BCC0`, `func_8000BE38` |
| `S_D_800866CC` | 3 | 12 bytes | 0 | 2: `func_80019EE4`, `func_80020690` |
| `S_func_8001B1A0_arg0` | 3 | 8 bytes | 0 | 2: `func_8001AE14`, `func_8001B1A0` |
| `S_D_8007D5EC` | 3 | 12 bytes | 0 | 2: [insertSortedKeyEntry](../src/libultra/insertSortedKeyEntry.c "[[insertSortedKeyEntry]]"), [releaseSceneGroupRef](../src/libultra/releaseSceneGroupRef.c "[[releaseSceneGroupRef]]") |
| `S_keyTableRegister_arg0` | 3 | 8 bytes | 0 | 2: [keyTableRegister](../src/libultra/keyTableRegister.c "[[keyTableRegister]]"), [releaseResourceById](../src/libultra/releaseResourceById.c "[[releaseResourceById]]") |
| `S_D_80089188` | 3 | 4 bytes | 0 | 2: `func_8002EB88`, [linkVoiceIntoGroup](../src/audio/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]") |
| `S_func_80025804_arg3` | 3 | 10 bytes | 0 | 2: `osPfsFileState`, [osPfsNumFiles](../src/controller/osPfsNumFiles.c "[[osPfsNumFiles]]") |
| `S___osPfsPifRam` | 3 | 6 bytes | 0 | 2: `__osPfsGetOneChannelData`, `__osPfsRequestData` |
| `S__Putfld_ret` | 3 | 3 bytes | 0 | 2: `_Putfld`, `_Ldtob` |
| `S_D_8019213C` | 3 | 12 bytes | 0 | 2: `func_8015CD6C`, `func_8015CDB4` |
| `S_func_801690AC_arg1` | 3 | 12 bytes | 0 | 2: `func_801690AC`, `func_80169454` |
| `S_func_80169B08_arg0` | 3 | 12 bytes | 0 | 2: `func_80169B08`, `func_8024370C_code_80240000_1285A0` |
| `S_func_802418EC_arg0` | 3 | 32 bytes | 0 | 2: `func_80241814`, `func_802418EC` |
| `S_func_80167560_arg0` | 3 | 80 bytes | 0 | 2: `func_80167560`, `func_80242EF0` |
| `S_func_80215DE8_arg0` | 3 | 60 bytes | 0 | 2: [func\_801D4EDC](../progress/src/func_801D4EDC.c "[[func_801D4EDC]]"), `func_80215DE8` |
| `S_D_8024F4E0` | 3 | 12 bytes | 0 | 2: `func_80218ED0`, [func\_80219288](../src/code_80240000_1285A0/func_80219288.c "[[func_80219288]]") |
| `S_D_8005B4D4` | 2 | 52 bytes | 0 | 2: `func_800146D0`, `func_80014FA0` |
| `S_func_8001AF80_arg0` | 2 | 52 bytes | 0 | 2: `func_8001AF80`, `func_8001AFB8` |
| `S_D_80085FF0` | 2 | 16 bytes | 0 | 2: `func_8001FF7C`, [startDmaQueue](../src/libultra/startDmaQueue.c "[[startDmaQueue]]") |
| `S_D_80069770` | 2 | 2 bytes | 0 | 2: `func_80024068`, `func_80024678` |
| `S_D_8007CDEC` | 2 | 4 bytes | 0 | 2: [insertOrCountEntry](../src/libultra/insertOrCountEntry.c "[[insertOrCountEntry]]"), `func_8002D304` |
| `S_D_8007CDE8` | 2 | 8 bytes | 0 | 2: [insertOrCountEntry](../src/libultra/insertOrCountEntry.c "[[insertOrCountEntry]]"), `func_8002D304` |
| `S_D_80078DE8` | 2 | 4 bytes | 0 | 2: [insertOrRefSortedEntry](../src/libultra/insertOrRefSortedEntry.c "[[insertOrRefSortedEntry]]"), `func_8002D874` |
| `S_D_80078DE4` | 2 | 8 bytes | 0 | 2: [insertOrRefSortedEntry](../src/libultra/insertOrRefSortedEntry.c "[[insertOrRefSortedEntry]]"), `func_8002D874` |
| `S_D_8007E9F0` | 2 | 8 bytes | 0 | 2: [insertSortedEntry](../src/libultra/insertSortedEntry.c "[[insertSortedEntry]]"), [releaseEntryRef](../src/libultra/releaseEntryRef.c "[[releaseEntryRef]]") |
| `S_D_80083380` | 2 | 36 bytes | 0 | 2: `func_80037080`, `func_800370CC` |
| `S_D_800838FC` | 2 | 8 bytes | 0 | 2: [soundGroupAddEntry](../src/audio/soundGroupAddEntry.c "[[soundGroupAddEntry]]"), [soundGroupsUpdateVoices](../src/audio/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |
| `S_osSpTaskLoad_arg0` | 2 | 60 bytes | 0 | 2: [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]"), [osSpTaskYielded](../src/libultra/osSpTaskYielded.c "[[osSpTaskYielded]]") |
| `S_func_801666A0_arg0` | 2 | 84 bytes | 0 | 2: `func_801666A0`, `func_80166C0C` |
| `S_D_8005A154` | 2 | 8 bytes | 0 | 2: `func_8000085C`, `func_8016B134` |
| `S_func_8024062C_code_80240008_arg0` | 2 | 74 bytes | 0 | 2: [func\_8024062C\_code\_80240008](../progress/src/func_8024062C_code_80240008.c "[[func_8024062C_code_80240008]]"), `func_80241830_code_80240008` |
| `S_func_80240EA0_code_80240008_arg0` | 2 | 80 bytes | 0 | 2: `func_80240EA0_code_80240008`, [func\_80241020\_code\_80240008](../progress/src/func_80241020_code_80240008.c "[[func_80241020_code_80240008]]") |
| `S_func_802438AC_code_80240000_1285A0_arg0` | 2 | 64 bytes | 0 | 2: [func\_802438AC\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_802438AC_code_80240000_1285A0.c "[[func_802438AC_code_80240000_1285A0]]"), [func\_80212FA4](../src/code_80240000_1285A0/func_80212FA4.c "[[func_80212FA4]]") |
| `S_func_80018858_arg0` | 24 | 64 bytes | 0 | 1: `func_80018858` |
| `S_type5969` | 22 | 1,328 bytes | 0 | 1: `func_8016A52C` |
| `S_type8818` | 22 | 1,328 bytes | 0 | 1: [func\_801EAC38](../progress/src/func_801EAC38.c "[[func_801EAC38]]") |
| `S_type9647` | 22 | 1,328 bytes | 0 | 1: [func\_8020C83C](../progress/src/func_8020C83C.c "[[func_8020C83C]]") |
| `S_type11257` | 22 | 1,328 bytes | 0 | 1: `func_801F3450` |
| `S_type9220` | 21 | 232 bytes | 0 | 1: `func_80205318` |
| `S_type7679` | 18 | 372 bytes | 0 | 1: `func_801CC62C` |
| `S_func_8001D378_arg0` | 16 | 52 bytes | 0 | 1: `func_8001D378` |
| `S_buildAxisTransform_arg0` | 16 | 136 bytes | 0 | 1: [buildAxisTransform](../src/audio/buildAxisTransform.c "[[buildAxisTransform]]") |
| `S_guMtxCatF_arg2` | 16 | 64 bytes | 0 | 1: `guMtxCatF` |
| `S_func_800096C0_arg1` | 15 | 252 bytes | 0 | 1: `func_800096C0` |
| `S_func_80009884_arg0` | 15 | 252 bytes | 0 | 1: `func_80009884` |
| `S_func_8001AE14_arg0` | 15 | 44 bytes | 0 | 1: `func_8001AE14` |
| `S_type5962` | 15 | 1,328 bytes | 0 | 1: `func_8016A3C0` |
| `S_type7647` | 15 | 708 bytes | 0 | 1: `func_801CBE44` |
| `S_type8805` | 15 | 1,328 bytes | 0 | 1: `func_801EA9E8` |
| `S_type9634` | 15 | 1,328 bytes | 0 | 1: `func_8020C5EC` |
| `S_type11216` | 15 | 1,328 bytes | 0 | 1: `func_801F3200` |
| `S_type12655` | 15 | 144 bytes | 0 | 1: `func_80217344` |
| `S_type10799` | 14 | 76 bytes | 0 | 1: [func\_80210674](../progress/src/func_80210674.c "[[func_80210674]]") |
| `S_type11017` | 14 | 100 bytes | 0 | 1: [func\_80211318](../progress/src/func_80211318.c "[[func_80211318]]") |
| `S_processSoundRequest_arg0` | 12 | 39 bytes | 0 | 1: [processSoundRequest](../src/controller/processSoundRequest.c "[[processSoundRequest]]") |
| `S_transformPointByMatrix_arg0` | 12 | 48 bytes | 0 | 1: [transformPointByMatrix](../src/render/transformPointByMatrix.c "[[transformPointByMatrix]]") |
| `S_invertAffineTransform_arg1` | 12 | 48 bytes | 0 | 1: [invertAffineTransform](../src/render/invertAffineTransform.c "[[invertAffineTransform]]") |
| `S_invertAffineTransform_arg0` | 12 | 48 bytes | 0 | 1: [invertAffineTransform](../src/render/invertAffineTransform.c "[[invertAffineTransform]]") |
| `S_type7559` | 12 | 72 bytes | 0 | 1: `func_801CAE30` |
| `S_type7644` | 12 | 708 bytes | 0 | 1: `func_801CBE44` |
| `S_type11115` | 12 | 184 bytes | 0 | 1: `func_801F2CC0` |
| `S_type12727` | 12 | 132 bytes | 0 | 1: `func_80248FA0_code_80240000_1285A0` |
| `S_func_800036A4_arg1` | 11 | 48 bytes | 0 | 1: `func_800036A4` |
| `S_type955` | 11 | 52 bytes | 0 | 1: `func_8000B5A8` |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: [\_\_osRepairPackId](../src/controller/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_type5232` | 11 | 32 bytes | 0 | 1: `func_80160B44` |
| `S_type5242` | 11 | 32 bytes | 0 | 1: `func_80160CDC` |
| `S_type5524` | 11 | 117 bytes | 0 | 1: `func_80164A78` |
| `S_type5561` | 11 | 117 bytes | 0 | 1: `func_80165104` |
| `S_type5715` | 11 | 142 bytes | 0 | 1: `func_80166DE8` |
| `S_type6381` | 11 | 108 bytes | 0 | 1: `func_801AD138` |
| `S_type6382` | 11 | 108 bytes | 0 | 1: `func_801AD138` |
| `S_type6522` | 11 | 44 bytes | 0 | 1: [func\_801B1168](../progress/src/func_801B1168.c "[[func_801B1168]]") |
| `S_type7138` | 11 | 44 bytes | 0 | 1: `func_801C2120` |
| `S_type7438` | 11 | 108 bytes | 0 | 1: `func_801C7F30` |
| `S_type7439` | 11 | 108 bytes | 0 | 1: `func_801C7F30` |
| `S_type7456` | 11 | 108 bytes | 0 | 1: `func_801C8500` |
| `S_type7457` | 11 | 108 bytes | 0 | 1: `func_801C8500` |
| `S_type7761` | 11 | 44 bytes | 0 | 1: `func_801CD810` |
| `S_type8134` | 11 | 44 bytes | 0 | 1: [func\_801D4214](../progress/src/func_801D4214.c "[[func_801D4214]]") |
| `S_type8516` | 11 | 44 bytes | 0 | 1: `func_801E65B0` |
| `S_type8886` | 11 | 44 bytes | 0 | 1: [func\_801EB7D0](../progress/src/func_801EB7D0.c "[[func_801EB7D0]]") |
| `S_type9126` | 11 | 108 bytes | 0 | 1: `func_80203EC8` |
| `S_type9127` | 11 | 108 bytes | 0 | 1: `func_80203EC8` |
| `S_type9391` | 11 | 44 bytes | 0 | 1: `func_802073E8` |
| `S_type9672` | 11 | 44 bytes | 0 | 1: [func\_8020CC80](../progress/src/func_8020CC80.c "[[func_8020CC80]]") |
| `S_D_8023D528_0` | 11 | 276 bytes | 0 | 1: [func\_80239150\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_80239150_code_80232018_B42F8.c "[[func_80239150_code_80232018_B42F8]]") |
| `S_type10755` | 11 | 76 bytes | 0 | 1: `func_802104FC` |
| `S_type10782` | 11 | 44 bytes | 0 | 1: [func\_80241540\_code\_80240000\_D1E20](../progress/src/func_80241540_code_80240000_D1E20.c "[[func_80241540_code_80240000_D1E20]]") |
| `S_type11167` | 11 | 44 bytes | 0 | 1: [func\_802428CC\_code\_80240008](../src/code_80240008/func_802428CC_code_80240008.c "[[func_802428CC_code_80240008]]") |
| `S_type11233` | 11 | 44 bytes | 0 | 1: `func_80242AF0_code_80240000_112060` |
| `S_type12058` | 11 | 44 bytes | 0 | 1: `func_80245238_code_80240000_109C50` |
| `S_type12504` | 11 | 44 bytes | 0 | 1: `func_80247308` |
| `S_type12873` | 11 | 108 bytes | 0 | 1: `func_8021A228` |
| `S_type12874` | 11 | 108 bytes | 0 | 1: `func_8021A228` |
| `S_type12958` | 11 | 44 bytes | 0 | 1: `func_8024C270_code_80240000_1285A0` |
| `S_D_80190758` | 10 | 48 bytes | 0 | 1: `func_80008C8C` |
| `S_type5562` | 10 | 56 bytes | 0 | 1: `func_80165104` |
| `S_type5774` | 10 | 120 bytes | 0 | 1: `func_80167A64` |
| `S_type5798` | 10 | 76 bytes | 0 | 1: `func_80167D1C` |
| `S_type5813` | 10 | 96 bytes | 0 | 1: `func_80167F64` |
| `S_func_8016806C_arg1` | 10 | 96 bytes | 0 | 1: `func_8016806C` |
| `S_type5996` | 10 | 120 bytes | 0 | 1: `func_8016ABF4` |
| `S_func_8016B598_arg0` | 10 | 86 bytes | 0 | 1: `func_8016B598` |
| `S_func_801B1168_arg0` | 10 | 84 bytes | 0 | 1: [func\_801B1168](../progress/src/func_801B1168.c "[[func_801B1168]]") |
| `S_func_802422B0_code_80240000_112060_arg0` | 10 | 84 bytes | 0 | 1: `func_802422B0_code_80240000_112060` |
| `S_func_802188E0_ret` | 10 | 184 bytes | 0 | 1: `func_802188E0` |
| `S_func_80000F94_arg0` | 9 | 36 bytes | 0 | 1: `func_80000C30` |
| `S_func_800049E0_arg1` | 9 | 22 bytes | 0 | 1: `func_800049E0` |
| `S_func_80007C2C_arg0` | 9 | 86 bytes | 0 | 1: `func_80007C2C` |
| `S_func_80017BFC_arg1` | 9 | 18 bytes | 0 | 1: `func_80017BFC` |
| `S_func_80017DBC_arg1` | 9 | 18 bytes | 0 | 1: `func_80017DBC` |
| `S_func_80017F84_arg1` | 9 | 18 bytes | 0 | 1: `func_80017F84` |
| `S_func_8001814C_arg1` | 9 | 18 bytes | 0 | 1: `func_8001814C` |
| `S_func_8001830C_arg0` | 9 | 18 bytes | 0 | 1: `func_8001830C` |
| `S_func_8001830C_arg1` | 9 | 18 bytes | 0 | 1: `func_8001830C` |
| `S_func_80018730_arg0` | 9 | 18 bytes | 0 | 1: `func_80018730` |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_type5489` | 9 | 48 bytes | 0 | 1: `func_801644B8` |
| `S_func_80165BA4_arg0` | 9 | 308 bytes | 0 | 1: `func_80165BA4` |
| `S_func_80168254_arg2` | 9 | 84 bytes | 0 | 1: `func_80168254` |
| `S_func_801C1D34_ret` | 9 | 184 bytes | 0 | 1: `func_801C1D34` |
| `S_type7581` | 9 | 128 bytes | 0 | 1: `func_801CB43C` |
| `S_type7680` | 9 | 184 bytes | 0 | 1: `func_801CC62C` |
| `S_type7691` | 9 | 372 bytes | 0 | 1: `func_801CC990` |
| `S_type8398` | 9 | 48 bytes | 0 | 1: `func_801E3D08` |
| `S_type8737` | 9 | 48 bytes | 0 | 1: `func_801EA250` |
| `S_func_801F085C_arg0` | 9 | 164 bytes | 0 | 1: [func\_801F085C](../src/code_80240000_109C50/func_801F085C.c "[[func_801F085C]]") |
| `S_type10462` | 9 | 104 bytes | 0 | 1: [func\_80240664\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_80240664_code_80240000_1285A0.c "[[func_80240664_code_80240000_1285A0]]") |
| `S_type10463` | 9 | 104 bytes | 0 | 1: [func\_80240664\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_80240664_code_80240000_1285A0.c "[[func_80240664_code_80240000_1285A0]]") |
| `S_type10582` | 9 | 52 bytes | 0 | 1: `func_8020FCB0` |
| `S_type10592` | 9 | 52 bytes | 0 | 1: [func\_8020FE34](../src/code_80240000_1285A0/func_8020FE34.c "[[func_8020FE34]]") |
| `S_type12322` | 9 | 48 bytes | 0 | 1: [func\_8024665C\_code\_80240000\_112060](../progress/src/func_8024665C_code_80240000_112060.c "[[func_8024665C_code_80240000_112060]]") |
| `S_type12821` | 9 | 104 bytes | 0 | 1: `func_802197DC` |
| `S_type12822` | 9 | 104 bytes | 0 | 1: `func_802197DC` |
| `S_func_800011EC_arg0` | 8 | 84 bytes | 0 | 1: `func_800011EC` |
| `S_func_80015CC0_arg0` | 8 | 40 bytes | 0 | 1: `func_80015CC0` |
| `S_func_8001BA64_arg0` | 8 | 32 bytes | 0 | 1: `func_8001BA64` |
| `S_func_800227FC_arg0` | 8 | 16 bytes | 0 | 1: `func_800227FC` |
| `S_D_8005B944` | 8 | 32 bytes | 0 | 1: `func_80033200` |
| `S_func_8003A4B0_arg0` | 8 | 48 bytes | 0 | 1: `func_8003A4B0` |
| `S_func_80163430_arg0` | 8 | 84 bytes | 0 | 1: `func_80163430` |
| `S_type5508` | 8 | 48 bytes | 0 | 1: `func_801646F8` |
| `S_func_80165104_arg0` | 8 | 280 bytes | 0 | 1: `func_80165104` |
| `S_type5690` | 8 | 40 bytes | 0 | 1: `func_80166A2C` |
| `S_type5692` | 8 | 40 bytes | 0 | 1: `func_80166B30` |
| `S_type5760` | 8 | 124 bytes | 0 | 1: `func_801678B8` |
| `S_type5983` | 8 | 96 bytes | 0 | 1: `func_8016A8DC` |
| `S_type6990` | 8 | 56 bytes | 0 | 1: `func_801C0798` |
| `S_type7054` | 8 | 52 bytes | 0 | 1: `func_801C12E4` |
| `S_func_801CA130_arg0` | 8 | 112 bytes | 0 | 1: `func_801CA130` |
| `S_type7567` | 8 | 52 bytes | 0 | 1: [func\_801CB02C](../progress/src/func_801CB02C.c "[[func_801CB02C]]") |
| `S_type7592` | 8 | 140 bytes | 0 | 1: `func_801CB51C` |
| `S_type7600` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_type7601` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_type7611` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_type7612` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_type7727` | 8 | 48 bytes | 0 | 1: `func_801CD0E0` |
| `S_type7745` | 8 | 52 bytes | 0 | 1: `func_801CD5E0` |
| `S_func_801D1CF0_arg0` | 8 | 280 bytes | 0 | 1: `func_801D1CF0` |
| `S_type8509` | 8 | 100 bytes | 0 | 1: `func_801E64F4` |
| `S_type9148` | 8 | 56 bytes | 0 | 1: `func_8020464C` |
| `S_type9306` | 8 | 88 bytes | 0 | 1: `func_80206424` |
| `S_func_80241020_code_80240008_arg1` | 8 | 280 bytes | 0 | 1: [func\_80241020\_code\_80240008](../progress/src/func_80241020_code_80240008.c "[[func_80241020_code_80240008]]") |
| `S_func_802442B4_code_80240000_109C50_arg0` | 8 | 84 bytes | 0 | 1: `func_802442B4_code_80240000_109C50` |
| `S_func_802442C4_code_80240008_arg0` | 8 | 84 bytes | 0 | 1: `func_802442C4_code_80240008` |
| `S_func_80244D80_code_80240000_112060_arg0` | 8 | 84 bytes | 0 | 1: `func_80244D80_code_80240000_112060` |
| `S_func_802454F8_code_80240000_D1E20_arg0` | 8 | 84 bytes | 0 | 1: `func_802454F8_code_80240000_D1E20` |
| `S_func_80215DE8_ret` | 8 | 276 bytes | 0 | 1: `func_80215DE8` |
| `S_type12606` | 8 | 72 bytes | 0 | 1: `func_80216E98` |
| `S_type12780` | 8 | 56 bytes | 0 | 1: `func_80218C50` |
| `S_type12852` | 8 | 32 bytes | 0 | 1: `func_80219FEC` |
| `S_type12886` | 8 | 32 bytes | 0 | 1: `func_8021A414` |
| `S_type12900` | 8 | 32 bytes | 0 | 1: `func_8021A6FC` |
| `S_type12918` | 8 | 32 bytes | 0 | 1: `func_8021AC1C` |
| `S_func_80004400_arg1` | 7 | 88 bytes | 0 | 1: `func_80004400` |
| `S_type841` | 7 | 276 bytes | 0 | 1: `func_8000AAA4` |
| `S_func_80012540_arg2` | 7 | 168 bytes | 0 | 1: `func_80012684` |
| `S_func_8001B058_arg0` | 7 | 14 bytes | 0 | 1: `func_8001B058` |
| `S_setupAudioStream_arg0` | 7 | 32 bytes | 0 | 1: [setupAudioStream](../src/audio/setupAudioStream.c "[[setupAudioStream]]") |
| `S_type3814` | 7 | 9 bytes | 0 | 1: [startSoundRegionVoices](../src/audio/startSoundRegionVoices.c "[[startSoundRegionVoices]]") |
| `S_type3845` | 7 | 10 bytes | 0 | 1: `func_800386AC` |
| `S___osEPiRawStartDma_arg0` | 7 | 16 bytes | 0 | 1: `__osEPiRawStartDma` |
| `S_D_800653A8` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/libultra/osPiStartDma.c "[[osPiStartDma]]") |
| `S_D_80085ED0` | 7 | 40 bytes | 0 | 1: [osMotorInit](../src/controller/osMotorInit.c "[[osMotorInit]]") |
| `S___osEPiRawReadIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawReadIo](../src/libultra/__osEPiRawReadIo.c "[[__osEPiRawReadIo]]") |
| `S___osEPiRawWriteIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawWriteIo](../src/libultra/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") |
| `S_func_8015FE40_arg0` | 7 | 84 bytes | 0 | 1: `func_8015FE40` |
| `S_func_801607C0_arg0` | 7 | 276 bytes | 0 | 1: `func_801607C0` |
| `S_func_80160CDC_arg3` | 7 | 28 bytes | 0 | 1: `func_80160CDC` |
| `S_type5386` | 7 | 48 bytes | 0 | 1: `func_80163064` |
| `S_type5389` | 7 | 52 bytes | 0 | 1: `func_80163064` |
| `S_type5563` | 7 | 184 bytes | 0 | 1: `func_80165104` |
| `S_type5590` | 7 | 184 bytes | 0 | 1: `func_8016552C` |
| `S_func_80169348_arg0` | 7 | 40 bytes | 0 | 1: `func_80169348` |
| `S_func_8016F0C8_arg1` | 7 | 32 bytes | 0 | 1: `func_8016F0C8` |
| `S_type6524` | 7 | 40 bytes | 0 | 1: [func\_801B1168](../progress/src/func_801B1168.c "[[func_801B1168]]") |
| `S_type7011` | 7 | 56 bytes | 0 | 1: `func_801C0B88` |
| `S_type7038` | 7 | 88 bytes | 0 | 1: `func_801C0E3C` |
| `S_type7069` | 7 | 52 bytes | 0 | 1: `func_801C1534` |
| `S_type7140` | 7 | 40 bytes | 0 | 1: `func_801C2120` |
| `S_type7763` | 7 | 40 bytes | 0 | 1: `func_801CD810` |
| `S_type7845` | 7 | 88 bytes | 0 | 1: `func_801D0C74` |
| `S_type7864` | 7 | 117 bytes | 0 | 1: `func_801D1128` |
| `S_type7927` | 7 | 117 bytes | 0 | 1: `func_801D1CF0` |
| `S_type8136` | 7 | 40 bytes | 0 | 1: [func\_801D4214](../progress/src/func_801D4214.c "[[func_801D4214]]") |
| `S_type8518` | 7 | 40 bytes | 0 | 1: `func_801E65B0` |
| `S_type8888` | 7 | 40 bytes | 0 | 1: [func\_801EB7D0](../progress/src/func_801EB7D0.c "[[func_801EB7D0]]") |
| `S_type9177` | 7 | 88 bytes | 0 | 1: `func_80204964` |

The 400 most used of 1,582 layouts.

```c
typedef struct S_func_80004254_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 5 functions; also u8 at 0xD */
    /* 0x0E */ u16 unk_0E; /* 7 functions */
    /* 0x10 */ struct S_func_80008AA4_arg0 *unk_10; /* 112 functions */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 168 functions */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 116 functions */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 163 functions */
    /* 0x20 */ struct S_func_80008AA4_arg0 *unk_20; /* 106 functions */
    /* 0x24 */ struct S_func_80008AA4_arg0 *unk_24; /* 69 functions */
    /* 0x28 */ s32 unk_28; /* 32 functions */
    /* 0x2C */ struct S_func_80008AA4_arg0 *unk_2C; /* 80 functions */
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 5 functions */
    /* 0x3C */ s32 unk_3C; /* 12 functions */
    /* 0x40 */ s32 unk_40; /* 9 functions */
    /* 0x44 */ s32 unk_44; /* 9 functions */
    /* 0x48 */ struct S_func_80008AA4_arg0 *unk_48; /* 16 functions */
    /* 0x4C */ struct S_func_80008AA4_arg0 *unk_4C; /* 12 functions */
    /* 0x50 */ struct S_func_80008AA4_arg0 *unk_50; /* 14 functions */
    /* 0x54 */ s32 unk_54; /* 25 functions */
    /* 0x58 */ s32 unk_58; /* 30 functions */
    /* 0x5C */ s32 unk_5C; /* 24 functions */
    /* 0x60 */ struct S_func_800062E8_arg1 *unk_60; /* 8 functions */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ s32 unk_6C; /* 8 functions */
    /* 0x70 */ s32 unk_70; /* 10 functions */
    /* 0x74 */ u8 unk_74; /* 8 functions */
    /* 0x75 */ u8 unk_75; /* 65 functions */
    /* 0x76 */ u16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 8 functions */
    /* 0x7A */ u8 unk_7A[0x26];
    /* 0xA0 */ u16 unk_A0; /* 17 functions; 1 read it as s32 */
    /* 0xA2 */ u16 unk_A2; /* 55 functions */
    /* 0xA4 */ u16 unk_A4; /* 14 functions; 1 read it as s32 */
    /* 0xA6 */ s16 unk_A6; /* 10 functions */
    /* 0xA8 */ s32 unk_A8; /* 7 functions */
    /* 0xAC */ s32 unk_AC; /* 7 functions */
    /* 0xB0 */ s32 unk_B0; /* 6 functions */
    /* 0xB4 */ s32 unk_B4; /* 5 functions */
    /* 0xB8 */ s32 unk_B8; /* 4 functions */
    /* 0xBC */ s32 unk_BC; /* 4 functions */
    /* 0xC0 */ s32 unk_C0; /* 4 functions */
    /* 0xC4 */ s32 unk_C4; /* 4 functions */
    /* 0xC8 */ s32 unk_C8; /* 4 functions */
    /* 0xCC */ s32 unk_CC; /* 4 functions */
    /* 0xD0 */ s32 unk_D0; /* 4 functions */
    /* 0xD4 */ s32 unk_D4; /* 4 functions */
    /* 0xD8 */ u8 unk_D8[0x20];
    /* 0xF8 */ s32 unk_F8; /* 4 functions */
    /* 0xFC */ u8 unk_FC[0xC];
    /* 0x108 */ s32 unk_108; /* 29 functions */
    /* 0x10C */ struct S_func_80008AA4_arg0 *unk_10C; /* 48 functions */
    /* 0x110 */ s32 unk_110; /* 49 functions */
    /* 0x114 */ struct S_func_80003A4C_arg1 *unk_114; /* 16 functions */
    /* 0x118 */ u8 unk_118[0x14];
    /* 0x12C */ struct S_func_80008AA4_arg0 *unk_12C; /* 5 functions */
    /* 0x130 */ u16 unk_130; /* 4 functions */
    /* 0x132 */ u16 unk_132; /* 12 functions */
    /* 0x134 */ u8 unk_134[0x8];
    /* 0x13C */ s32 unk_13C; /* 4 functions */
    /* 0x140 */ s16 unk_140; /* 4 functions */
    /* 0x142 */ s16 unk_142; /* 24 functions */
} S_func_80004254_arg0; /* at least 0x144 bytes */
```

```c
typedef struct S_func_80166C98_arg1 {
    /* 0x00 */ u16 unk_00; /* 17 functions */
    /* 0x02 */ u16 unk_02; /* 9 functions */
    /* 0x04 */ struct S_func_80009220_arg1 *unk_04; /* 14 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 97 functions */
    /* 0x0C */ struct S_func_80008AA4_arg0 *unk_0C; /* 121 functions */
    /* 0x10 */ struct S_func_80008AA4_arg0 *unk_10; /* 83 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_func_80166C98_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_D_8008A7A8 {
    /* 0x00 */ struct S_D_8008A7A8_0 *unk_00; /* 124 functions */
    /* 0x04 */ u8 unk_04[0x108];
    /* 0x10C */ s32 unk_10C; /* 1 function */
} S_D_8008A7A8; /* at least 0x110 bytes */
```

```c
typedef struct S_D_8005BB50 {
    /* 0x00 */ s16 unk_00; /* 98 functions; 15 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 67 functions */
} S_D_8005BB50; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8008A780 {
    /* 0x00 */ struct S_func_80009220_arg1 *unk_00; /* 94 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_8008A780_20 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 3 functions */
    /* 0x44 */ struct S_func_80019580_arg0 *unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x3FEC];
    /* 0x4044 */ s32 unk_4044; /* 1 function */
    /* 0x4048 */ s32 unk_4048; /* 1 function */
    /* 0x404C */ s32 unk_404C; /* 1 function */
    /* 0x4050 */ s32 unk_4050; /* 1 function */
    /* 0x4054 */ s32 unk_4054; /* 1 function */
    /* 0x4058 */ s32 unk_4058; /* 1 function */
} S_D_8008A780; /* at least 0x405C bytes */
```

```c
typedef struct S_D_80192264_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_D_8023CA50_0 *unk_0C; /* 58 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 60 functions */
    /* 0x16 */ s16 unk_16; /* 63 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ u16 unk_1C; /* 2 functions */
    /* 0x1E */ u16 unk_1E; /* 9 functions */
} S_D_80192264_0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80167270_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 9 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 11 functions */
    /* 0x18 */ s32 unk_18; /* 21 functions */
    /* 0x1C */ s32 unk_1C; /* 11 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ struct S_func_80167270_arg1_34 *unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 6 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ u8 unk_60[0x14];
    /* 0x74 */ u8 unk_74; /* 2 functions */
    /* 0x75 */ u8 unk_75; /* 50 functions */
    /* 0x76 */ u8 unk_76[0x2A];
    /* 0xA0 */ s16 unk_A0; /* 10 functions */
    /* 0xA2 */ u16 unk_A2; /* 15 functions */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 2 functions */
    /* 0xA8 */ u8 unk_A8[0x64];
    /* 0x10C */ s32 unk_10C; /* 44 functions */
    /* 0x110 */ s32 unk_110; /* 40 functions */
    /* 0x114 */ struct S_func_80167270_arg1_114 *unk_114; /* 10 functions */
    /* 0x118 */ u8 unk_118[0x18];
    /* 0x130 */ u16 unk_130; /* 3 functions */
    /* 0x132 */ u16 unk_132; /* 3 functions */
    /* 0x134 */ u8 unk_134[0x8];
    /* 0x13C */ s32 unk_13C; /* 13 functions */
} S_func_80167270_arg1; /* at least 0x140 bytes */
```

```c
typedef struct S_func_8000AD60_arg0 {
    /* 0x00 */ s32 unk_00; /* 18 functions; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ struct S_func_8000BCC0_arg0 *unk_08; /* 9 functions */
    /* 0x0C */ struct S_func_8000AD60_arg0 *unk_0C; /* 11 functions */
    /* 0x10 */ struct S_func_8000AD60_arg0 *unk_10; /* 8 functions */
    /* 0x14 */ struct S_func_8000B3B4_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_8000AD60_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 unk_28; /* 5 functions */
    /* 0x2C */ s32 unk_2C; /* 5 functions */
    /* 0x30 */ s32 unk_30; /* 6 functions */
    /* 0x34 */ struct S_func_8000AAA4_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_D_80190F00 *unk_38; /* 44 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x2];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u16 unk_44; /* 2 functions */
    /* 0x46 */ u16 unk_46; /* 6 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
} S_func_8000AD60_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800DD251 {
    /* 0x00 */ s8 unk_00; /* 53 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ s32 unk_03; /* 1 function */
} S_D_800DD251; /* at least 0x7 bytes */
```

```c
typedef struct S_D_80190F00 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_80190F00_8 *unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 7 functions; 1 read it as s32 */
    /* 0x0E */ u16 unk_0E; /* 15 functions */
    /* 0x10 */ struct S_func_80009220_arg1 *unk_10; /* 12 functions */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 33 functions */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 20 functions */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 28 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 5 functions */
    /* 0x28 */ s32 unk_28; /* 5 functions */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 4 functions */
    /* 0x38 */ struct S_D_80190758 *unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 5 functions */
    /* 0x44 */ s32 unk_44; /* 5 functions */
    /* 0x48 */ struct S_func_80008AA4_arg0 *unk_48; /* 5 functions */
    /* 0x4C */ struct S_func_80008AA4_arg0 *unk_4C; /* 5 functions */
    /* 0x50 */ struct S_func_80008AA4_arg0 *unk_50; /* 5 functions */
    /* 0x54 */ s32 unk_54; /* 7 functions */
    /* 0x58 */ s32 unk_58; /* 8 functions */
    /* 0x5C */ s32 unk_5C; /* 7 functions */
    /* 0x60 */ struct S_D_80190F00_60 *unk_60; /* 1 function */
    /* 0x64 */ struct S_func_80009220_arg1 *unk_64; /* 2 functions */
    /* 0x68 */ struct S_func_80009220_arg1_68 *unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 3 functions */
    /* 0x70 */ s32 unk_70; /* 5 functions */
    /* 0x74 */ u8 unk_74[0x1];
    /* 0x75 */ u8 unk_75; /* 2 functions */
    /* 0x76 */ u16 unk_76; /* 1 function */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x26];
    /* 0xA0 */ u16 unk_A0; /* 5 functions */
    /* 0xA2 */ s16 unk_A2; /* 7 functions */
    /* 0xA4 */ u16 unk_A4; /* 5 functions */
    /* 0xA6 */ s16 unk_A6; /* 8 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u16 unk_B8; /* 1 function */
    /* 0xBA */ u16 unk_BA; /* 1 function */
    /* 0xBC */ u16 unk_BC; /* 1 function */
    /* 0xBE */ u16 unk_BE; /* 1 function */
    /* 0xC0 */ u16 unk_C0; /* 1 function */
    /* 0xC2 */ u16 unk_C2; /* 1 function */
    /* 0xC4 */ u16 unk_C4; /* 1 function */
    /* 0xC6 */ u16 unk_C6; /* 1 function */
    /* 0xC8 */ u16 unk_C8; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2E];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x4];
    /* 0x100 */ struct S_D_800FE570 *unk_100; /* 2 functions */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ struct S_func_80008AA4_arg0 *unk_10C; /* 5 functions */
    /* 0x110 */ s32 unk_110; /* 6 functions */
    /* 0x114 */ struct S_func_80003A4C_arg1 *unk_114; /* 4 functions */
    /* 0x118 */ u8 unk_118[0x1A];
    /* 0x132 */ u16 unk_132; /* 1 function */
    /* 0x134 */ u8 unk_134[0xE];
    /* 0x142 */ u16 unk_142; /* 4 functions */
} S_D_80190F00; /* at least 0x144 bytes */
```

```c
typedef struct S_D_80086670 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x12];
    /* 0x28 */ s32 unk_28; /* 16 functions */
    /* 0x2C */ struct S_D_80086670_2C *unk_2C; /* 16 functions */
    /* 0x30 */ s16 unk_30; /* 10 functions */
    /* 0x32 */ s16 unk_32; /* 16 functions */
    /* 0x34 */ s16 unk_34; /* 2 functions */
} S_D_80086670; /* at least 0x36 bytes */
```

```c
typedef struct S_func_80003A4C_arg1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_func_80008AA4_arg0 *unk_0C; /* 8 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 25 functions; also u16 at 0x16 */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
} S_func_80003A4C_arg1; /* at least 0x2E bytes */
```

```c
typedef struct S_D_800DD298 {
    /* 0x00 */ struct S_D_800DD298_4 *unk_00; /* 11 functions */
    /* 0x04 */ struct S_D_800DD298_4 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_D_800DD298_4 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_800DD298_4 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 3 functions; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_D_80082E04 *unk_18; /* 1 function */
    /* 0x1C */ struct S_D_800DD298_4 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_800DD298_4 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 13 functions */
    /* 0x28 */ s32 unk_28; /* 5 functions */
    /* 0x2C */ u16 unk_2C; /* 3 functions */
    /* 0x2E */ u8 unk_2E; /* 6 functions */
    /* 0x2F */ u8 unk_2F; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions; 1 read it as s16; also u8 at 0x31 */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions; also u8 at 0x39 */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48; /* 2 functions */
    /* 0x49 */ s8 unk_49; /* 1 function */
    /* 0x4A */ u8 unk_4A; /* 10 functions */
    /* 0x4B */ u8 unk_4B; /* 11 functions */
    /* 0x4C */ u8 unk_4C; /* 7 functions */
    /* 0x4D */ u8 unk_4D[0x1];
    /* 0x4E */ u16 unk_4E; /* 5 functions; also u8 at 0x4F */
    /* 0x50 */ u16 unk_50; /* 7 functions; also u8 at 0x51 */
    /* 0x52 */ u8 unk_52; /* 2 functions */
    /* 0x53 */ u8 unk_53; /* 2 functions */
    /* 0x54 */ u8 unk_54; /* 2 functions */
    /* 0x55 */ u8 unk_55; /* 2 functions */
    /* 0x56 */ u8 unk_56; /* 2 functions */
    /* 0x57 */ u8 unk_57[0x1];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 12 functions; also u8 at 0x63 */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ u16 unk_68; /* 2 functions */
    /* 0x6A */ u8 unk_6A; /* 2 functions */
    /* 0x6B */ u8 unk_6B; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78; /* 2 functions */
    /* 0x79 */ u8 unk_79; /* 2 functions */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 4 functions */
    /* 0x90 */ s32 unk_90; /* 3 functions */
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ u8 unk_98; /* 3 functions */
    /* 0x99 */ u8 unk_99; /* 2 functions */
    /* 0x9A */ u8 unk_9A; /* 2 functions */
    /* 0x9B */ u8 unk_9B[0x1];
    /* 0x9C */ s32 unk_9C; /* 3 functions */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ u8 unk_B0; /* 2 functions */
    /* 0xB1 */ s8 unk_B1; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ s32 unk_B4; /* 2 functions */
    /* 0xB8 */ u16 unk_B8; /* 2 functions */
    /* 0xBA */ u16 unk_BA; /* 2 functions */
    /* 0xBC */ u8 unk_BC[0x1];
    /* 0xBD */ u8 unk_BD; /* 2 functions */
    /* 0xBE */ u8 unk_BE; /* 3 functions */
    /* 0xBF */ u8 unk_BF; /* 2 functions */
    /* 0xC0 */ s8 unk_C0; /* 7 functions */
    /* 0xC1 */ u8 unk_C1; /* 4 functions */
    /* 0xC2 */ s16 unk_C2; /* 2 functions */
    /* 0xC4 */ s8 unk_C4; /* 2 functions */
    /* 0xC5 */ s8 unk_C5; /* 2 functions */
    /* 0xC6 */ s16 unk_C6; /* 2 functions */
    /* 0xC8 */ u8 unk_C8[0xC];
    /* 0xD4 */ u8 unk_D4; /* 2 functions */
    /* 0xD5 */ u8 unk_D5[0x1];
    /* 0xD6 */ s8 unk_D6; /* 2 functions */
    /* 0xD7 */ s8 unk_D7; /* 2 functions */
    /* 0xD8 */ s16 unk_D8; /* 2 functions */
    /* 0xDA */ u8 unk_DA[0xC];
    /* 0xE6 */ u8 unk_E6; /* 2 functions */
    /* 0xE7 */ u8 unk_E7[0x1];
    /* 0xE8 */ s8 unk_E8; /* 2 functions */
    /* 0xE9 */ s8 unk_E9; /* 2 functions */
    /* 0xEA */ s16 unk_EA; /* 2 functions */
    /* 0xEC */ u8 unk_EC[0xC];
    /* 0xF8 */ u8 unk_F8; /* 2 functions */
    /* 0xF9 */ u8 unk_F9[0x1];
    /* 0xFA */ s8 unk_FA; /* 2 functions */
    /* 0xFB */ s8 unk_FB; /* 2 functions */
    /* 0xFC */ s16 unk_FC; /* 2 functions */
    /* 0xFE */ u8 unk_FE[0xC];
    /* 0x10A */ u8 unk_10A; /* 2 functions */
    /* 0x10B */ u8 unk_10B[0x1];
    /* 0x10C */ s8 unk_10C; /* 2 functions */
    /* 0x10D */ s8 unk_10D; /* 2 functions */
    /* 0x10E */ s16 unk_10E; /* 2 functions */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ u8 unk_11C; /* 2 functions */
    /* 0x11D */ u8 unk_11D[0x1];
    /* 0x11E */ s8 unk_11E; /* 2 functions */
    /* 0x11F */ s8 unk_11F; /* 2 functions */
    /* 0x120 */ s16 unk_120; /* 2 functions */
    /* 0x122 */ u8 unk_122[0xC];
    /* 0x12E */ u8 unk_12E; /* 2 functions */
    /* 0x12F */ u8 unk_12F[0x1];
    /* 0x130 */ s8 unk_130; /* 2 functions */
    /* 0x131 */ s8 unk_131; /* 2 functions */
    /* 0x132 */ s16 unk_132; /* 2 functions */
    /* 0x134 */ u8 unk_134[0xC];
    /* 0x140 */ u8 unk_140; /* 2 functions */
    /* 0x141 */ u8 unk_141[0x1];
    /* 0x142 */ s8 unk_142; /* 2 functions */
    /* 0x143 */ s8 unk_143; /* 2 functions */
    /* 0x144 */ s16 unk_144; /* 2 functions */
    /* 0x146 */ u8 unk_146[0xC];
    /* 0x152 */ u8 unk_152; /* 2 functions */
    /* 0x153 */ u8 unk_153[0x1];
    /* 0x154 */ s8 unk_154; /* 2 functions */
    /* 0x155 */ s8 unk_155; /* 2 functions */
    /* 0x156 */ s16 unk_156; /* 2 functions */
    /* 0x158 */ u8 unk_158[0xC];
    /* 0x164 */ u8 unk_164; /* 2 functions */
    /* 0x165 */ u8 unk_165[0x3];
    /* 0x168 */ s32 unk_168; /* 2 functions */
    /* 0x16C */ s32 unk_16C; /* 2 functions */
    /* 0x170 */ u16 unk_170; /* 3 functions */
    /* 0x172 */ u8 unk_172[0x6];
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ u16 unk_17C; /* 2 functions */
    /* 0x17E */ u8 unk_17E[0x2];
    /* 0x180 */ s16 unk_180; /* 3 functions */
} S_D_800DD298; /* at least 0x182 bytes */
```

```c
typedef struct S_func_80009220_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_func_80019A14_ret *unk_0C; /* 13 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ struct S_func_8001BBBC_arg0 *unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_func_80009220_arg1_20 *unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ struct S_func_80009220_arg1_2C *unk_2C; /* 6 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x30];
    /* 0x68 */ struct S_func_80009220_arg1_68 *unk_68; /* 2 functions */
    /* 0x6C */ u8 unk_6C[0x5F4];
    /* 0x660 */ s32 unk_660; /* 4 functions */
    /* 0x664 */ u8 unk_664[0xC38];
    /* 0x129C */ s32 unk_129C; /* 1 function */
    /* 0x12A0 */ u8 unk_12A0[0x2300];
    /* 0x35A0 */ s32 unk_35A0; /* 1 function */
} S_func_80009220_arg1; /* at least 0x35A4 bytes */
```

```c
typedef struct S_D_800E20F8 {
    /* 0x00 */ struct S_D_8005B508 *unk_00; /* 29 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x20];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xA];
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ u8 unk_64[0xA];
    /* 0x6E */ u16 unk_6E; /* 1 function */
} S_D_800E20F8; /* at least 0x70 bytes */
```

```c
typedef struct S_D_80086650 {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 25 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 16 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 16 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ struct S_D_80086650_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_D_80086650_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ u16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0x2];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u16 unk_50; /* 3 functions; 1 read it as s32 */
    /* 0x52 */ s16 unk_52; /* 3 functions */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ u8 unk_56[0x12];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x28];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
} S_D_80086650; /* at least 0xB4 bytes */
```

```c
typedef struct S_D_8006B624 {
    /* 0x00 */ s32 unk_00; /* 17 functions */
    /* 0x04 */ struct S_func_80027C90_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09[0x7F];
    /* 0x88 */ struct S_func_80027C90_arg1 *unk_88; /* 3 functions */
    /* 0x8C */ u8 unk_8C; /* 2 functions */
    /* 0x8D */ u8 unk_8D[0x7F];
    /* 0x10C */ struct S_func_80027C90_arg3 *unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 4 functions */
    /* 0x11C */ s32 unk_11C; /* 4 functions */
    /* 0x120 */ s32 unk_120; /* 7 functions */
    /* 0x124 */ s32 unk_124; /* 3 functions */
    /* 0x128 */ struct S_func_80027C90_arg3 *unk_128; /* 2 functions */
    /* 0x12C */ struct S_func_80027C90_arg3 *unk_12C; /* 2 functions */
    /* 0x130 */ s32 unk_130; /* 2 functions */
    /* 0x134 */ s32 unk_134; /* 2 functions */
    /* 0x138 */ u8 unk_138[0x3F0];
    /* 0x528 */ u8 unk_528; /* 2 functions */
    /* 0x529 */ u8 unk_529[0x3F];
    /* 0x568 */ s32 unk_568; /* 2 functions */
    /* 0x56C */ s32 unk_56C; /* 4 functions */
    /* 0x570 */ s32 unk_570; /* 1 function */
    /* 0x574 */ struct S_D_8006B624_574 *unk_574; /* 3 functions */
    /* 0x578 */ struct S_D_8006B624_578 *unk_578; /* 3 functions */
    /* 0x57C */ struct S_func_80027C90_arg3 *unk_57C; /* 4 functions */
    /* 0x580 */ u16 unk_580; /* 2 functions; also u8 at 0x581 */
    /* 0x582 */ u16 unk_582; /* 2 functions; also u8 at 0x583 */
    /* 0x584 */ s32 unk_584; /* 2 functions */
    /* 0x588 */ s32 unk_588; /* 2 functions */
    /* 0x58C */ u8 unk_58C; /* 4 functions */
    /* 0x58D */ s8 unk_58D; /* 2 functions */
    /* 0x58E */ s8 unk_58E; /* 2 functions */
    /* 0x58F */ u8 unk_58F; /* 2 functions */
    /* 0x590 */ u8 unk_590[0x9D8];
    /* 0xF68 */ struct S_D_8006B624_F6C *unk_F68; /* 3 functions */
    /* 0xF6C */ struct S_D_8006B624_F6C *unk_F6C; /* 3 functions */
    /* 0xF70 */ s32 unk_F70; /* 3 functions */
    /* 0xF74 */ s32 unk_F74; /* 3 functions */
    /* 0xF78 */ struct S_D_80069E20 *unk_F78; /* 5 functions */
    /* 0xF7C */ struct S_D_80069E20 *unk_F7C; /* 5 functions */
    /* 0xF80 */ s32 unk_F80; /* 3 functions */
    /* 0xF84 */ u8 unk_F84[0x20];
    /* 0xFA4 */ s32 unk_FA4; /* 3 functions */
    /* 0xFA8 */ u8 unk_FA8[0x14];
    /* 0xFBC */ s32 unk_FBC; /* 1 function */
    /* 0xFC0 */ s8 unk_FC0; /* 1 function */
    /* 0xFC1 */ s8 unk_FC1; /* 1 function */
    /* 0xFC2 */ u16 unk_FC2; /* 3 functions */
    /* 0xFC4 */ u8 unk_FC4; /* 1 function */
    /* 0xFC5 */ u8 unk_FC5; /* 2 functions */
    /* 0xFC6 */ u16 unk_FC6; /* 2 functions */
    /* 0xFC8 */ u8 unk_FC8[0x28];
    /* 0xFF0 */ struct S_processSoundRequest_arg1 *unk_FF0; /* 1 function */
    /* 0xFF4 */ u8 unk_FF4; /* 2 functions */
} S_D_8006B624; /* at least 0xFF5 bytes */
```

```c
typedef struct S_func_800062E8_arg1 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 8 functions */
    /* 0x18 */ s32 unk_18; /* 7 functions */
    /* 0x1C */ s32 unk_1C; /* 8 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 4 functions */
    /* 0x38 */ u8 unk_38[0x28];
    /* 0x60 */ struct S_func_80004254_arg0 *unk_60; /* 7 functions */
    /* 0x64 */ u8 unk_64[0x3C];
    /* 0xA0 */ u16 unk_A0; /* 2 functions */
    /* 0xA2 */ u16 unk_A2; /* 3 functions */
    /* 0xA4 */ u16 unk_A4; /* 2 functions */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 2 functions */
    /* 0xB8 */ u8 unk_B8[0x50];
    /* 0x108 */ s32 unk_108; /* 2 functions */
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ u8 unk_114[0x2E];
    /* 0x142 */ s16 unk_142; /* 1 function */
} S_func_800062E8_arg1; /* at least 0x144 bytes */
```

```c
typedef struct S_D_8005B508 {
    /* 0x00 */ s16 unk_00; /* 16 functions */
    /* 0x02 */ s16 unk_02; /* 13 functions */
    /* 0x04 */ s16 unk_04; /* 13 functions; 1 read it as s32 */
    /* 0x06 */ s16 unk_06; /* 14 functions */
    /* 0x08 */ s16 unk_08; /* 14 functions */
    /* 0x0A */ s16 unk_0A; /* 13 functions */
    /* 0x0C */ s16 unk_0C; /* 14 functions; 1 read it as s32 */
    /* 0x0E */ s16 unk_0E; /* 13 functions */
    /* 0x10 */ s16 unk_10; /* 14 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 9 functions */
    /* 0x18 */ s32 unk_18; /* 9 functions */
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions */
    /* 0x34 */ s16 unk_34; /* 4 functions */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s32 unk_38; /* 4 functions */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 3 functions */
} S_D_8005B508; /* at least 0x48 bytes */
```

```c
typedef struct S_D_80069858 {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ s32 unk_04; /* 14 functions */
    /* 0x08 */ s32 unk_08; /* 14 functions */
    /* 0x0C */ u8 unk_0C[0x40];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 7 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 9 functions */
    /* 0x60 */ s32 unk_60; /* 10 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 9 functions */
    /* 0x65 */ u8 unk_65; /* 9 functions */
} S_D_80069858; /* at least 0x66 bytes */
```

```c
typedef struct S_D_0019C000 {
    /* 0x00 */ s32 unk_00; /* 18 functions */
    /* 0x04 */ struct S_D_0019C000 *unk_04; /* 18 functions */
    /* 0x08 */ s32 unk_08; /* 14 functions */
    /* 0x0C */ s32 unk_0C; /* 14 functions */
    /* 0x10 */ s32 unk_10; /* 14 functions */
    /* 0x14 */ struct S_D_0019C000 *unk_14; /* 14 functions */
    /* 0x18 */ s32 unk_18; /* 14 functions */
    /* 0x1C */ struct S_D_0019C000 *unk_1C; /* 14 functions */
    /* 0x20 */ s32 unk_20; /* 14 functions */
    /* 0x24 */ s32 unk_24; /* 14 functions */
    /* 0x28 */ s32 unk_28; /* 13 functions */
    /* 0x2C */ struct S_D_0019C000 *unk_2C; /* 13 functions */
    /* 0x30 */ s32 unk_30; /* 11 functions */
    /* 0x34 */ s32 unk_34; /* 11 functions */
    /* 0x38 */ s32 unk_38; /* 11 functions */
    /* 0x3C */ s32 unk_3C; /* 11 functions */
    /* 0x40 */ s32 unk_40; /* 8 functions */
    /* 0x44 */ struct S_D_8005FDE8 *unk_44; /* 8 functions */
    /* 0x48 */ s32 unk_48; /* 5 functions */
    /* 0x4C */ s32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ struct S_D_0019C000 *unk_54; /* 5 functions */
    /* 0x58 */ s32 unk_58; /* 4 functions */
    /* 0x5C */ struct S_D_8005FDE8 *unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ struct S_D_8005FDE8 *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x2FE8];
    /* 0x3080 */ s32 unk_3080; /* 2 functions */
} S_D_0019C000; /* at least 0x3084 bytes */
```

```c
typedef struct S_D_800DD220 {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ u8 unk_04; /* 3 functions */
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ s8 unk_06; /* 2 functions */
} S_D_800DD220; /* at least 0x7 bytes */
```

```c
typedef struct S_func_80033B50_arg0 {
    /* 0x00 */ u8 unk_00; /* 9 functions */
    /* 0x01 */ u8 unk_01; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ f64 unk_08; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 3 functions */
    /* 0x22 */ u16 unk_22; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ u16 unk_28; /* 5 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ s16 unk_44; /* 2 functions */
    /* 0x46 */ s16 unk_46; /* 2 functions */
    /* 0x48 */ u16 unk_48; /* 4 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ f32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 4 functions */
    /* 0x54 */ f32 unk_54; /* 4 functions */
    /* 0x58 */ f32 unk_58; /* 4 functions */
    /* 0x5C */ u8 unk_5C; /* 4 functions */
    /* 0x5D */ u8 unk_5D; /* 2 functions */
    /* 0x5E */ u8 unk_5E[0x2];
    /* 0x60 */ u8 unk_60; /* 2 functions */
    /* 0x61 */ u8 unk_61; /* 2 functions */
} S_func_80033B50_arg0; /* at least 0x62 bytes */
```

```c
typedef struct S_D_80192338_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 12 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 4 functions */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 4 functions */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 4 functions */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 5 functions */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ s32 unk_6C; /* 3 functions */
    /* 0x70 */ u8 unk_70[0x30];
    /* 0xA0 */ s16 unk_A0; /* 3 functions */
    /* 0xA2 */ s16 unk_A2; /* 3 functions */
    /* 0xA4 */ s16 unk_A4; /* 2 functions */
    /* 0xA6 */ u8 unk_A6[0x62];
    /* 0x108 */ s32 unk_108; /* 4 functions */
    /* 0x10C */ struct S_func_80008AA4_arg0 *unk_10C; /* 4 functions */
    /* 0x110 */ s32 unk_110; /* 4 functions */
    /* 0x114 */ struct S_D_801922B8_0 *unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x18];
    /* 0x130 */ u16 unk_130; /* 2 functions */
    /* 0x132 */ u16 unk_132; /* 2 functions */
    /* 0x134 */ u8 unk_134[0xC];
    /* 0x140 */ s16 unk_140; /* 1 function */
} S_D_80192338_0; /* at least 0x142 bytes */
```

```c
typedef struct S_D_800E20EC {
    /* 0x00 */ s32 unk_00; /* 16 functions */
    /* 0x04 */ s32 unk_04; /* 11 functions */
    /* 0x08 */ s32 unk_08; /* 11 functions */
} S_D_800E20EC; /* at least 0xC bytes */
```

```c
typedef struct S_func_80009498_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ struct S_func_80009498_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x20];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x34];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 3 functions */
    /* 0x9C */ u8 unk_9C[0x6];
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x4];
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x4];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ s16 unk_C6; /* 1 function */
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2E];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x10];
    /* 0x10C */ struct S_func_80008AA4_arg0 *unk_10C; /* 7 functions */
    /* 0x110 */ s32 unk_110; /* 7 functions */
    /* 0x114 */ struct S_func_80009498_arg0_114 *unk_114; /* 1 function */
} S_func_80009498_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_func_80013070_arg0 {
    /* 0x00 */ s16 unk_00; /* 8 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ struct S_func_80013868_arg1 *unk_04; /* 10 functions */
    /* 0x08 */ s32 unk_08; /* 9 functions */
    /* 0x0C */ struct S_func_80013070_arg0 *unk_0C; /* 4 functions */
    /* 0x10 */ struct S_func_80013070_arg0 *unk_10; /* 3 functions */
    /* 0x14 */ struct S_func_80013070_arg0 *unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_func_80013070_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_80190528 {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 12 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 10 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 12 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2C];
    /* 0x50 */ s16 unk_50; /* 2 functions */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ s16 unk_54; /* 1 function */
} S_D_80190528; /* at least 0x56 bytes */
```

```c
typedef struct S_D_8009ECF4 {
    /* 0x00 */ struct S_D_8009ECF4_0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_func_8000AD60_arg0 *unk_04; /* 8 functions */
} S_D_8009ECF4; /* at least 0x8 bytes */
```

```c
typedef struct S___osRunningThread {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 11 functions */
    /* 0x04 */ u8 unk_04[0x114];
    /* 0x118 */ s32 unk_118; /* 1 function */
} S___osRunningThread; /* at least 0x11C bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_func_80163064_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_func_80163064_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ u16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 11 functions */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ struct S_func_8000AD60_arg0 *unk_50; /* 1 function */
} S_func_80163064_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_D_800867A0 {
    /* 0x00 */ struct S_func_80013070_arg0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_80013070_arg0 *unk_04; /* 5 functions */
    /* 0x08 */ struct S_func_80013070_arg0 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_func_800150C0_arg0 *unk_0C; /* 2 functions */
} S_D_800867A0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800833B0 {
    /* 0x00 */ struct S_D_800833B0 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_D_800833B0 *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 7 functions; also u16 at 0xA */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 6 functions */
    /* 0x38 */ s32 unk_38; /* 4 functions */
    /* 0x3C */ u16 unk_3C; /* 4 functions */
    /* 0x3E */ u16 unk_3E; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
} S_D_800833B0; /* at least 0x44 bytes */
```

```c
typedef struct S_func_80004920_arg0 {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_func_80008AA4_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 10 functions */
    /* 0x18 */ u16 unk_18; /* 3 functions */
    /* 0x1A */ u16 unk_1A; /* 3 functions */
} S_func_80004920_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_80086658 {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 8 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions; also u8 at 0xF */
} S_D_80086658; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80010BD8_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 7 functions */
    /* 0x1C */ s32 unk_1C; /* 6 functions */
    /* 0x20 */ u8 unk_20[0x28];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x21];
    /* 0x75 */ u8 unk_75; /* 2 functions */
    /* 0x76 */ u8 unk_76[0x2C];
    /* 0xA2 */ u16 unk_A2; /* 4 functions */
    /* 0xA4 */ u16 unk_A4; /* 2 functions */
    /* 0xA6 */ u8 unk_A6[0x66];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_func_80010BD8_arg0; /* at least 0x114 bytes */
```

```c
typedef struct S_func_80023170_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ struct S_func_80023170_arg0 *unk_08; /* 7 functions */
    /* 0x0C */ struct S_func_80023170_arg0 *unk_0C; /* 5 functions */
    /* 0x10 */ struct S_func_80023170_arg0 *unk_10; /* 5 functions */
    /* 0x14 */ struct S_func_80023170_arg0 *unk_14; /* 6 functions */
    /* 0x18 */ struct S_D_800604F4 *unk_18; /* 6 functions */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80023170_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80019A14_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ s32 unk_24; /* 5 functions */
} S_func_80019A14_ret; /* at least 0x28 bytes */
```

```c
typedef struct S_D_80089288 {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ struct S_func_8000BCC0_arg0 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_func_8000AD60_arg0 *unk_0C; /* 8 functions */
} S_D_80089288; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8005ACC8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x406];
    /* 0x408 */ s32 unk_408; /* 8 functions */
} S_D_8005ACC8; /* at least 0x40C bytes */
```

```c
typedef struct S_D_800E185C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 8 functions */
} S_D_800E185C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800630A0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_80061E60 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_800630A0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_80172750 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x30];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x48];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 2 functions */
    /* 0x90 */ u8 unk_90[0x7B0];
    /* 0x840 */ s32 unk_840; /* 1 function */
    /* 0x844 */ s32 unk_844; /* 1 function */
    /* 0x848 */ u8 unk_848[0x3D8];
    /* 0xC20 */ s32 unk_C20; /* 1 function */
    /* 0xC24 */ s32 unk_C24; /* 1 function */
} S_D_80172750; /* at least 0xC28 bytes */
```

```c
typedef struct S_D_80190850 {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ struct S_D_80190850_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_D_80190850; /* at least 0x38 bytes */
```

```c
typedef struct S_func_80000FA8_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_func_80000FA8_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_D_800FE570 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 5 functions */
    /* 0x5C */ s32 unk_5C; /* 5 functions */
    /* 0x60 */ s32 unk_60; /* 5 functions */
    /* 0x64 */ s32 unk_64; /* 3 functions */
    /* 0x68 */ s16 unk_68; /* 2 functions */
    /* 0x6A */ s16 unk_6A; /* 2 functions */
    /* 0x6C */ s16 unk_6C; /* 2 functions */
    /* 0x6E */ s16 unk_6E; /* 2 functions */
    /* 0x70 */ s16 unk_70; /* 2 functions */
    /* 0x72 */ s16 unk_72; /* 2 functions */
    /* 0x74 */ s16 unk_74; /* 2 functions */
    /* 0x76 */ s16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ u8 unk_88[0x28];
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x4];
    /* 0xC4 */ struct S_func_80000FA8_arg1 *unk_C4; /* 3 functions */
} S_D_800FE570; /* at least 0xC8 bytes */
```

```c
typedef struct S_func_8000AAA4_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ struct S_func_8000AAA4_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_D_8008A7BC_0 *unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 2 functions */
    /* 0x18 */ u16 unk_18; /* 2 functions */
    /* 0x1A */ u16 unk_1A; /* 5 functions */
} S_func_8000AAA4_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8005B298 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_D_8005B298; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8005B51C {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_8005B51C; /* at least 0xC bytes */
```

```c
typedef struct S_D_8019221C {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 4 functions */
} S_D_8019221C; /* at least 0xC bytes */
```

```c
typedef struct S_D_8005B4BC {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_D_8005B4BC; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800892E0 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_D_800892E0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8008615E {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ struct S_func_8000AD60_arg0 *unk_02; /* 1 function */
} S_D_8008615E; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800DD22E {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 6 functions */
} S_D_800DD22E; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80162964_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ u8 unk_20[0x1C];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x42];
    /* 0xA2 */ u16 unk_A2; /* 3 functions */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x7A];
    /* 0x132 */ s16 unk_132; /* 1 function */
} S_func_80162964_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_func_80001444_arg0 {
    /* 0x00 */ struct S_func_80001530_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80001530_arg2 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_80001444_arg0 *unk_14; /* 3 functions */
    /* 0x18 */ struct S_func_80001444_arg0 *unk_18; /* 6 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s8 unk_2C; /* 1 function */
} S_func_80001444_arg0; /* at least 0x2D bytes */
```

```c
typedef struct S_D_8005B140 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_D_8005B140 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ struct S_func_8001BBBC_arg0 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x48];
    /* 0x64 */ struct S_D_8005B140 *unk_64; /* 1 function */
    /* 0x68 */ struct S_D_8005B140 *unk_68; /* 1 function */
} S_D_8005B140; /* at least 0x6C bytes */
```

```c
typedef struct S_D_80069E20 {
    /* 0x00 */ struct S_D_80069E20 *unk_00; /* 6 functions */
    /* 0x04 */ struct S_D_80069E20 *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_D_80069E20; /* at least 0x18 bytes */
```

```c
typedef struct S_D_8008302C {
    /* 0x00 */ s32 unk_00; /* 6 functions; also u8 at 0x1; also u8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 3 functions; 1 read it as s16; also u16 at 0x6; also u8 at 0x7 */
} S_D_8008302C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8005C352 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x7FC];
    /* 0x7FE */ s32 unk_7FE; /* 2 functions */
    /* 0x802 */ u8 unk_802[0x9C4];
    /* 0x11C6 */ s16 unk_11C6; /* 1 function */
    /* 0x11C8 */ s16 unk_11C8; /* 1 function */
    /* 0x11CA */ u8 unk_11CA[0x1FFC];
    /* 0x31C6 */ s16 unk_31C6; /* 2 functions */
    /* 0x31C8 */ s16 unk_31C8; /* 1 function */
} S_D_8005C352; /* at least 0x31CA bytes */
```

```c
typedef struct S_func_80008AA4_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_80008AA4_ret *unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_func_80008AA4_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80165980_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_80167270_arg1 *unk_38; /* 6 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ u16 unk_48; /* 4 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 2 functions */
} S_func_80165980_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_D_8005B4A0 {
    /* 0x00 */ struct S_D_8005B4A0_0 *unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x58];
    /* 0x64 */ struct S_D_8005B508 *unk_64; /* 1 function */
} S_D_8005B4A0; /* at least 0x68 bytes */
```

```c
typedef struct S_D_800E4498 {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 5 functions */
} S_D_800E4498; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8005B4A8 {
    /* 0x00 */ struct S_D_8005B4A8_0 *unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x58];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_D_8005B4A8; /* at least 0x60 bytes */
```

```c
typedef struct S_D_800A65A8 {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_D_800A65A8_4 *unk_04; /* 3 functions */
} S_D_800A65A8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80086008 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_80190F00_8 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x2C];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x58];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x48];
    /* 0x100 */ struct S_D_80086650 *unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0x2C];
    /* 0x140 */ s16 unk_140; /* 1 function */
    /* 0x142 */ s16 unk_142; /* 1 function */
} S_D_80086008; /* at least 0x144 bytes */
```

```c
typedef struct S_func_801643CC_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ s32 unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 5 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ struct S_func_801643CC_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x4];
    /* 0x74 */ u8 unk_74; /* 2 functions */
    /* 0x75 */ u8 unk_75; /* 2 functions */
    /* 0x76 */ u8 unk_76[0x2A];
    /* 0xA0 */ u16 unk_A0; /* 2 functions */
    /* 0xA2 */ s16 unk_A2; /* 3 functions */
    /* 0xA4 */ u8 unk_A4[0x64];
    /* 0x108 */ s32 unk_108; /* 2 functions */
    /* 0x10C */ struct S_func_80008AA4_arg0 *unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ u8 unk_114[0x18];
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x2];
    /* 0x132 */ u16 unk_132; /* 1 function */
    /* 0x134 */ u8 unk_134[0x8];
    /* 0x13C */ s32 unk_13C; /* 2 functions */
} S_func_801643CC_arg0; /* at least 0x140 bytes */
```

```c
typedef struct S_func_801690AC_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_801690AC_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_func_801690AC_arg0_30 *unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x14];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ struct S_func_801690AC_arg0_54 *unk_54; /* 1 function */
    /* 0x58 */ struct S_func_80008AA4_arg0 *unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_func_80008AA4_arg0 *unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_func_801690AC_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_D_80061E60 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_D_80061E60; /* at least 0x3C bytes */
```

```c
typedef struct S_D_8019054C {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x74];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
} S_D_8019054C; /* at least 0xA4 bytes */
```

```c
typedef struct S_func_8000EC24_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_func_800090F0_arg1 *unk_18; /* 4 functions */
    /* 0x1C */ struct S_func_8000EC24_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_8000EC24_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_func_8000EC24_arg0_24 *unk_24; /* 3 functions */
    /* 0x28 */ u16 unk_28; /* 3 functions */
    /* 0x2A */ u16 unk_2A; /* 3 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
} S_func_8000EC24_arg0; /* at least 0x2E bytes */
```

```c
typedef struct S_func_800020FC_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ s8 unk_58; /* 3 functions */
    /* 0x59 */ s8 unk_59; /* 3 functions */
    /* 0x5A */ s8 unk_5A; /* 3 functions */
} S_func_800020FC_arg2; /* at least 0x5B bytes */
```

```c
typedef struct S_D_8009F510 {
    /* 0x00 */ struct S_D_0019C000 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_D_0019C000 *unk_04; /* 5 functions */
    /* 0x08 */ s16 unk_08; /* 5 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
    /* 0x0C */ s16 unk_0C; /* 5 functions */
    /* 0x0E */ s16 unk_0E; /* 5 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 5 functions */
} S_D_8009F510; /* at least 0x18 bytes */
```

```c
typedef struct S__decodeEDL0_arg0 {
    /* 0x00 */ struct S__decodeEDL0_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S__decodeEDL0_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S__decodeEDL0_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8000A17C_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8000A17C_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
} S_func_8000A17C_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_80177798 {
    /* 0x00 */ struct S_func_8000A17C_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ struct S_D_80177798 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_D_80177798_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x50];
    /* 0x64 */ struct S_D_80177798 *unk_64; /* 2 functions */
    /* 0x68 */ struct S_D_80177798 *unk_68; /* 2 functions */
} S_D_80177798; /* at least 0x6C bytes */
```

```c
typedef struct S_func_80161B58_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ struct S_func_80162964_arg0 *unk_38; /* 5 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80161B58_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_8000FF7C_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ u8 unk_20[0x20];
    /* 0x40 */ s32 unk_40; /* 2 functions */
} S_func_8000FF7C_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_func_800215D0_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ struct S_func_800020FC_arg2 *unk_1C; /* 4 functions */
} S_func_800215D0_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80082E04 {
    /* 0x00 */ struct S_D_80082E04 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_D_80082E04 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_80082E04; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80077BB0 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ u8 unk_20; /* 2 functions */
} S_D_80077BB0; /* at least 0x21 bytes */
```

```c
typedef struct S_D_80078D80 {
    /* 0x00 */ struct S_keyTableRegister_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_80078D80; /* at least 0xC bytes */
```

```c
typedef struct S_func_800020FC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ struct S_func_800020FC_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ struct S_func_800020FC_arg0_5C *unk_5C; /* 1 function */
} S_func_800020FC_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S__Putfld_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S__Putfld_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S__Putfld_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s8 unk_34; /* 1 function */
} S__Putfld_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_pushSceneGroup_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
} S_pushSceneGroup_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_800DD1D0 {
    /* 0x00 */ struct S_D_800DD1D0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_800DD1D0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_D_800DD1D0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8023C018 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
} S_D_8023C018; /* at least 0xC bytes */
```

```c
typedef struct S_func_80241540_code_80240000_D1E20_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80241540_code_80240000_D1E20_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_80241540_code_80240000_D1E20_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80241540_code_80240000_D1E20_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802428CC_code_80240008_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802428CC_code_80240008_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_802428CC_code_80240008_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802428CC_code_80240008_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80242AF0_code_80240000_112060_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80242AF0_code_80240000_112060_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_80242AF0_code_80240000_112060_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80242AF0_code_80240000_112060_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80245238_code_80240000_109C50_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80245238_code_80240000_109C50_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_80245238_code_80240000_109C50_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80245238_code_80240000_109C50_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80247308_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80247308_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_80247308_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80247308_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_8024C270_code_80240000_1285A0_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_8024C270_code_80240000_1285A0_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_8024C270_code_80240000_1285A0_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_8024C270_code_80240000_1285A0_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80002334_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8001AE14_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8001B1A0_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_func_8001D378_arg1 *unk_1C; /* 1 function */
} S_func_80002334_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800DB628 {
    /* 0x00 */ struct S_func_8000197C_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_D_800DB628_14 *unk_14; /* 1 function */
} S_D_800DB628; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800DD148 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_800DD148; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800652F0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_800652F0_4 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_D_800652F0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800652F0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8005B284 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_D_8005B284_4 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_D_8005B284_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_D_8005B284_10 *unk_10; /* 1 function */
} S_D_8005B284; /* at least 0x14 bytes */
```

```c
typedef struct S_initHeapRegion_arg0 {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_initHeapRegion_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800DB8B0 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x1FE];
    /* 0x200 */ s16 unk_200; /* 1 function */
    /* 0x202 */ u8 unk_202[0x1FE];
    /* 0x400 */ s16 unk_400; /* 1 function */
    /* 0x402 */ u8 unk_402[0x1FE];
    /* 0x600 */ s16 unk_600; /* 1 function */
} S_D_800DB8B0; /* at least 0x602 bytes */
```

```c
typedef struct S_D_80060EC4 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_80060EC4; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80060EC8 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_80060EC8; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80167D1C_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ struct S_func_8000FF7C_arg0 *unk_38; /* 4 functions */
    /* 0x3C */ u8 unk_3C[0xE];
    /* 0x4A */ u16 unk_4A; /* 2 functions */
} S_func_80167D1C_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_8005B4E2 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x20];
    /* 0x22 */ struct S_D_8005B508 *unk_22; /* 1 function */
} S_D_8005B4E2; /* at least 0x26 bytes */
```

```c
typedef struct S_D_8007E1F0 {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
} S_D_8007E1F0; /* at least 0x4 bytes */
```

```c
typedef struct S_mixAudioBuffer_ret {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_80083320_0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function; 1 read it as s8; also s8 at 0x3D */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function; also s16 at 0x42 */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_mixAudioBuffer_ret; /* at least 0x58 bytes */
```

```c
typedef struct S_pushWorker_arg0 {
    /* 0x00 */ struct S_pushWorker_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_pushWorker_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x30];
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ f32 unk_7C; /* 2 functions */
    /* 0x80 */ f32 unk_80; /* 2 functions */
    /* 0x84 */ f32 unk_84; /* 2 functions */
} S_pushWorker_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_func_80240BF8_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x34];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0xC];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x5];
    /* 0x75 */ u8 unk_75; /* 2 functions */
    /* 0x76 */ u8 unk_76[0x2C];
    /* 0xA2 */ u16 unk_A2; /* 2 functions */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x60];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ struct S_func_80008AA4_arg0 *unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ struct S_func_80003A4C_arg1 *unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x1A];
    /* 0x132 */ u16 unk_132; /* 1 function */
} S_func_80240BF8_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_func_80160614_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x5E];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x6];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x4];
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x4];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x7A];
    /* 0x132 */ u16 unk_132; /* 1 function */
} S_func_80160614_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_guLookAtF_arg0 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
} S_guLookAtF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800738B0 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x6];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x15];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21[0x1F];
    /* 0x40 */ s8 unk_40; /* 1 function */
    /* 0x41 */ s8 unk_41; /* 1 function */
    /* 0x42 */ u8 unk_42[0x19];
    /* 0x5B */ s8 unk_5B; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x24];
    /* 0x80 */ s8 unk_80; /* 1 function */
    /* 0x81 */ s8 unk_81; /* 1 function */
    /* 0x82 */ u8 unk_82[0x1];
    /* 0x83 */ s8 unk_83; /* 1 function */
    /* 0x84 */ s8 unk_84; /* 1 function */
    /* 0x85 */ s8 unk_85; /* 1 function */
} S_D_800738B0; /* at least 0x86 bytes */
```

```c
typedef struct S_func_80160614_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_80160614_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80192314_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 3 functions */
    /* 0x10 */ struct S_func_80008AA4_arg0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4C];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x30];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_D_80192314_0; /* at least 0xB0 bytes */
```

```c
typedef struct S_func_800034B8_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_func_800034B8_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80003540_arg1 {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
} S_func_80003540_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_func_8001BBBC_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11[0x7];
    /* 0x18 */ s16 unk_18; /* 3 functions */
    /* 0x1A */ s16 unk_1A; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ struct S_func_8001BBBC_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
} S_func_8001BBBC_arg0; /* at least 0x3A bytes */
```

```c
typedef struct S_func_801644B8_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
} S_func_801644B8_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80240B0C_code_80240000_1285A0_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 2 functions */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x82];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
} S_func_80240B0C_code_80240000_1285A0_ret; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_80241570_code_80240000_112060_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80241570_code_80240000_112060_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80241570_code_80240000_112060_arg0_38 *unk_38; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x2];
    /* 0x42 */ u16 unk_42; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
} S_func_80241570_code_80240000_112060_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_800062E8_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_800062E8_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80027C90_arg3 {
    /* 0x00 */ s32 unk_00; /* 2 functions; 1 read it as s8; also u8 at 0x1 */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_80027C90_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_audioInitSlotPool_ret {
    /* 0x00 */ struct S_audioInitSlotPool_ret *unk_00; /* 3 functions */
    /* 0x04 */ struct S_audioInitSlotPool_ret *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ struct S_audioInitSlotPool_ret *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_audioInitSlotPool_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80168468_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80168468_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_800A5520 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
} S_D_800A5520; /* at least 0x18 bytes */
```

```c
typedef struct S_audioUpdateClipSelection_arg1 {
    /* 0x00 */ u32 unk_00; /* 3 functions; also u8 at 0x1; also u8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 2 functions; also u8 at 0x6; also u8 at 0x7 */
} S_audioUpdateClipSelection_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80165A90_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ struct S_func_80165A90_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80165A90_arg0_38 *unk_38; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80165A90_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80166A2C_arg1 {
    /* 0x00 */ u8 unk_00[0x75];
    /* 0x75 */ u8 unk_75; /* 3 functions */
    /* 0x76 */ u8 unk_76[0x2A];
    /* 0xA0 */ s16 unk_A0; /* 3 functions */
    /* 0xA2 */ s16 unk_A2; /* 3 functions */
    /* 0xA4 */ u8 unk_A4[0x68];
    /* 0x10C */ s32 unk_10C; /* 3 functions */
    /* 0x110 */ s32 unk_110; /* 3 functions */
    /* 0x114 */ struct S_func_80166A2C_arg1_114 *unk_114; /* 2 functions */
} S_func_80166A2C_arg1; /* at least 0x118 bytes */
```

```c
typedef struct S_func_800096C0_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_800096C0_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8005BB34 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
} S_D_8005BB34; /* at least 0xE bytes */
```

```c
typedef struct S_func_80027C90_arg0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_func_80027C90_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80060ECC {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_80060ECC; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80027C90_arg1 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_func_80027C90_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_func_801665E0_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_801665E0_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
} S_func_801665E0_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_80065350 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80065350; /* at least 0xC bytes */
```

```c
typedef struct S_func_800090F0_arg0 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_func_800090F0_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_8001B260_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8001B260_arg1_8 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_func_8001B260_arg1_10 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_8001B260_arg1_14 *unk_14; /* 1 function */
} S_func_8001B260_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800604F4 {
    /* 0x00 */ struct S_func_80023170_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_800604F4; /* at least 0xC bytes */
```

```c
typedef struct S_D_80192208 {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 2 functions */
} S_D_80192208; /* at least 0xC bytes */
```

```c
typedef struct S_func_80241FB0_code_80240000_112060_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_func_80241FB0_code_80240000_112060_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800DC118 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_D_800DC118; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80083260 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80083260; /* at least 0x8 bytes */
```

```c
typedef struct S___osEepPifRam {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0xB];
    /* 0x0C */ s8 unk_0C; /* 2 functions */
} S___osEepPifRam; /* at least 0xD bytes */
```

```c
typedef struct S_func_8001D378_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ struct S_func_8001D378_arg1_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8001D378_arg1_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_8001D378_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_func_80005EB0_arg2 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x34];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x15];
    /* 0x75 */ u8 unk_75; /* 1 function */
    /* 0x76 */ u8 unk_76[0x92];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ u8 unk_114[0x1C];
    /* 0x130 */ s16 unk_130; /* 1 function */
    /* 0x132 */ s16 unk_132; /* 1 function */
    /* 0x134 */ s16 unk_134; /* 1 function */
    /* 0x136 */ u8 unk_136[0x6];
    /* 0x13C */ s32 unk_13C; /* 2 functions */
    /* 0x140 */ s16 unk_140; /* 1 function */
    /* 0x142 */ s16 unk_142; /* 1 function */
} S_func_80005EB0_arg2; /* at least 0x144 bytes */
```

```c
typedef struct S_func_800113AC_arg2 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x1C];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x18];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x3C];
    /* 0xA0 */ u16 unk_A0; /* 1 function */
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_func_800113AC_arg2; /* at least 0xB8 bytes */
```

```c
typedef struct S_func_80015314_arg0 {
    /* 0x00 */ struct S_D_0019C000 *unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions; also u8 at 0xD; also u8 at 0xE */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12 */
    /* 0x14 */ struct S_D_8005FDE8 *unk_14; /* 1 function; also u8 at 0x16; also u8 at 0x17 */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80015314_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_8001B058_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ struct S_D_800604F4 *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s8 unk_10; /* 1 function */
    /* 0x11 */ s8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_func_8001B6CC_arg0 *unk_34; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
} S_func_8001B058_arg1; /* at least 0x3A bytes */
```

```c
typedef struct S_func_800090F0_arg1 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ struct S_func_80008AA4_arg0 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_func_80008AA4_arg0 *unk_24; /* 2 functions */
    /* 0x28 */ struct S_func_80008AA4_arg0 *unk_28; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function */
} S_func_800090F0_arg1; /* at least 0x3E bytes */
```

```c
typedef struct S_func_80019580_arg1 {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ s16 unk_68; /* 2 functions */
    /* 0x6A */ s16 unk_6A; /* 2 functions */
    /* 0x6C */ s16 unk_6C; /* 2 functions */
    /* 0x6E */ s16 unk_6E; /* 2 functions */
    /* 0x70 */ s16 unk_70; /* 2 functions */
    /* 0x72 */ s16 unk_72; /* 2 functions */
    /* 0x74 */ s16 unk_74; /* 2 functions */
    /* 0x76 */ s16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
} S_func_80019580_arg1; /* at least 0x88 bytes */
```

```c
typedef struct S_func_800030CC_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_func_800034B8_arg1 *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
} S_func_800030CC_arg2; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80004854_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x55];
    /* 0x75 */ u8 unk_75; /* 1 function */
    /* 0x76 */ u8 unk_76[0x96];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ struct S_func_800034B8_arg1 *unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x8];
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_func_80004854_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_func_8000B6EC_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
} S_func_8000B6EC_ret; /* at least 0x36 bytes */
```

```c
typedef struct S_D_80086014 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_D_80086014; /* at least 0x24 bytes */
```

```c
typedef struct S_D_8005FDE8 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s8 unk_0C; /* 2 functions */
    /* 0x0D */ s8 unk_0D; /* 2 functions */
    /* 0x0E */ s8 unk_0E; /* 2 functions */
    /* 0x0F */ s8 unk_0F; /* 2 functions */
} S_D_8005FDE8; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80162964_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 2 functions */
    /* 0x1F */ u8 unk_1F; /* 1 function */
} S_func_80162964_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800E3228 {
    /* 0x00 */ struct S_D_800E3228 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_800E3228 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_800E3228 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_800E3228 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_8000BB90_arg0 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_D_800E3228_1C *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_D_800E3228; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8001A2A4_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x2];
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ struct S_func_80015314_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_func_8001A2A4_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8024047C_code_80240008_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x38];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x44];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ u8 unk_A2[0x66];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ struct S_func_8024047C_code_80240008_arg0_114 *unk_114; /* 1 function */
} S_func_8024047C_code_80240008_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_D_800A5E20 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_800A5E20; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8000B78C_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_8000B78C_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8001B6CC_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_8001B058_arg1 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8001B184_arg1 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8001B85C_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_func_8001B6CC_arg0_1C *unk_1C; /* 1 function */
} S_func_8001B6CC_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800228BC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_D_800DD234 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_800228BC_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80085FD0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_80085FD0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80246050_code_80240000_1285A0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x80];
    /* 0xA0 */ u16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
} S_func_80246050_code_80240000_1285A0_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_func_80006CE0_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_80006CE0_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_80008AA4_arg0 *unk_20; /* 1 function */
} S_func_80006CE0_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_80083010 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
} S_D_80083010; /* at least 0x19 bytes */
```

```c
typedef struct S_voiceListRemove_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_D_80082E04 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x2E];
    /* 0x4A */ u8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ s32 unk_60; /* 2 functions */
} S_voiceListRemove_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_D_80083578 {
    /* 0x00 */ struct S_D_80083578 *unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ struct S_D_800833B0 *unk_18; /* 1 function */
} S_D_80083578; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800DB63C {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_800DB63C; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8000ECF8_arg2 {
    /* 0x00 */ u8 unk_00[0x3];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_func_8000ECF8_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S_func_8000ECF8_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8000ECF8_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ struct S_func_80009220_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x61];
    /* 0x75 */ u8 unk_75; /* 2 functions */
    /* 0x76 */ u16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
} S_func_8000ECF8_arg1; /* at least 0x7A bytes */
```

```c
typedef struct S_func_8001B85C_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_8001B85C_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80078D74 {
    /* 0x00 */ struct S_keyTableRegister_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_keyTableRegister_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_80078D74; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800E212C {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_D_800E212C; /* at least 0x34 bytes */
```

```c
typedef struct S_D_80191CEC {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_D_80191CEC; /* at least 0x34 bytes */
```

```c
typedef struct S_D_80191E30 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x38];
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_D_80191E30; /* at least 0x70 bytes */
```

```c
typedef struct S_D_80065320 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_D_80065320_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_80065320; /* at least 0x14 bytes */
```

```c
typedef struct S_D_80086328 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80086328; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800150C0_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_func_800150C0_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_800150C0_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8001C27C_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8001C27C_arg1_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_func_8001C27C_arg1_10 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_func_8001C27C_arg1_1C *unk_1C; /* 1 function */
} S_func_8001C27C_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800207B4_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_func_800207B4_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8016A250_ret {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_func_8016A250_ret; /* at least 0x38 bytes */
```

```c
typedef struct S_D_8023D0B0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_D_8023D0B0; /* at least 0x16 bytes */
```

```c
typedef struct S_func_80242A24_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_80242A24_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80242A24_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80212E9C_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ struct S_func_80212E9C_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80212E9C_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
} S_func_80212E9C_arg0; /* at least 0x4A bytes */
```

```c
typedef struct S_func_80001530_arg2 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_func_80001530_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80008AA4_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_func_80008AA4_ret; /* at least 0xC bytes */
```

```c
typedef struct S_func_8000BCC0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_8000BCC0_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_8000BCC0_arg0_8 *unk_08; /* 2 functions */
} S_func_8000BCC0_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800866CC {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_800866CC; /* at least 0xC bytes */
```

```c
typedef struct S_func_8001B1A0_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ struct S_func_80023170_arg0 *unk_04; /* 1 function */
} S_func_8001B1A0_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007D5EC {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_8007D5EC; /* at least 0xC bytes */
```

```c
typedef struct S_keyTableRegister_arg0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_keyTableRegister_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80089188 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_D_80089188; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80025804_arg3 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_func_80025804_arg3; /* at least 0xA bytes */
```

```c
typedef struct S___osPfsPifRam {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
} S___osPfsPifRam; /* at least 0x6 bytes */
```

```c
typedef struct S__Putfld_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S__Putfld_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_D_8019213C {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 1 function */
} S_D_8019213C; /* at least 0xC bytes */
```

```c
typedef struct S_func_801690AC_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_func_801690AC_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80169B08_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_func_80169B08_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_802418EC_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_802418EC_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80167560_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_80167270_arg1 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_80167560_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_80215DE8_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1A];
    /* 0x34 */ struct S_func_80215DE8_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80215DE8_ret *unk_38; /* 1 function */
} S_func_80215DE8_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_D_8024F4E0 {
    /* 0x00 */ struct S_func_80008AA4_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 2 functions */
} S_D_8024F4E0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8005B4D4 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2E];
    /* 0x30 */ struct S_D_8005B508 *unk_30; /* 1 function */
} S_D_8005B4D4; /* at least 0x34 bytes */
```

```c
typedef struct S_func_8001AF80_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ struct S_func_80023170_arg0 *unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_func_8001AF80_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_D_80085FF0 {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0xB];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80085FF0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80069770 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_D_80069770; /* at least 0x2 bytes */
```

```c
typedef struct S_D_8007CDEC {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_D_8007CDEC; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8007CDE8 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007CDE8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80078DE8 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_D_80078DE8; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80078DE4 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80078DE4; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8007E9F0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8007E9F0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80083380 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_D_80083380; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800838FC {
    /* 0x00 */ struct S_D_800838FC *unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
} S_D_800838FC; /* at least 0x8 bytes */
```

```c
typedef struct S_osSpTaskLoad_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x30];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_osSpTaskLoad_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_801666A0_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_801666A0_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x14];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_801666A0_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_D_8005A154 {
    /* 0x00 */ struct S_D_8005A154_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_8001CDDC_arg0 *unk_04; /* 1 function */
} S_D_8005A154; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8024062C_code_80240008_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_8024047C_code_80240008_arg0 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
} S_func_8024062C_code_80240008_arg0; /* at least 0x4A bytes */
```

```c
typedef struct S_func_80240EA0_code_80240008_arg0 {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ u16 unk_48; /* 2 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_80240EA0_code_80240008_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_802438AC_code_80240000_1285A0_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_802438AC_code_80240000_1285A0_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
} S_func_802438AC_code_80240000_1285A0_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80018858_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_func_80018858_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_type5969 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type5972 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x4B4];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type5969; /* at least 0x530 bytes */
```

```c
typedef struct S_type8818 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type8820 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x4B4];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type8818; /* at least 0x530 bytes */
```

```c
typedef struct S_type9647 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type9649 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x4B4];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type9647; /* at least 0x530 bytes */
```

```c
typedef struct S_type11257 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type11259 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x4B4];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type11257; /* at least 0x530 bytes */
```

```c
typedef struct S_type9220 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x18];
    /* 0x90 */ struct S_type9223 *unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x18];
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0x4];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x8];
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x4];
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ u8 unk_D0[0x10];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
} S_type9220; /* at least 0xE8 bytes */
```

```c
typedef struct S_type7679 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_type7680 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xF8];
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ u8 unk_14C[0x4];
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ s32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x4];
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ u8 unk_16C[0x4];
    /* 0x170 */ s32 unk_170; /* 1 function */
} S_type7679; /* at least 0x174 bytes */
```

```c
typedef struct S_func_8001D378_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32; /* 1 function */
    /* 0x33 */ u8 unk_33; /* 1 function */
} S_func_8001D378_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_buildAxisTransform_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x3C];
    /* 0x84 */ f32 unk_84; /* 1 function */
} S_buildAxisTransform_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_guMtxCatF_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guMtxCatF_arg2; /* at least 0x40 bytes */
```

```c
typedef struct S_func_800096C0_arg1 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x86];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0xC];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ s16 unk_C6; /* 1 function */
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2E];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
} S_func_800096C0_arg1; /* at least 0xFC bytes */
```

```c
typedef struct S_func_80009884_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x86];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0xC];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s16 unk_C4; /* 1 function */
    /* 0xC6 */ s16 unk_C6; /* 1 function */
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2E];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
} S_func_80009884_arg0; /* at least 0xFC bytes */
```

```c
typedef struct S_func_8001AE14_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s16 unk_14; /* 1 function; also u8 at 0x15 */
    /* 0x16 */ s16 unk_16; /* 1 function; also u8 at 0x17 */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_func_80023170_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_func_8001AE14_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type5962 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type5963 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4D0];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type5962; /* at least 0x530 bytes */
```

```c
typedef struct S_type7647 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_D_80086670_2C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_type7650 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x254];
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ u8 unk_294[0x28];
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
} S_type7647; /* at least 0x2C4 bytes */
```

```c
typedef struct S_type8805 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type8806 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4D0];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type8805; /* at least 0x530 bytes */
```

```c
typedef struct S_type9634 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type9635 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4D0];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type9634; /* at least 0x530 bytes */
```

```c
typedef struct S_type11216 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type11217 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4D0];
    /* 0x524 */ s32 unk_524; /* 1 function */
    /* 0x528 */ u8 unk_528[0x4];
    /* 0x52C */ s32 unk_52C; /* 1 function */
} S_type11216; /* at least 0x530 bytes */
```

```c
typedef struct S_type12655 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_type12656 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x10];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x18];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
} S_type12655; /* at least 0x90 bytes */
```

```c
typedef struct S_type10799 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80008AA4_arg0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_80008AA4_arg0 *unk_28; /* 1 function */
    /* 0x2C */ struct S_func_80008AA4_arg0 *unk_2C; /* 1 function */
    /* 0x30 */ struct S_func_80008AA4_arg0 *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type10799; /* at least 0x4C bytes */
```

```c
typedef struct S_type11017 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_type11017; /* at least 0x64 bytes */
```

```c
typedef struct S_processSoundRequest_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80027C90_arg3 *unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26; /* 1 function */
} S_processSoundRequest_arg0; /* at least 0x27 bytes */
```

```c
typedef struct S_transformPointByMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_transformPointByMatrix_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_invertAffineTransform_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_invertAffineTransform_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_invertAffineTransform_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_invertAffineTransform_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_type7559 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_type7559; /* at least 0x48 bytes */
```

```c
typedef struct S_type7644 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_type7645 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_type7646 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x244];
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ u8 unk_294[0x28];
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
} S_type7644; /* at least 0x2C4 bytes */
```

```c
typedef struct S_type11115 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x38];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x38];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_type11115; /* at least 0xB8 bytes */
```

```c
typedef struct S_type12727 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x1C];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
} S_type12727; /* at least 0x84 bytes */
```

```c
typedef struct S_func_800036A4_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x2];
    /* 0x2E */ s16 unk_2E; /* 1 function */
} S_func_800036A4_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_type955 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type955; /* at least 0x34 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_type5232 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
} S_type5232; /* at least 0x20 bytes */
```

```c
typedef struct S_type5242 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
} S_type5242; /* at least 0x20 bytes */
```

```c
typedef struct S_type5524 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_func_80009220_arg1 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x40];
    /* 0x74 */ u8 unk_74; /* 1 function */
} S_type5524; /* at least 0x75 bytes */
```

```c
typedef struct S_type5561 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_func_80009220_arg1 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x40];
    /* 0x74 */ s8 unk_74; /* 1 function */
} S_type5561; /* at least 0x75 bytes */
```

```c
typedef struct S_type5715 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21[0x3];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x54];
    /* 0x84 */ u8 unk_84; /* 1 function */
    /* 0x85 */ u8 unk_85[0x7];
    /* 0x8C */ u16 unk_8C; /* 1 function */
} S_type5715; /* at least 0x8E bytes */
```

```c
typedef struct S_type6381 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type6381; /* at least 0x6C bytes */
```

```c
typedef struct S_type6382 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type6382; /* at least 0x6C bytes */
```

```c
typedef struct S_type6522 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type6522; /* at least 0x2C bytes */
```

```c
typedef struct S_type7138 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type7138; /* at least 0x2C bytes */
```

```c
typedef struct S_type7438 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type7438; /* at least 0x6C bytes */
```

```c
typedef struct S_type7439 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type7439; /* at least 0x6C bytes */
```

```c
typedef struct S_type7456 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type7456; /* at least 0x6C bytes */
```

```c
typedef struct S_type7457 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type7457; /* at least 0x6C bytes */
```

```c
typedef struct S_type7761 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type7761; /* at least 0x2C bytes */
```

```c
typedef struct S_type8134 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type8134; /* at least 0x2C bytes */
```

```c
typedef struct S_type8516 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type8516; /* at least 0x2C bytes */
```

```c
typedef struct S_type8886 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type8886; /* at least 0x2C bytes */
```

```c
typedef struct S_type9126 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type9126; /* at least 0x6C bytes */
```

```c
typedef struct S_type9127 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type9127; /* at least 0x6C bytes */
```

```c
typedef struct S_type9391 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type9391; /* at least 0x2C bytes */
```

```c
typedef struct S_type9672 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type9672; /* at least 0x2C bytes */
```

```c
typedef struct S_D_8023D528_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x38];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x98];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ struct S_func_80008AA4_arg0 *unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_D_8023D528_0; /* at least 0x114 bytes */
```

```c
typedef struct S_type10755 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type10755; /* at least 0x4C bytes */
```

```c
typedef struct S_type10782 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type10782; /* at least 0x2C bytes */
```

```c
typedef struct S_type11167 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type11167; /* at least 0x2C bytes */
```

```c
typedef struct S_type11233 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type11233; /* at least 0x2C bytes */
```

```c
typedef struct S_type12058 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type12058; /* at least 0x2C bytes */
```

```c
typedef struct S_type12504 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type12504; /* at least 0x2C bytes */
```

```c
typedef struct S_type12873 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type12873; /* at least 0x6C bytes */
```

```c
typedef struct S_type12874 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
} S_type12874; /* at least 0x6C bytes */
```

```c
typedef struct S_type12958 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_type12958; /* at least 0x2C bytes */
```

```c
typedef struct S_D_80190758 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ struct S_D_80190758_14 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_80190758; /* at least 0x30 bytes */
```

```c
typedef struct S_type5562 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ struct S_func_80009220_arg1 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type5562; /* at least 0x38 bytes */
```

```c
typedef struct S_type5774 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_80008AA4_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80008AA4_arg0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x28];
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_type5774; /* at least 0x78 bytes */
```

```c
typedef struct S_type5798 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x18];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type5798; /* at least 0x4C bytes */
```

```c
typedef struct S_type5813 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x10];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_type5813; /* at least 0x60 bytes */
```

```c
typedef struct S_func_8016806C_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x10];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_8016806C_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_type5996 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_80008AA4_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x28];
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_type5996; /* at least 0x78 bytes */
```

```c
typedef struct S_func_8016B598_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2C];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
} S_func_8016B598_arg0; /* at least 0x56 bytes */
```

```c
typedef struct S_func_801B1168_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_801B1168_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_801B1168_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x2];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_801B1168_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802422B0_code_80240000_112060_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802422B0_code_80240000_112060_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_802422B0_code_80240000_112060_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x2];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802422B0_code_80240000_112060_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802188E0_ret {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x82];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_func_802188E0_ret; /* at least 0xB8 bytes */
```

```c
typedef struct S_func_80000F94_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_80000F94_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800049E0_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_func_800049E0_arg1; /* at least 0x16 bytes */
```

```c
typedef struct S_func_80007C2C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x38];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ u16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
} S_func_80007C2C_arg0; /* at least 0x56 bytes */
```

```c
typedef struct S_func_80017BFC_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_80017BFC_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_80017DBC_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_80017DBC_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_80017F84_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_80017F84_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8001814C_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8001814C_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8001830C_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8001830C_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8001830C_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8001830C_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_80018730_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_80018730_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_type5489 {
    /* 0x00 */ u8 unk_00[0xD];
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type5489; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80165BA4_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x34];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x15];
    /* 0x75 */ u8 unk_75; /* 1 function */
    /* 0x76 */ u8 unk_76[0x2A];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x8C];
    /* 0x130 */ u16 unk_130; /* 1 function */
    /* 0x132 */ u16 unk_132; /* 1 function */
} S_func_80165BA4_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_func_80168254_arg2 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80168254_arg2; /* at least 0x54 bytes */
```

```c
typedef struct S_func_801C1D34_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x1C];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x72];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_func_801C1D34_ret; /* at least 0xB8 bytes */
```

```c
typedef struct S_type7581 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x28];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0xC];
    /* 0x70 */ struct S_type7584 *unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_type7581; /* at least 0x80 bytes */
```

```c
typedef struct S_type7680 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_func_80009220_arg1 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4C];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x36];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0xC];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_type7680; /* at least 0xB8 bytes */
```

```c
typedef struct S_type7691 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_type7694 *unk_14; /* 1 function */
    /* 0x18 */ struct S_type7695 *unk_18; /* 1 function */
    /* 0x1C */ struct S_type7696 *unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x120];
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ u8 unk_14C[0x24];
    /* 0x170 */ s32 unk_170; /* 1 function */
} S_type7691; /* at least 0x174 bytes */
```

```c
typedef struct S_type8398 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type8398; /* at least 0x30 bytes */
```

```c
typedef struct S_type8737 {
    /* 0x00 */ u8 unk_00[0xD];
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type8737; /* at least 0x30 bytes */
```

```c
typedef struct S_func_801F085C_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_func_80008AA4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80008AA4_arg0 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80008AA4_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x18];
    /* 0x38 */ struct S_func_801F085C_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x50];
    /* 0xA0 */ u16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
} S_func_801F085C_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_type10462 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_type10462; /* at least 0x68 bytes */
```

```c
typedef struct S_type10463 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_type10463; /* at least 0x68 bytes */
```

```c
typedef struct S_type10582 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type10582; /* at least 0x34 bytes */
```

```c
typedef struct S_type10592 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type10592; /* at least 0x34 bytes */
```

```c
typedef struct S_type12322 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type12322; /* at least 0x30 bytes */
```

```c
typedef struct S_type12821 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_type12821; /* at least 0x68 bytes */
```

```c
typedef struct S_type12822 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_type12822; /* at least 0x68 bytes */
```

```c
typedef struct S_func_800011EC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function; also u8 at 0x7 */
    /* 0x08 */ s32 unk_08; /* 1 function; also u8 at 0xB */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_func_800011EC_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80015CC0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80015CC0_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_8001BA64_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8001AF80_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_vfunc4__14GdbVertexArray_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_func_8001BA64_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_8001BA64_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800227FC_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_func_800227FC_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8005B944 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_8005B944; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8003A4B0_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_func_8003A4B0_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80163430_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_func_801643CC_arg0 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xA];
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ struct S_func_80163430_arg0_50 *unk_50; /* 1 function */
} S_func_80163430_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type5508 {
    /* 0x00 */ u8 unk_00[0xD];
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type5508; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80165104_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x82];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x64];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
} S_func_80165104_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_type5690 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type5690; /* at least 0x28 bytes */
```

```c
typedef struct S_type5692 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type5692; /* at least 0x28 bytes */
```

```c
typedef struct S_type5760 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x54];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
} S_type5760; /* at least 0x7C bytes */
```

```c
typedef struct S_type5983 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x14];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_type5983; /* at least 0x60 bytes */
```

```c
typedef struct S_type6990 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type6990; /* at least 0x38 bytes */
```

```c
typedef struct S_type7054 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type7054; /* at least 0x34 bytes */
```

```c
typedef struct S_func_801CA130_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_801CA130_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x44];
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_func_801CA130_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_type7567 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type7567; /* at least 0x34 bytes */
```

```c
typedef struct S_type7592 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x60];
    /* 0x70 */ struct S_type7595 *unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ struct S_type7596 *unk_80; /* 1 function */
    /* 0x84 */ struct S_type7604 *unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_type7592; /* at least 0x8C bytes */
```

```c
typedef struct S_type7600 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
} S_type7600; /* at least 0x58 bytes */
```

```c
typedef struct S_type7601 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
} S_type7601; /* at least 0x58 bytes */
```

```c
typedef struct S_type7611 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
} S_type7611; /* at least 0x58 bytes */
```

```c
typedef struct S_type7612 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
} S_type7612; /* at least 0x58 bytes */
```

```c
typedef struct S_type7727 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type7727; /* at least 0x30 bytes */
```

```c
typedef struct S_type7745 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type7745; /* at least 0x34 bytes */
```

```c
typedef struct S_func_801D1CF0_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x82];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x64];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
} S_func_801D1CF0_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_type8509 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x10];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_type8509; /* at least 0x64 bytes */
```

```c
typedef struct S_type9148 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_func_80008AA4_arg0 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type9148; /* at least 0x38 bytes */
```

```c
typedef struct S_type9306 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_type9306; /* at least 0x58 bytes */
```

```c
typedef struct S_func_80241020_code_80240008_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0xE8];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ struct S_func_80241020_code_80240008_arg1_10C *unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ struct S_func_80241020_code_80240008_arg1_114 *unk_114; /* 1 function */
} S_func_80241020_code_80240008_arg1; /* at least 0x118 bytes */
```

```c
typedef struct S_func_802442B4_code_80240000_109C50_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802442B4_code_80240000_109C50_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_802442B4_code_80240000_109C50_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802442B4_code_80240000_109C50_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802442C4_code_80240008_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802442C4_code_80240008_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_802442C4_code_80240008_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802442C4_code_80240008_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80244D80_code_80240000_112060_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80244D80_code_80240000_112060_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80244D80_code_80240000_112060_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80244D80_code_80240000_112060_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802454F8_code_80240000_D1E20_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802454F8_code_80240000_D1E20_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_802454F8_code_80240000_D1E20_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802454F8_code_80240000_D1E20_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80215DE8_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8E];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x60];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_func_80215DE8_ret; /* at least 0x114 bytes */
```

```c
typedef struct S_type12606 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_type12606; /* at least 0x48 bytes */
```

```c
typedef struct S_type12780 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type12780; /* at least 0x38 bytes */
```

```c
typedef struct S_type12852 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12852; /* at least 0x20 bytes */
```

```c
typedef struct S_type12886 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12886; /* at least 0x20 bytes */
```

```c
typedef struct S_type12900 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12900; /* at least 0x20 bytes */
```

```c
typedef struct S_type12918 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12918; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80004400_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x28];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_func_80004400_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_type841 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x55];
    /* 0x75 */ s8 unk_75; /* 1 function */
    /* 0x76 */ u8 unk_76[0x92];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_type841; /* at least 0x114 bytes */
```

```c
typedef struct S_func_80012540_arg2 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x80];
    /* 0xA0 */ u16 unk_A0; /* 1 function */
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
} S_func_80012540_arg2; /* at least 0xA8 bytes */
```

```c
typedef struct S_func_8001B058_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_func_8001B058_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_setupAudioStream_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xE];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x7];
    /* 0x1A */ u8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D[0x1];
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S_setupAudioStream_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_type3814 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_type3814; /* at least 0x9 bytes */
```

```c
typedef struct S_type3845 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_type3845; /* at least 0xA bytes */
```

```c
typedef struct S___osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawStartDma_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800653A8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_800653A8; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80085ED0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x17];
    /* 0x27 */ s8 unk_27; /* 1 function */
} S_D_80085ED0; /* at least 0x28 bytes */
```

```c
typedef struct S___osEPiRawReadIo_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawReadIo_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S___osEPiRawWriteIo_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawWriteIo_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8015FE40_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_8015FE40_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80160614_arg0 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ u16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0x6];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_8015FE40_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_801607C0_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x20];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC4];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_func_801607C0_arg0; /* at least 0x114 bytes */
```

```c
typedef struct S_func_80160CDC_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_80160CDC_arg3; /* at least 0x1C bytes */
```

```c
typedef struct S_type5386 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type5386; /* at least 0x30 bytes */
```

```c
typedef struct S_type5389 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type5389; /* at least 0x34 bytes */
```

```c
typedef struct S_type5563 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x9A];
    /* 0xB4 */ struct S_D_80173970 *unk_B4; /* 1 function */
} S_type5563; /* at least 0xB8 bytes */
```

```c
typedef struct S_type5590 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x9A];
    /* 0xB4 */ struct S_type5591 *unk_B4; /* 1 function */
} S_type5590; /* at least 0xB8 bytes */
```

```c
typedef struct S_func_80169348_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_func_80169348_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80169348_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_8016F0C8_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80008AA4_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_80008AA4_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_80008AA4_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_8016F0C8_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_type6524 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA];
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type6524; /* at least 0x28 bytes */
```

```c
typedef struct S_type7011 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type7011; /* at least 0x38 bytes */
```

```c
typedef struct S_type7038 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
} S_type7038; /* at least 0x58 bytes */
```

```c
typedef struct S_type7069 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type7069; /* at least 0x34 bytes */
```

```c
typedef struct S_type7140 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA];
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type7140; /* at least 0x28 bytes */
```

```c
typedef struct S_type7763 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA];
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type7763; /* at least 0x28 bytes */
```

```c
typedef struct S_type7845 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
} S_type7845; /* at least 0x58 bytes */
```

```c
typedef struct S_type7864 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_func_80009220_arg1 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x54];
    /* 0x74 */ s8 unk_74; /* 1 function */
} S_type7864; /* at least 0x75 bytes */
```

```c
typedef struct S_type7927 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_func_80009220_arg1 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x54];
    /* 0x74 */ s8 unk_74; /* 1 function */
} S_type7927; /* at least 0x75 bytes */
```

```c
typedef struct S_type8136 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA];
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type8136; /* at least 0x28 bytes */
```

```c
typedef struct S_type8518 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA];
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type8518; /* at least 0x28 bytes */
```

```c
typedef struct S_type8888 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA];
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type8888; /* at least 0x28 bytes */
```

```c
typedef struct S_type9177 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
} S_type9177; /* at least 0x58 bytes */
```
