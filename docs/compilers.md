# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2,459: [resetRunState](../progress/src/resetRunState.c "[[resetRunState]]"), [initGameSystems](../progress/src/initGameSystems.c "[[initGameSystems]]"), [waitForDialogInput](../progress/src/waitForDialogInput.c "[[waitForDialogInput]]"), [playDialogClip](../progress/src/playDialogClip.c "[[playDialogClip]]"), `func_8000079C`, … | 2,058 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns` | 15: [setFixedPointScale](../progress/src/setFixedPointScale.c "[[setFixedPointScale]]"), [initCameraState](../progress/src/initCameraState.c "[[initCameraState]]"), [getPosAlongAngles](../progress/src/getPosAlongAngles.c "[[getPosAlongAngles]]"), [updateScreenFade](../progress/src/updateScreenFade.c "[[updateScreenFade]]"), [checkHeadingAgainstObject](../progress/src/checkHeadingAgainstObject.c "[[checkHeadingAgainstObject]]"), … | 15 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 7: `func_80002370`, [initStageObjectPool](../progress/src/initStageObjectPool.c "[[initStageObjectPool]]"), [worldPosToCell](../progress/src/worldPosToCell.c "[[worldPosToCell]]"), [memmoveBackward](../progress/src/memmoveBackward.c "[[memmoveBackward]]"), [memmove](../progress/src/memmove.c "[[memmove]]"), … | 7 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations` | 2: `func_80009680`, [acquireResourceEntry](../progress/src/acquireResourceEntry.c "[[acquireResourceEntry]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 2: [computeSourceAttenuation](../progress/src/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [normalizeVec3](../progress/src/normalizeVec3.c "[[normalizeVec3]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns -g3` | 1: [audioCmdNoteOn](../progress/src/audioCmdNoteOn.c "[[audioCmdNoteOn]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-strength-reduce` | 1: [retargetMatchingVoices](../progress/src/retargetMatchingVoices.c "[[retargetMatchingVoices]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
