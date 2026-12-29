# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2,459: [resetRunState](../src/scene/resetRunState.c "[[resetRunState]]"), [initGameSystems](../src/scene/initGameSystems.c "[[initGameSystems]]"), [waitForDialogInput](../src/scene/waitForDialogInput.c "[[waitForDialogInput]]"), [playDialogClip](../src/audio/playDialogClip.c "[[playDialogClip]]"), `func_8000079C`, … | 2,058 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns` | 15: [setFixedPointScale](../src/actor/camera/setFixedPointScale.c "[[setFixedPointScale]]"), [initCameraState](../src/actor/camera/initCameraState.c "[[initCameraState]]"), [getPosAlongAngles](../src/actor/camera/getPosAlongAngles.c "[[getPosAlongAngles]]"), [updateScreenFade](../src/render/updateScreenFade.c "[[updateScreenFade]]"), [checkHeadingAgainstObject](../src/actor/player/checkHeadingAgainstObject.c "[[checkHeadingAgainstObject]]"), … | 15 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 7: `func_80002370`, [initStageObjectPool](../src/actor/spawn/initStageObjectPool.c "[[initStageObjectPool]]"), [worldPosToCell](../src/actor/collision/worldPosToCell.c "[[worldPosToCell]]"), [memmoveBackward](../src/memory/memmoveBackward.c "[[memmoveBackward]]"), [memmove](../src/memory/memmove.c "[[memmove]]"), … | 7 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations` | 2: `func_80009680`, [acquireResourceEntry](../src/libultra/acquireResourceEntry.c "[[acquireResourceEntry]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 2: [computeSourceAttenuation](../src/audio/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [normalizeVec3](../src/math/normalizeVec3.c "[[normalizeVec3]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns -g3` | 1: [audioCmdNoteOn](../src/audio/audioCmdNoteOn.c "[[audioCmdNoteOn]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-strength-reduce` | 1: [retargetMatchingVoices](../src/audio/retargetMatchingVoices.c "[[retargetMatchingVoices]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
