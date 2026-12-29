# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 1: `osAiSetFrequency` | 280 bytes | Its functions |
| libultra |  | 1: [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | 148 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x800291BC` | [ReleaseSoundEntity](../progress/src/ReleaseSoundEntity.c "[[ReleaseSoundEntity]]") |  | Its name | Matched C |
| `0x80029444` | [sndStopEntity](../progress/src/sndStopEntity.c "[[sndStopEntity]]") |  | Its name | Matched C |
| `0x800298AC` | [soundEntitySetParam](../progress/src/soundEntitySetParam.c "[[soundEntitySetParam]]") |  | Its name | Matched C |
| `0x80029A94` | [stopEntitySound](../progress/src/stopEntitySound.c "[[stopEntitySound]]") |  | Its name | Matched C |
| `0x80029B98` | [setSoundEntityValues](../progress/src/setSoundEntityValues.c "[[setSoundEntityValues]]") |  | Its name | Matched C |
| `0x80029C88` | [setSoundEntityParams](../progress/src/setSoundEntityParams.c "[[setSoundEntityParams]]") |  | Its name | Matched C |
| `0x8002A194` | [processSoundRequest](../progress/src/processSoundRequest.c "[[processSoundRequest]]") |  | Its name | Matched C |
| `0x8002B70C` | [startSceneGroupSound](../progress/src/startSceneGroupSound.c "[[startSceneGroupSound]]") |  | Its name | Matched C |
| `0x8002BBF0` | [voiceStoreParam](../progress/src/voiceStoreParam.c "[[voiceStoreParam]]") |  | Its name | Matched C |
| `0x8002BC78` | [storeMidiControllerValue](../progress/src/storeMidiControllerValue.c "[[storeMidiControllerValue]]") |  | Its name | Matched C |
| `0x8002C5D0` | [getMidiControllerValue](../progress/src/getMidiControllerValue.c "[[getMidiControllerValue]]") |  | Its name | Matched C |
| `0x8002C8C8` | [copyMidiController](../progress/src/copyMidiController.c "[[copyMidiController]]") |  | Its name | Matched C |
| `0x8002E718` | [findSoundRecord](../progress/src/findSoundRecord.c "[[findSoundRecord]]") |  | Its name | Matched C |
| `0x8002E7B4` | [resetAudioResourceTables](../progress/src/resetAudioResourceTables.c "[[resetAudioResourceTables]]") |  | Its name | Matched C |
| `0x8002E8DC` | [voiceListRemove](../progress/src/voiceListRemove.c "[[voiceListRemove]]") |  | Its name | Matched C |
| `0x8002EB28` | [soundResolveHandle](../progress/src/soundResolveHandle.c "[[soundResolveHandle]]") |  | Its name | Matched C |
| `0x8002EC84` | [linkVoiceIntoGroup](../progress/src/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]") |  | Its name | Matched C |
| `0x8002EE88` | [allocVoiceSlot](../progress/src/allocVoiceSlot.c "[[allocVoiceSlot]]") |  | Its name | Matched C |
| `0x8002F424` | [releaseAudioVoice](../progress/src/releaseAudioVoice.c "[[releaseAudioVoice]]") |  | Its name | Matched C |
| `0x8002F514` | [initVoiceAllocator](../progress/src/initVoiceAllocator.c "[[initVoiceAllocator]]") |  | Its name | Matched C |
| `0x8002F70C` | [voiceRelease](../progress/src/voiceRelease.c "[[voiceRelease]]") |  | Its name | Matched C |
| `0x8002FA8C` | [releaseVoices](../progress/src/releaseVoices.c "[[releaseVoices]]") |  | Its name | Matched C |
| `0x8002FE18` | [audioUpdateClipSelection](../progress/src/audioUpdateClipSelection.c "[[audioUpdateClipSelection]]") |  | Its name | Matched C |
| `0x8002FFB0` | [audioVoiceStepTimer](../progress/src/audioVoiceStepTimer.c "[[audioVoiceStepTimer]]") |  | Its name | Matched C |
| `0x800300F0` | [audioCmdNoteOn](../progress/src/audioCmdNoteOn.c "[[audioCmdNoteOn]]") |  | Its name | Matched C |
| `0x80030254` | [adjustVoiceLevelAndRefreshClip](../progress/src/adjustVoiceLevelAndRefreshClip.c "[[adjustVoiceLevelAndRefreshClip]]") |  | Its name | Matched C |
| `0x8003037C` | [audioVoiceApplyEnvelope](../progress/src/audioVoiceApplyEnvelope.c "[[audioVoiceApplyEnvelope]]") |  | Its name | Matched C |
| `0x8003050C` | [audioApplyVoiceConfig](../progress/src/audioApplyVoiceConfig.c "[[audioApplyVoiceConfig]]") |  | Its name | Matched C |
| `0x80030654` | [computeVoicePitchKey](../progress/src/computeVoicePitchKey.c "[[computeVoicePitchKey]]") |  | Its name | Matched C |
| `0x8003087C` | [computeVoiceLevel](../progress/src/computeVoiceLevel.c "[[computeVoiceLevel]]") |  | Its name | Matched C |
| `0x80030974` | [startVoiceParamRamp](../progress/src/startVoiceParamRamp.c "[[startVoiceParamRamp]]") |  | Its name | Matched C |
| `0x800327D0` | [setVoiceChainModulation](../progress/src/setVoiceChainModulation.c "[[setVoiceChainModulation]]") |  | Its name | Matched C |
| `0x80032934` | [voiceSetParamForHandle](../progress/src/voiceSetParamForHandle.c "[[voiceSetParamForHandle]]") |  | Its name | Matched C |
| `0x80032C94` | [voiceSetParam40ForHandle](../progress/src/voiceSetParam40ForHandle.c "[[voiceSetParam40ForHandle]]") |  | Its name | Matched C |
| `0x80032E20` | [validateSoundHandle](../progress/src/validateSoundHandle.c "[[validateSoundHandle]]") |  | Its name | Matched C |
| `0x80033270` | `func_80033270` |  | Calls osAiSetNextBuffer | Matched C |
| `0x80033468` | [setupAudioStream](../progress/src/setupAudioStream.c "[[setupAudioStream]]") |  | Its name | Matched C |
| `0x80033644` | [audioInitVoices](../progress/src/audioInitVoices.c "[[audioInitVoices]]") |  | Its name | Matched C |
| `0x800338B8` | [audioSetupRateBuffer](../progress/src/audioSetupRateBuffer.c "[[audioSetupRateBuffer]]") |  | Its name | Matched C |
| `0x80033ED0` | [audioInitSlotPool](../progress/src/audioInitSlotPool.c "[[audioInitSlotPool]]") |  | Its name | Matched C |
| `0x80034124` | [audioInitBufferPool](../progress/src/audioInitBufferPool.c "[[audioInitBufferPool]]") |  | Its name | Matched C |
| `0x800347EC` | [updateAudioVoice](../progress/src/updateAudioVoice.c "[[updateAudioVoice]]") |  | Its name | Matched C |
| `0x8003518C` | [mixAudioBuffer](../progress/src/mixAudioBuffer.c "[[mixAudioBuffer]]") |  | Its name | Matched C |
| `0x80035480` | [latchAudioVoiceTimes](../progress/src/latchAudioVoiceTimes.c "[[latchAudioVoiceTimes]]") |  | Its name | Matched C |
| `0x8003551C` | [updateAudioFrame](../progress/src/updateAudioFrame.c "[[updateAudioFrame]]") |  | Its name | Matched C |
| `0x80035AE4` | [initAudioMixer](../progress/src/initAudioMixer.c "[[initAudioMixer]]") |  | Its name | Matched C |
| `0x80035D58` | `func_80035D58` |  | Calls osAiSetFrequency | Matched C |
| `0x80035EBC` | `func_80035EBC` |  | Calls osAiSetFrequency | Matched C |
| `0x80036470` | [audioVoiceIsActive](../progress/src/audioVoiceIsActive.c "[[audioVoiceIsActive]]") |  | Its name | Matched C |
| `0x800364A4` | [audioVoiceSetup](../progress/src/audioVoiceSetup.c "[[audioVoiceSetup]]") |  | Its name | Matched C |
| `0x80036698` | [setAudioVoiceParams](../progress/src/setAudioVoiceParams.c "[[setAudioVoiceParams]]") |  | Its name | Matched C |
| `0x800366FC` | [resetAudioVoice](../progress/src/resetAudioVoice.c "[[resetAudioVoice]]") |  | Its name | Matched C |
| `0x80036B30` | [computeVoiceGains](../progress/src/computeVoiceGains.c "[[computeVoiceGains]]") |  | Its name | Matched C |
| `0x800370F8` | [updateAudioVoiceParams](../progress/src/updateAudioVoiceParams.c "[[updateAudioVoiceParams]]") |  | Its name | Matched C |
| `0x80037170` | [retargetMatchingVoices](../progress/src/retargetMatchingVoices.c "[[retargetMatchingVoices]]") |  | Its name | Matched C |
| `0x80037380` | [retargetVoicesIfSlotUsed](../progress/src/retargetVoicesIfSlotUsed.c "[[retargetVoicesIfSlotUsed]]") |  | Its name | Matched C |
| `0x800373F8` | [startSoundRegionVoices](../progress/src/startSoundRegionVoices.c "[[startSoundRegionVoices]]") |  | Its name | Matched C |
| `0x8003775C` | [startSoundNote](../progress/src/startSoundNote.c "[[startSoundNote]]") |  | Its name | Matched C |
| `0x80039828` | [updateVoiceRingBuffers](../progress/src/updateVoiceRingBuffers.c "[[updateVoiceRingBuffers]]") |  | Its name | Matched C |
| `0x80039A5C` | [startAudioVoice](../progress/src/startAudioVoice.c "[[startAudioVoice]]") |  | Its name | Matched C |
| `0x80039C74` | [setVoiceGainsLocked](../progress/src/setVoiceGainsLocked.c "[[setVoiceGainsLocked]]") |  | Its name | Matched C |
| `0x8003A200` | [soundVoiceStart](../progress/src/soundVoiceStart.c "[[soundVoiceStart]]") |  | Its name | Matched C |
| `0x8003A5A8` | [playSoundEffect](../progress/src/playSoundEffect.c "[[playSoundEffect]]") |  | Its name | Matched C |
| `0x8003AF74` | [soundGroupAddEntry](../progress/src/soundGroupAddEntry.c "[[soundGroupAddEntry]]") |  | Its name | Matched C |
| `0x8003B108` | [soundQueueInsert](../progress/src/soundQueueInsert.c "[[soundQueueInsert]]") |  | Its name | Matched C |
| `0x8003B2FC` | [soundGroupsUpdateVoices](../progress/src/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |  | Its name | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8003C930` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8003CA50` | [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | libultra | Queues an audio buffer for DMA to the audio interface; returns -1 if the interface is busy. | Its name |
