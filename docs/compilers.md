# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2,933: [resetRunState](../src/scene/resetRunState.c "[[resetRunState]]"), [initGameSystems](../src/scene/initGameSystems.c "[[initGameSystems]]"), [waitForDialogInput](../src/scene/waitForDialogInput.c "[[waitForDialogInput]]"), [playDialogClip](../src/audio/playDialogClip.c "[[playDialogClip]]"), [clearBonusEntries](../src/scene/clearBonusEntries.c "[[clearBonusEntries]]"), … | 2,832 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns` | 16: [setFixedPointScale](../src/actor/camera/setFixedPointScale.c "[[setFixedPointScale]]"), [initCameraState](../src/actor/camera/initCameraState.c "[[initCameraState]]"), [getPosAlongAngles](../src/actor/camera/getPosAlongAngles.c "[[getPosAlongAngles]]"), [updateScreenFade](../src/render/updateScreenFade.c "[[updateScreenFade]]"), [sampleTimedPathSegment](../src/actor/path/sampleTimedPathSegment.c "[[sampleTimedPathSegment]]"), … | 16 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 7: [clearInputSlots](../src/controller/clearInputSlots.c "[[clearInputSlots]]"), [initStageObjectPool](../src/actor/spawn/initStageObjectPool.c "[[initStageObjectPool]]"), [worldPosToCell](../src/actor/collision/worldPosToCell.c "[[worldPosToCell]]"), [memmoveBackward](../src/memory/memmoveBackward.c "[[memmoveBackward]]"), [memmove](../src/memory/memmove.c "[[memmove]]"), … | 7 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-strength-reduce` | 4: [collideSphereWithTriangles](../src/actor/collision/collideSphereWithTriangles.c "[[collideSphereWithTriangles]]"), [retargetMatchingVoices](../src/audio/retargetMatchingVoices.c "[[retargetMatchingVoices]]"), [spawnRadialParticleBurst](../src/actor/effects/spawnRadialParticleBurst.c "[[spawnRadialParticleBurst]]"), [updateThrowingPartActor](../src/enemy/ai/updateThrowingPartActor.c "[[updateThrowingPartActor]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations` | 4: [findEntryByMask](../src/actor/transform/findEntryByMask.c "[[findEntryByMask]]"), [transformActorToView](../src/render/transformActorToView.c "[[transformActorToView]]"), [acquireResourceEntry](../src/libultra/acquireResourceEntry.c "[[acquireResourceEntry]]"), [runBonusTableSlideshow](../src/scene/runBonusTableSlideshow.c "[[runBonusTableSlideshow]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 2: [computeSourceAttenuation](../src/audio/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [normalizeVec3](../src/math/normalizeVec3.c "[[normalizeVec3]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -msoft-float` | 1: [flushDrawEntries](../src/render/flushDrawEntries.c "[[flushDrawEntries]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns -g3` | 1: [audioCmdNoteOn](../src/audio/audioCmdNoteOn.c "[[audioCmdNoteOn]]") | 1 |
| KMC GCC 2.7.2 | `-G8 -mips3 -mgp32 -mfp32 -O2` | 1: [updateIdleModeCycle](../src/render/updateIdleModeCycle.c "[[updateIdleModeCycle]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
