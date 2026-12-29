# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 1: `osAiSetFrequency` | 280 bytes | Its functions |
| libultra |  | 1: [osAiSetNextBuffer](../src/libultra/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | 148 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x800291BC` | [ReleaseSoundEntity](../src/audio/ReleaseSoundEntity.c "[[ReleaseSoundEntity]]") |  | Its name | Matched C |
| `0x80029444` | [sndStopEntity](../src/audio/sndStopEntity.c "[[sndStopEntity]]") |  | Its name | Matched C |
| `0x800298AC` | [soundEntitySetParam](../src/audio/soundEntitySetParam.c "[[soundEntitySetParam]]") |  | Its name | Matched C |
| `0x80029A94` | [stopEntitySound](../src/audio/stopEntitySound.c "[[stopEntitySound]]") |  | Its name | Matched C |
| `0x80029B98` | [setSoundEntityValues](../src/audio/setSoundEntityValues.c "[[setSoundEntityValues]]") |  | Its name | Matched C |
| `0x80029C88` | [setSoundEntityParams](../src/audio/setSoundEntityParams.c "[[setSoundEntityParams]]") |  | Its name | Matched C |
| `0x8002A194` | [processSoundRequest](../src/controller/processSoundRequest.c "[[processSoundRequest]]") |  | Its name | Matched C |
| `0x8002B70C` | [startSceneGroupSound](../src/audio/startSceneGroupSound.c "[[startSceneGroupSound]]") |  | Its name | Matched C |
| `0x8002BBF0` | [voiceStoreParam](../src/audio/voiceStoreParam.c "[[voiceStoreParam]]") |  | Its name | Matched C |
| `0x8002BC78` | [storeMidiControllerValue](../src/audio/storeMidiControllerValue.c "[[storeMidiControllerValue]]") |  | Its name | Matched C |
| `0x8002C5D0` | [getMidiControllerValue](../src/audio/getMidiControllerValue.c "[[getMidiControllerValue]]") |  | Its name | Matched C |
| `0x8002C8C8` | [copyMidiController](../src/audio/copyMidiController.c "[[copyMidiController]]") |  | Its name | Matched C |
| `0x8002E718` | [findSoundRecord](../src/audio/findSoundRecord.c "[[findSoundRecord]]") |  | Its name | Matched C |
| `0x8002E7B4` | [resetAudioResourceTables](../src/audio/resetAudioResourceTables.c "[[resetAudioResourceTables]]") |  | Its name | Matched C |
| `0x8002E8DC` | [voiceListRemove](../src/audio/voiceListRemove.c "[[voiceListRemove]]") |  | Its name | Matched C |
| `0x8002EB28` | [soundResolveHandle](../src/audio/soundResolveHandle.c "[[soundResolveHandle]]") |  | Its name | Matched C |
| `0x8002EC84` | [linkVoiceIntoGroup](../src/audio/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]") |  | Its name | Matched C |
| `0x8002EE88` | [allocVoiceSlot](../src/audio/allocVoiceSlot.c "[[allocVoiceSlot]]") |  | Its name | Matched C |
| `0x8002F424` | [releaseAudioVoice](../src/audio/releaseAudioVoice.c "[[releaseAudioVoice]]") |  | Its name | Matched C |
| `0x8002F514` | [initVoiceAllocator](../src/audio/initVoiceAllocator.c "[[initVoiceAllocator]]") |  | Its name | Matched C |
| `0x8002F70C` | [voiceRelease](../src/audio/voiceRelease.c "[[voiceRelease]]") |  | Its name | Matched C |
| `0x8002FA8C` | [releaseVoices](../src/audio/releaseVoices.c "[[releaseVoices]]") |  | Its name | Matched C |
| `0x8002FE18` | [audioUpdateClipSelection](../src/audio/audioUpdateClipSelection.c "[[audioUpdateClipSelection]]") |  | Its name | Matched C |
| `0x8002FFB0` | [audioVoiceStepTimer](../src/audio/audioVoiceStepTimer.c "[[audioVoiceStepTimer]]") |  | Its name | Matched C |
| `0x800300F0` | [audioCmdNoteOn](../src/audio/audioCmdNoteOn.c "[[audioCmdNoteOn]]") |  | Its name | Matched C |
| `0x80030254` | [adjustVoiceLevelAndRefreshClip](../src/audio/adjustVoiceLevelAndRefreshClip.c "[[adjustVoiceLevelAndRefreshClip]]") |  | Its name | Matched C |
| `0x8003037C` | [audioVoiceApplyEnvelope](../src/audio/audioVoiceApplyEnvelope.c "[[audioVoiceApplyEnvelope]]") |  | Its name | Matched C |
| `0x8003050C` | [audioApplyVoiceConfig](../src/audio/audioApplyVoiceConfig.c "[[audioApplyVoiceConfig]]") |  | Its name | Matched C |
| `0x80030654` | [computeVoicePitchKey](../src/audio/computeVoicePitchKey.c "[[computeVoicePitchKey]]") |  | Its name | Matched C |
| `0x8003087C` | [computeVoiceLevel](../src/audio/computeVoiceLevel.c "[[computeVoiceLevel]]") |  | Its name | Matched C |
| `0x80030974` | [startVoiceParamRamp](../src/audio/startVoiceParamRamp.c "[[startVoiceParamRamp]]") |  | Its name | Matched C |
| `0x800327D0` | [setVoiceChainModulation](../src/audio/setVoiceChainModulation.c "[[setVoiceChainModulation]]") |  | Its name | Matched C |
| `0x80032934` | [voiceSetParamForHandle](../src/audio/voiceSetParamForHandle.c "[[voiceSetParamForHandle]]") |  | Its name | Matched C |
| `0x80032C94` | [voiceSetParam40ForHandle](../src/audio/voiceSetParam40ForHandle.c "[[voiceSetParam40ForHandle]]") |  | Its name | Matched C |
| `0x80032E20` | [validateSoundHandle](../src/audio/validateSoundHandle.c "[[validateSoundHandle]]") |  | Its name | Matched C |
| `0x80033270` | `func_80033270` |  | Calls osAiSetNextBuffer | Matched C |
| `0x80033468` | [setupAudioStream](../src/audio/setupAudioStream.c "[[setupAudioStream]]") |  | Its name | Matched C |
| `0x80033644` | [audioInitVoices](../src/audio/audioInitVoices.c "[[audioInitVoices]]") |  | Its name | Matched C |
| `0x800338B8` | [audioSetupRateBuffer](../src/audio/audioSetupRateBuffer.c "[[audioSetupRateBuffer]]") |  | Its name | Matched C |
| `0x80033ED0` | [audioInitSlotPool](../src/audio/audioInitSlotPool.c "[[audioInitSlotPool]]") |  | Its name | Matched C |
| `0x80034124` | [audioInitBufferPool](../src/audio/audioInitBufferPool.c "[[audioInitBufferPool]]") |  | Its name | Matched C |
| `0x800347EC` | [updateAudioVoice](../src/audio/updateAudioVoice.c "[[updateAudioVoice]]") |  | Its name | Matched C |
| `0x8003518C` | [mixAudioBuffer](../src/audio/mixAudioBuffer.c "[[mixAudioBuffer]]") |  | Its name | Matched C |
| `0x80035480` | [latchAudioVoiceTimes](../src/audio/latchAudioVoiceTimes.c "[[latchAudioVoiceTimes]]") |  | Its name | Matched C |
| `0x8003551C` | [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]") |  | Its name | Matched C |
| `0x80035AE4` | [initAudioMixer](../src/audio/initAudioMixer.c "[[initAudioMixer]]") |  | Its name | Matched C |
| `0x80035D58` | `func_80035D58` |  | Calls osAiSetFrequency | Matched C |
| `0x80035EBC` | `func_80035EBC` |  | Calls osAiSetFrequency | Matched C |
| `0x80036470` | [audioVoiceIsActive](../src/audio/audioVoiceIsActive.c "[[audioVoiceIsActive]]") |  | Its name | Matched C |
| `0x800364A4` | [audioVoiceSetup](../src/audio/audioVoiceSetup.c "[[audioVoiceSetup]]") |  | Its name | Matched C |
| `0x80036698` | [setAudioVoiceParams](../src/audio/setAudioVoiceParams.c "[[setAudioVoiceParams]]") |  | Its name | Matched C |
| `0x800366FC` | [resetAudioVoice](../src/audio/resetAudioVoice.c "[[resetAudioVoice]]") |  | Its name | Matched C |
| `0x80036B30` | [computeVoiceGains](../src/audio/computeVoiceGains.c "[[computeVoiceGains]]") |  | Its name | Matched C |
| `0x800370F8` | [updateAudioVoiceParams](../src/audio/updateAudioVoiceParams.c "[[updateAudioVoiceParams]]") |  | Its name | Matched C |
| `0x80037170` | [retargetMatchingVoices](../src/audio/retargetMatchingVoices.c "[[retargetMatchingVoices]]") |  | Its name | Matched C |
| `0x80037380` | [retargetVoicesIfSlotUsed](../src/audio/retargetVoicesIfSlotUsed.c "[[retargetVoicesIfSlotUsed]]") |  | Its name | Matched C |
| `0x800373F8` | [startSoundRegionVoices](../src/audio/startSoundRegionVoices.c "[[startSoundRegionVoices]]") |  | Its name | Matched C |
| `0x8003775C` | [startSoundNote](../src/audio/startSoundNote.c "[[startSoundNote]]") |  | Its name | Matched C |
| `0x80039828` | [updateVoiceRingBuffers](../src/audio/updateVoiceRingBuffers.c "[[updateVoiceRingBuffers]]") |  | Its name | Matched C |
| `0x80039A5C` | [startAudioVoice](../src/audio/startAudioVoice.c "[[startAudioVoice]]") |  | Its name | Matched C |
| `0x80039C74` | [setVoiceGainsLocked](../src/audio/setVoiceGainsLocked.c "[[setVoiceGainsLocked]]") |  | Its name | Matched C |
| `0x8003A200` | [soundVoiceStart](../src/audio/soundVoiceStart.c "[[soundVoiceStart]]") |  | Its name | Matched C |
| `0x8003A5A8` | [playSoundEffect](../src/audio/playSoundEffect.c "[[playSoundEffect]]") |  | Its name | Matched C |
| `0x8003AF74` | [soundGroupAddEntry](../src/audio/soundGroupAddEntry.c "[[soundGroupAddEntry]]") |  | Its name | Matched C |
| `0x8003B108` | [soundQueueInsert](../src/audio/soundQueueInsert.c "[[soundQueueInsert]]") |  | Its name | Matched C |
| `0x8003B2FC` | [soundGroupsUpdateVoices](../src/audio/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |  | Its name | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8003C930` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8003CA50` | [osAiSetNextBuffer](../src/libultra/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | libultra | Queues an audio buffer for DMA to the audio interface; returns -1 if the interface is busy. | Its name |
