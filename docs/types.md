# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_snapTrackFollowerToPath_arg0` | 52 | 324 bytes | 2 | 309: [snapTrackFollowerToPath](../src/actor/path/snapTrackFollowerToPath.c "[[snapTrackFollowerToPath]]"), [seekAndSampleTrack](../src/actor/path/seekAndSampleTrack.c "[[seekAndSampleTrack]]"), [snapTrackFollowerToNode](../src/actor/path/snapTrackFollowerToNode.c "[[snapTrackFollowerToNode]]"), [moveTrackFollower](../src/actor/path/moveTrackFollower.c "[[moveTrackFollower]]"), [isPointUnderBox](../src/actor/isPointUnderBox.c "[[isPointUnderBox]]"), … |
| `S_getObjectHorizontalDistance_arg1` | 9 | 48 bytes | 0 | 182: [updateTaggedActorAnim](../src/actor/component/updateTaggedActorAnim.c "[[updateTaggedActorAnim]]"), [findNearestVineTarget](../src/actor/player/findNearestVineTarget.c "[[findNearestVineTarget]]"), [initShotActor](../src/actor/initShotActor.c "[[initShotActor]]"), [getAnchorDeltaSquared](../src/actor/motion/getAnchorDeltaSquared.c "[[getAnchorDeltaSquared]]"), [updateAmbientSound](../src/audio/updateAmbientSound.c "[[updateAmbientSound]]"), … |
| `S_startPlayerHitAnimation_ret` | 13 | 64 bytes | 0 | 172: [updatePlayerMeterDrift](../src/actor/player/updatePlayerMeterDrift.c "[[updatePlayerMeterDrift]]"), [enterPlayerHurtMode](../src/actor/player/enterPlayerHurtMode.c "[[enterPlayerHurtMode]]"), [updateActorMotion](../progress/src/updateActorMotion.c "[[updateActorMotion]]"), [updatePlayerTargetFeedback](../src/actor/player/updatePlayerTargetFeedback.c "[[updatePlayerTargetFeedback]]"), [updatePlayerMeter](../src/actor/updatePlayerMeter.c "[[updatePlayerMeter]]"), … |
| `S_trackPathTable` | 2 | 272 bytes | 0 | 140: [markTrackPathEnds](../src/actor/path/markTrackPathEnds.c "[[markTrackPathEnds]]"), [advanceTrackCursor](../src/actor/component/advanceTrackCursor.c "[[advanceTrackCursor]]"), [stepTrackCursor](../src/actor/path/stepTrackCursor.c "[[stepTrackCursor]]"), [followTrackPath](../src/actor/followTrackPath.c "[[followTrackPath]]"), [findPathNode](../src/actor/path/findPathNode.c "[[findPathNode]]"), … |
| `S_buttonsPressed` | 2 | 8 bytes | 0 | 131: [updateInputState](../src/controller/updateInputState.c "[[updateInputState]]"), [clearButtonState](../src/controller/clearButtonState.c "[[clearButtonState]]"), `func_8015C220_code_8015C220`, `func_8015CC50_code_8015CC50`, `func_8015FE98_code_8015FE98`, … |
| `S_angleCosTable` | 2 | 4 bytes | 1 | 122: [getPosAlongAngles](../src/actor/camera/getPosAlongAngles.c "[[getPosAlongAngles]]"), [updateMovingObject](../src/actor/updateMovingObject.c "[[updateMovingObject]]"), [rotateOffsetByAngle](../src/math/rotateOffsetByAngle.c "[[rotateOffsetByAngle]]"), [collidePathSegments](../src/actor/collidePathSegments.c "[[collidePathSegments]]"), [moveActorAlongHeading](../src/actor/motion/moveActorAlongHeading.c "[[moveActorAlongHeading]]"), … |
| `S_cameraState` | 28 | 16,476 bytes | 0 | 93: [resolveEntryList](../src/actor/resolveEntryList.c "[[resolveEntryList]]"), [freeAllObjectSlots](../src/memory/freeAllObjectSlots.c "[[freeAllObjectSlots]]"), [walkCameraEntryTable](../src/actor/camera/walkCameraEntryTable.c "[[walkCameraEntryTable]]"), [createCameraDataBlock](../src/actor/camera/createCameraDataBlock.c "[[createCameraDataBlock]]"), [stepSequenceTrack](../src/audio/stepSequenceTrack.c "[[stepSequenceTrack]]"), … |
| `S_isPathFlagAheadInDirection_arg1` | 22 | 320 bytes | 0 | 93: [actorDistSqToCamera](../src/actor/camera/actorDistSqToCamera.c "[[actorDistSqToCamera]]"), [getAnchorDeltaSquared](../src/actor/motion/getAnchorDeltaSquared.c "[[getAnchorDeltaSquared]]"), [isPathFlagAheadInDirection](../src/actor/path/isPathFlagAheadInDirection.c "[[isPathFlagAheadInDirection]]"), [isPathFlagAhead](../src/actor/path/isPathFlagAhead.c "[[isPathFlagAhead]]"), [isPlayerFacingContact](../src/actor/player/isPlayerFacingContact.c "[[isPlayerFacingContact]]"), … |
| `S_playerAnimScript_0` | 5 | 32 bytes | 0 | 86: [advanceAnimScript](../src/actor/player/advanceAnimScript.c "[[advanceAnimScript]]"), [setPlayerAnimForHurt](../src/actor/player/setPlayerAnimForHurt.c "[[setPlayerAnimForHurt]]"), [tryPlayerTargetAction](../src/actor/player/tryPlayerTargetAction.c "[[tryPlayerTargetAction]]"), [startPlayerIdleAnim](../src/actor/player/startPlayerIdleAnim.c "[[startPlayerIdleAnim]]"), [func\_80232E34\_code\_80232018\_BF808](../src/code_80232018_BF808/func_80232E34_code_80232018_BF808.c "[[func_80232E34_code_80232018_BF808]]"), … |
| `S_freeActor_arg0` | 18 | 80 bytes | 0 | 73: [resetActorSubStateEntry](../src/actor/resetActorSubStateEntry.c "[[resetActorSubStateEntry]]"), [spawnActor](../src/actor/spawnActor.c "[[spawnActor]]"), [spawnTypedActor](../src/actor/spawn/spawnTypedActor.c "[[spawnTypedActor]]"), `func_8000AAA4`, [freeActor](../src/actor/freeActor.c "[[freeActor]]"), … |
| `S_probeMode` | 3 | 7 bytes | 0 | 59: [resetRunState](../src/scene/resetRunState.c "[[resetRunState]]"), [probeGroundDistance](../src/actor/probeGroundDistance.c "[[probeGroundDistance]]"), [moveWithPathCollision](../src/actor/moveWithPathCollision.c "[[moveWithPathCollision]]"), [initStageObjectPool](../src/actor/spawn/initStageObjectPool.c "[[initStageObjectPool]]"), [runModeLoop](../src/scene/runModeLoop.c "[[runModeLoop]]"), … |
| `S_unlinkActorFromGroup_arg0` | 37 | 324 bytes | 0 | 47: [resetActorSubStateEntry](../src/actor/resetActorSubStateEntry.c "[[resetActorSubStateEntry]]"), [freeActor](../src/actor/freeActor.c "[[freeActor]]"), [unlinkActorFromGroup](../src/actor/unlinkActorFromGroup.c "[[unlinkActorFromGroup]]"), [checkActorSphereHit](../src/actor/collision/checkActorSphereHit.c "[[checkActorSphereHit]]"), [func\_8015C104\_code\_8015C104](../progress/src/func_8015C104_code_8015C104.c "[[func_8015C104_code_8015C104]]"), … |
| `S_lerpTrackValue_arg1` | 12 | 46 bytes | 0 | 36: [lerpTrackValue](../src/actor/motion/lerpTrackValue.c "[[lerpTrackValue]]"), [seekTrackNode](../src/actor/path/seekTrackNode.c "[[seekTrackNode]]"), [resetTrackCursorToNode](../src/actor/path/resetTrackCursorToNode.c "[[resetTrackCursorToNode]]"), [snapTrackFollowerToPath](../src/actor/path/snapTrackFollowerToPath.c "[[snapTrackFollowerToPath]]"), [seekAndSampleTrack](../src/actor/path/seekAndSampleTrack.c "[[seekAndSampleTrack]]"), … |
| `S_voicePool` | 118 | 386 bytes | 1 | 31: [copyMidiController](../src/audio/copyMidiController.c "[[copyMidiController]]"), [initPlayerChannels](../src/audio/initPlayerChannels.c "[[initPlayerChannels]]"), [seqReadIndirectVar](../src/audio/seqReadIndirectVar.c "[[seqReadIndirectVar]]"), [seqWriteIndirectVar](../src/audio/seqWriteIndirectVar.c "[[seqWriteIndirectVar]]"), [allocSoundHandle](../src/audio/allocSoundHandle.c "[[allocSoundHandle]]"), … |
| `S_camTargetPosX` | 36 | 200 bytes | 0 | 31: [smoothCameraState](../src/controller/smoothCameraState.c "[[smoothCameraState]]"), [setFixedPointScale](../src/actor/camera/setFixedPointScale.c "[[setFixedPointScale]]"), [setCameraCenterFromBounds](../src/actor/camera/setCameraCenterFromBounds.c "[[setCameraCenterFromBounds]]"), [initCameraState](../src/actor/camera/initCameraState.c "[[initCameraState]]"), [aimCameraAtPoint](../src/actor/camera/aimCameraAtPoint.c "[[aimCameraAtPoint]]"), … |
| `S_lastViewMatrix` | 10 | 112 bytes | 0 | 29: [updateObjectTransform](../src/controller/updateObjectTransform.c "[[updateObjectTransform]]"), [func\_80005188](../src/main/func_80005188.c "[[func_80005188]]"), [clipSegmentToView](../src/actor/clipSegmentToView.c "[[clipSegmentToView]]"), [clipSegmentToViewDepth](../src/actor/clipSegmentToViewDepth.c "[[clipSegmentToViewDepth]]"), [actorBuildMatrix](../src/actor/actorBuildMatrix.c "[[actorBuildMatrix]]"), … |
| `S_hudRowState` | 4 | 7 bytes | 0 | 29: [resetRunState](../src/scene/resetRunState.c "[[resetRunState]]"), [initStageObjectPool](../src/actor/spawn/initStageObjectPool.c "[[initStageObjectPool]]"), `func_8015C220_code_8015C220`, [resetHudForMode](../src/actor/hud/resetHudForMode.c "[[resetHudForMode]]"), [initHudState](../src/actor/initHudState.c "[[initHudState]]"), … |
| `S_findEntryNode_arg1` | 11 | 13,732 bytes | 0 | 27: [drawActorNode](../src/render/drawActorNode.c "[[drawActorNode]]"), [drawActorTree](../src/actor/drawActorTree.c "[[drawActorTree]]"), [findEntryNode](../src/actor/findEntryNode.c "[[findEntryNode]]"), [findActorSegmentRecord](../src/actor/spawn/findActorSegmentRecord.c "[[findActorSegmentRecord]]"), [walkCameraEntryTable](../src/actor/camera/walkCameraEntryTable.c "[[walkCameraEntryTable]]"), … |
| `S_sSoundEntities` | 50 | 4,085 bytes | 0 | 25: [allocSoundEntity](../src/audio/allocSoundEntity.c "[[allocSoundEntity]]"), [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceVoiceTicks](../src/audio/advanceSequenceVoiceTicks.c "[[advanceSequenceVoiceTicks]]"), [seqUpdateNoteList](../src/audio/seqUpdateNoteList.c "[[seqUpdateNoteList]]"), [updateSeqPitchBend](../src/audio/updateSeqPitchBend.c "[[updateSeqPitchBend]]"), … |
| `S_setActiveViewport_arg0` | 4 | 32 bytes | 0 | 22: [updateCameraFrame](../src/render/updateCameraFrame.c "[[updateCameraFrame]]"), [updateViewItems](../src/actor/camera/updateViewItems.c "[[updateViewItems]]"), [setActiveViewport](../src/render/setActiveViewport.c "[[setActiveViewport]]"), [setupColorBand](../src/render/setupColorBand.c "[[setupColorBand]]"), `func_8015E3E4_code_8015E3E4`, … |
| `S_isPointUnderBox_arg1` | 17 | 324 bytes | 0 | 21: [isPointUnderBox](../src/actor/isPointUnderBox.c "[[isPointUnderBox]]"), [getRotatedOffsetDistSq](../src/actor/collision/getRotatedOffsetDistSq.c "[[getRotatedOffsetDistSq]]"), [isLinkInRange](../src/actor/collision/isLinkInRange.c "[[isLinkInRange]]"), [probeSurfaceHeight](../src/actor/collision/probeSurfaceHeight.c "[[probeSurfaceHeight]]"), [clampMoveAgainstBarriers](../src/actor/clampMoveAgainstBarriers.c "[[clampMoveAgainstBarriers]]"), … |
| `S_actorMatrix` | 22 | 72 bytes | 2 | 20: [clipSegmentToView](../src/actor/clipSegmentToView.c "[[clipSegmentToView]]"), [clipSegmentToViewDepth](../src/actor/clipSegmentToViewDepth.c "[[clipSegmentToViewDepth]]"), [actorBuildMatrix](../src/actor/actorBuildMatrix.c "[[actorBuildMatrix]]"), [drawActorTree](../src/actor/drawActorTree.c "[[drawActorTree]]"), [buildBoneMatrices](../src/actor/buildBoneMatrices.c "[[buildBoneMatrices]]"), … |
| `S_pakSlotInfo` | 12 | 102 bytes | 0 | 20: [\_\_osMotorAccess](../src/controller/__osMotorAccess.c "[[__osMotorAccess]]"), [osMotorInit](../src/controller/osMotorInit.c "[[osMotorInit]]"), `osPfsAllocateFile`, `__osPfsDeclearPage`, `osPfsDeleteFile`, … |
| `S_camTargetPosZ` | 5 | 16 bytes | 0 | 19: [aimCameraAtPoint](../src/actor/camera/aimCameraAtPoint.c "[[aimCameraAtPoint]]"), [setCamTargetBounds](../src/actor/camera/setCamTargetBounds.c "[[setCamTargetBounds]]"), [checkCollisionCellVisible](../src/actor/collision/checkCollisionCellVisible.c "[[checkCollisionCellVisible]]"), [transformActorToView](../src/render/transformActorToView.c "[[transformActorToView]]"), [renderActorIfVisible](../src/actor/renderActorIfVisible.c "[[renderActorIfVisible]]"), … |
| `S_D_80086670` | 5 | 48 bytes | 0 | 19: [updateCameraFrame](../src/render/updateCameraFrame.c "[[updateCameraFrame]]"), [updateCameraMode](../src/actor/updateCameraMode.c "[[updateCameraMode]]"), [updateCameraForActor](../src/actor/updateCameraForActor.c "[[updateCameraForActor]]"), [func\_802344D0\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_802344D0_code_80232018_B42F8.c "[[func_802344D0_code_80232018_B42F8]]"), [updatePlayerReaction](../src/actor/updatePlayerReaction.c "[[updatePlayerReaction]]"), … |
| `S_frameBufferBase` | 39 | 12,420 bytes | 0 | 18: `func_80015314`, `func_80015CC0`, [appendTexturedQuadDl](../src/enemy/ai/appendTexturedQuadDl.c "[[appendTexturedQuadDl]]"), [queueSpriteRect](../src/render/queueSpriteRect.c "[[queueSpriteRect]]"), [flushDrawEntries](../src/render/flushDrawEntries.c "[[flushDrawEntries]]"), … |
| `S_updateAudioEnvelope_arg0` | 33 | 98 bytes | 0 | 16: [updateAudioEnvelope](../src/audio/updateAudioEnvelope.c "[[updateAudioEnvelope]]"), [advanceLoopPosition](../src/audio/advanceLoopPosition.c "[[advanceLoopPosition]]"), [updateAudioVoice](../src/audio/updateAudioVoice.c "[[updateAudioVoice]]"), [mixAudioBuffer](../src/audio/mixAudioBuffer.c "[[mixAudioBuffer]]"), [latchAudioVoiceTimes](../src/audio/latchAudioVoiceTimes.c "[[latchAudioVoiceTimes]]"), … |
| `S_lastActorPosX` | 3 | 12 bytes | 0 | 16: [actorBuildMatrix](../src/actor/actorBuildMatrix.c "[[actorBuildMatrix]]"), [drawActorTree](../src/actor/drawActorTree.c "[[drawActorTree]]"), [buildBoneMatrices](../src/actor/buildBoneMatrices.c "[[buildBoneMatrices]]"), [runTransformScript](../src/actor/runTransformScript.c "[[runTransformScript]]"), [buildTransformStack](../src/actor/buildTransformStack.c "[[buildTransformStack]]"), … |
| `S_launchObject_0` | 24 | 322 bytes | 0 | 15: [initPlayerSession](../src/actor/player/initPlayerSession.c "[[initPlayerSession]]"), [enterPlayerHurtMode](../src/actor/player/enterPlayerHurtMode.c "[[enterPlayerHurtMode]]"), [updateActorMotion](../progress/src/updateActorMotion.c "[[updateActorMotion]]"), [probePlayerVerticalDelta](../src/actor/player/probePlayerVerticalDelta.c "[[probePlayerVerticalDelta]]"), [clearLaunchObjectFlag](../src/actor/player/clearLaunchObjectFlag.c "[[clearLaunchObjectFlag]]"), … |
| `S_heapCompactIntoBlock_arg0` | 14 | 56 bytes | 0 | 13: [heapCompactIntoBlock](../src/memory/heapCompactIntoBlock.c "[[heapCompactIntoBlock]]"), [getBlockEntry](../src/memory/getBlockEntry.c "[[getBlockEntry]]"), [initHeapBlockRegion](../src/memory/initHeapBlockRegion.c "[[initHeapBlockRegion]]"), [findNextFreeBlock](../src/memory/findNextFreeBlock.c "[[findNextFreeBlock]]"), [heapInsertFreeBlock](../src/memory/heapInsertFreeBlock.c "[[heapInsertFreeBlock]]"), … |
| `S_cameraFollowList` | 2 | 8 bytes | 0 | 13: [initActorPool](../src/actor/initActorPool.c "[[initActorPool]]"), [updateCameraMode](../src/actor/updateCameraMode.c "[[updateCameraMode]]"), [resetPlayerState](../src/actor/player/resetPlayerState.c "[[resetPlayerState]]"), [playerFacesAwayFromCamera](../src/actor/camera/playerFacesAwayFromCamera.c "[[playerFacesAwayFromCamera]]"), [updateActorMotion](../progress/src/updateActorMotion.c "[[updateActorMotion]]"), … |
| `S_getActorSegmentWorldPos_arg0` | 21 | 276 bytes | 0 | 12: [getActorSegmentWorldPos](../src/actor/transform/getActorSegmentWorldPos.c "[[getActorSegmentWorldPos]]"), [findClosestSegmentIndex](../src/actor/path/findClosestSegmentIndex.c "[[findClosestSegmentIndex]]"), [checkPlayerContacts](../src/actor/player/checkPlayerContacts.c "[[checkPlayerContacts]]"), [carryPlayerWithPlatform](../src/actor/player/carryPlayerWithPlatform.c "[[carryPlayerWithPlatform]]"), [endPlayerTagGrab](../src/actor/player/endPlayerTagGrab.c "[[endPlayerTagGrab]]"), … |
| `S_D_80190528` | 10 | 86 bytes | 0 | 12: [smoothCameraState](../src/controller/smoothCameraState.c "[[smoothCameraState]]"), [setCameraAnchorPoint](../src/actor/camera/setCameraAnchorPoint.c "[[setCameraAnchorPoint]]"), [getPosAlongAngles](../src/actor/camera/getPosAlongAngles.c "[[getPosAlongAngles]]"), [getDistanceAndAngles](../src/math/getDistanceAndAngles.c "[[getDistanceAndAngles]]"), [lerpPathSegment](../src/actor/path/lerpPathSegment.c "[[lerpPathSegment]]"), … |
| `S___osRunningThread` | 2 | 284 bytes | 0 | 12: `__osDisableInt`, [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]"), [osGetThreadPri](../src/libultra/osGetThreadPri.c "[[osGetThreadPri]]"), … |
| `S_playerEventFlags` | 2 | 4 bytes | 0 | 12: [resetPlayerState](../src/actor/player/resetPlayerState.c "[[resetPlayerState]]"), [updateActorMotion](../progress/src/updateActorMotion.c "[[updateActorMotion]]"), [findNearestLinkedNode](../src/actor/collision/findNearestLinkedNode.c "[[findNearestLinkedNode]]"), [isTouchingPlayer](../src/actor/collision/isTouchingPlayer.c "[[isTouchingPlayer]]"), [func\_802326BC\_code\_80232018\_BF808](../src/code_80232018_BF808/func_802326BC_code_80232018_BF808.c "[[func_802326BC_code_80232018_BF808]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]"), [osGetThreadPri](../src/libultra/osGetThreadPri.c "[[osGetThreadPri]]"), [osSetThreadPri](../src/libultra/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S_initShotActor_arg0` | 8 | 84 bytes | 0 | 11: [initShotActor](../src/actor/initShotActor.c "[[initShotActor]]"), [func\_8019CE44](../src/code_80232018_B42F8/func_8019CE44.c "[[func_8019CE44]]"), [func\_80234320\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_80234320_code_80232018_B42F8.c "[[func_80234320_code_80232018_B42F8]]"), [func\_802344D0\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_802344D0_code_80232018_B42F8.c "[[func_802344D0_code_80232018_B42F8]]"), [updatePlayerAnimEventsFrame](../src/actor/player/updatePlayerAnimEventsFrame.c "[[updatePlayerAnimEventsFrame]]"), … |
| `S_D_80049A74` | 6 | 44 bytes | 0 | 11: `func_8015EAD4_code_8015EAD4`, [func\_8015EB28\_code\_8015EB28](../progress/src/func_8015EB28_code_8015EB28.c "[[func_8015EB28_code_8015EB28]]"), [func\_8015EC74\_code\_8015EC74](../progress/src/func_8015EC74_code_8015EC74.c "[[func_8015EC74_code_8015EC74]]"), `func_8015F878_code_8015F878`, [closeDialogBox](../src/controller/closeDialogBox.c "[[closeDialogBox]]"), … |
| `S_quadBlockHeap` | 4 | 16 bytes | 0 | 11: [heapCompactIntoBlock](../src/memory/heapCompactIntoBlock.c "[[heapCompactIntoBlock]]"), [getBlockEntry](../src/memory/getBlockEntry.c "[[getBlockEntry]]"), [tickTimedNodeList](../src/memory/tickTimedNodeList.c "[[tickTimedNodeList]]"), [heapCompactAll](../src/memory/heapCompactAll.c "[[heapCompactAll]]"), [drainCompactableEntries](../src/memory/drainCompactableEntries.c "[[drainCompactableEntries]]"), … |
| `S_objectUpdateCtx` | 2 | 8 bytes | 0 | 11: `func_80015314`, [func\_8015C000\_code\_8015C000\_65ED0](../progress/src/func_8015C000_code_8015C000_65ED0.c "[[func_8015C000_code_8015C000_65ED0]]"), [func\_8015C028\_code\_8015C028](../progress/src/func_8015C028_code_8015C028.c "[[func_8015C028_code_8015C028]]"), `func_8015C050_code_8015C050`, [resetObjectSystem](../src/actor/resetObjectSystem.c "[[resetObjectSystem]]"), … |
| `S_dummySoundSlot` | 19 | 68 bytes | 0 | 10: [computeSourceAttenuation](../src/audio/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [soundVoiceStart](../src/audio/soundVoiceStart.c "[[soundVoiceStart]]"), [playSoundEffect](../src/audio/playSoundEffect.c "[[playSoundEffect]]"), [playSoundEffectWithKey](../src/audio/playSoundEffectWithKey.c "[[playSoundEffectWithKey]]"), [removeSoundSlot](../src/audio/removeSoundSlot.c "[[removeSoundSlot]]"), … |
| `S_getObjectFlipAngle_arg0` | 7 | 28 bytes | 0 | 10: [getObjectFlipAngle](../src/actor/getObjectFlipAngle.c "[[getObjectFlipAngle]]"), [checkHeadingAgainstObject](../src/actor/player/checkHeadingAgainstObject.c "[[checkHeadingAgainstObject]]"), [checkPlayerContacts](../src/actor/player/checkPlayerContacts.c "[[checkPlayerContacts]]"), [updatePlayerGrabTarget](../src/actor/updatePlayerGrabTarget.c "[[updatePlayerGrabTarget]]"), [setPlayerPathPoint](../src/actor/player/setPlayerPathPoint.c "[[setPlayerPathPoint]]"), … |
| `S_releasePoolNode_arg0` | 8 | 40 bytes | 0 | 9: [initSpriteTileUVs](../src/render/initSpriteTileUVs.c "[[initSpriteTileUVs]]"), [initPoolEntry](../src/memory/initPoolEntry.c "[[initPoolEntry]]"), [allocBucketNode](../src/libultra/allocBucketNode.c "[[allocBucketNode]]"), [releasePoolNode](../src/libultra/releasePoolNode.c "[[releasePoolNode]]"), [allocNodeBucket](../src/libultra/allocNodeBucket.c "[[allocNodeBucket]]"), … |
| `S_bindEntryListTables_ret` | 6 | 40 bytes | 0 | 9: [drawActorNode](../src/render/drawActorNode.c "[[drawActorNode]]"), [findEntryNode](../src/actor/findEntryNode.c "[[findEntryNode]]"), [findActorSegmentRecord](../src/actor/spawn/findActorSegmentRecord.c "[[findActorSegmentRecord]]"), [walkCameraEntryTable](../src/actor/camera/walkCameraEntryTable.c "[[walkCameraEntryTable]]"), [moveFileLoadSlotToList](../src/memory/moveFileLoadSlotToList.c "[[moveFileLoadSlotToList]]"), … |
| `S_defaultActorTemplate` | 4 | 16 bytes | 0 | 9: [spawnActor](../src/actor/spawnActor.c "[[spawnActor]]"), [spawnTypedActor](../src/actor/spawn/spawnTypedActor.c "[[spawnTypedActor]]"), `func_8000AAA4`, [resetActorPool](../src/actor/resetActorPool.c "[[resetActorPool]]"), [resetActorsToTemplate](../src/actor/resetActorsToTemplate.c "[[resetActorsToTemplate]]"), … |
| `S_viContextBuffer` | 11 | 48 bytes | 0 | 8: [viMgrMain](../src/libultra/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../src/libultra/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [osViSwapBuffer](../src/libultra/osViSwapBuffer.c "[[osViSwapBuffer]]"), … |
| `S_D_80172750` | 10 | 3,112 bytes | 0 | 8: [spawnActor](../src/actor/spawnActor.c "[[spawnActor]]"), [spawnTypedActor](../src/actor/spawn/spawnTypedActor.c "[[spawnTypedActor]]"), `func_8000AAA4`, [initHealthPickupSprite](../src/actor/spawn/initHealthPickupSprite.c "[[initHealthPickupSprite]]"), [initShotActor](../src/actor/initShotActor.c "[[initShotActor]]"), … |
| `S_healthBarSegs` | 9 | 56 bytes | 0 | 8: [appendTexturedQuadDl](../src/enemy/ai/appendTexturedQuadDl.c "[[appendTexturedQuadDl]]"), [drawSceneObjects](../src/actor/drawSceneObjects.c "[[drawSceneObjects]]"), [resetHealthBarSegments](../src/actor/hud/resetHealthBarSegments.c "[[resetHealthBarSegments]]"), [resetHealthBarHud](../src/actor/hud/resetHealthBarHud.c "[[resetHealthBarHud]]"), [updateHealthBarHud](../src/actor/updateHealthBarHud.c "[[updateHealthBarHud]]"), … |
| `S_D_800DD259` | 2 | 27 bytes | 0 | 8: [clearBonusEntries](../src/scene/clearBonusEntries.c "[[clearBonusEntries]]"), `func_8015ECC0_code_8015ECC0`, [func\_8015FCD0\_code\_8015FCD0](../progress/src/func_8015FCD0_code_8015FCD0.c "[[func_8015FCD0_code_8015FCD0]]"), `func_80160260_code_80160260`, `func_80165BF0_code_80165BF0`, … |
| `S_arcTanTable` | 2 | 1,036 bytes | 0 | 8: [arcTan2](../src/controller/arcTan2.c "[[arcTan2]]"), [updateCameraMode](../src/actor/updateCameraMode.c "[[updateCameraMode]]"), [updateCameraForActor](../src/actor/updateCameraForActor.c "[[updateCameraForActor]]"), [resetPlayerState](../src/actor/player/resetPlayerState.c "[[resetPlayerState]]"), [updatePlayerFrame](../src/actor/player/updatePlayerFrame.c "[[updatePlayerFrame]]"), … |
| `S_func_8000AAA4_arg0` | 9 | 28 bytes | 0 | 7: `func_8000AAA4`, [freeActor](../src/actor/freeActor.c "[[freeActor]]"), [loadItemArray](../src/actor/loadItemArray.c "[[loadItemArray]]"), [updateItemList](../src/actor/updateItemList.c "[[updateItemList]]"), [updateItemPool](../src/actor/updateItemPool.c "[[updateItemPool]]"), … |
| `S_D_8005B298` | 8 | 32 bytes | 0 | 7: [loadItemArray](../src/actor/loadItemArray.c "[[loadItemArray]]"), [updateItemList](../src/actor/updateItemList.c "[[updateItemList]]"), [updateItemPool](../src/actor/updateItemPool.c "[[updateItemPool]]"), [isActorOutOfBounds](../src/actor/isActorOutOfBounds.c "[[isActorOutOfBounds]]"), [enterItemSelectMode](../src/actor/enterItemSelectMode.c "[[enterItemSelectMode]]"), … |
| `S_setFixedPointScale_arg1` | 6 | 44 bytes | 0 | 7: [setFixedPointScale](../src/actor/camera/setFixedPointScale.c "[[setFixedPointScale]]"), [setCameraCenterFromBounds](../src/actor/camera/setCameraCenterFromBounds.c "[[setCameraCenterFromBounds]]"), [isBoundingBoxVisible](../src/controller/isBoundingBoxVisible.c "[[isBoundingBoxVisible]]"), [initCollisionGrid](../src/actor/initCollisionGrid.c "[[initCollisionGrid]]"), [buildFrameDisplayList](../src/audio/buildFrameDisplayList.c "[[buildFrameDisplayList]]"), … |
| `S_actorViewX` | 3 | 12 bytes | 0 | 7: [actorBuildMatrix](../src/actor/actorBuildMatrix.c "[[actorBuildMatrix]]"), [drawActorTree](../src/actor/drawActorTree.c "[[drawActorTree]]"), [transformActorToView](../src/render/transformActorToView.c "[[transformActorToView]]"), [updateCameraYawFromPlayer](../src/actor/camera/updateCameraYawFromPlayer.c "[[updateCameraYawFromPlayer]]"), [updateTrackCamera](../src/controller/updateTrackCamera.c "[[updateTrackCamera]]"), … |
| `S_playerProbePos` | 3 | 12 bytes | 0 | 7: [transformOffsetByMatrix](../src/actor/transform/transformOffsetByMatrix.c "[[transformOffsetByMatrix]]"), [getActorSegmentWorldPos](../src/actor/transform/getActorSegmentWorldPos.c "[[getActorSegmentWorldPos]]"), [checkPlayerContacts](../src/actor/player/checkPlayerContacts.c "[[checkPlayerContacts]]"), [updatePlayerNodeFromProbe](../src/actor/player/updatePlayerNodeFromProbe.c "[[updatePlayerNodeFromProbe]]"), [func\_801F085C](../src/code_80240000_109C50/func_801F085C.c "[[func_801F085C]]"), … |
| `S_viewportX` | 2 | 6 bytes | 0 | 7: [setupViewportAndDepth](../src/render/setupViewportAndDepth.c "[[setupViewportAndDepth]]"), [buildCameraView](../src/render/buildCameraView.c "[[buildCameraView]]"), [actorBuildMatrix](../src/actor/actorBuildMatrix.c "[[actorBuildMatrix]]"), [updateCameraFrame](../src/render/updateCameraFrame.c "[[updateCameraFrame]]"), `func_8001C27C`, … |
| `S_textCursor` | 2 | 4 bytes | 0 | 7: [resetTextRenderState](../src/render/resetTextRenderState.c "[[resetTextRenderState]]"), [resetTextStateFont1](../src/render/resetTextStateFont1.c "[[resetTextStateFont1]]"), [resetTextState](../src/render/resetTextState.c "[[resetTextState]]"), [resetTextStateFont3](../src/memory/resetTextStateFont3.c "[[resetTextStateFont3]]"), [drawTextString](../src/render/drawTextString.c "[[drawTextString]]"), … |
| `S_textLineStartX` | 2 | 6 bytes | 0 | 7: [resetTextRenderState](../src/render/resetTextRenderState.c "[[resetTextRenderState]]"), [resetTextStateFont1](../src/render/resetTextStateFont1.c "[[resetTextStateFont1]]"), [resetTextState](../src/render/resetTextState.c "[[resetTextState]]"), [resetTextStateFont3](../src/memory/resetTextStateFont3.c "[[resetTextStateFont3]]"), [drawTextString](../src/render/drawTextString.c "[[drawTextString]]"), … |
| `S_D_800DD22E` | 2 | 4 bytes | 0 | 7: [loadItemArray](../src/actor/loadItemArray.c "[[loadItemArray]]"), [updateScoreHud](../src/actor/updateScoreHud.c "[[updateScoreHud]]"), [updateCollectibleActor](../src/actor/updateCollectibleActor.c "[[updateCollectibleActor]]"), [func\_80165A90\_code\_80165A90](../progress/src/func_80165A90_code_80165A90.c "[[func_80165A90_code_80165A90]]"), [initPlayerSession](../src/actor/player/initPlayerSession.c "[[initPlayerSession]]"), … |
| `S_updateBounceMotion_arg0` | 14 | 308 bytes | 0 | 6: [updateCollectibleActor](../src/actor/updateCollectibleActor.c "[[updateCollectibleActor]]"), [updateHealthPickup](../src/actor/updateHealthPickup.c "[[updateHealthPickup]]"), [updateHomingHealthActor](../src/actor/player/updateHomingHealthActor.c "[[updateHomingHealthActor]]"), [updatePickupActor](../src/actor/updatePickupActor.c "[[updatePickupActor]]"), [updateBounceMotion](../src/actor/updateBounceMotion.c "[[updateBounceMotion]]"), … |
| `S_freeSoundEmitter_arg0` | 10 | 45 bytes | 0 | 6: [allocSoundEmitter](../src/audio/allocSoundEmitter.c "[[allocSoundEmitter]]"), [freeSoundEmitter](../src/audio/freeSoundEmitter.c "[[freeSoundEmitter]]"), [updateSoundEmitters](../src/audio/updateSoundEmitters.c "[[updateSoundEmitters]]"), [playSfxAt](../src/audio/playSfxAt.c "[[playSfxAt]]"), [freeSoundEmitterList](../src/audio/freeSoundEmitterList.c "[[freeSoundEmitterList]]"), … |
| `S_sndNodePool` | 6 | 24 bytes | 0 | 6: [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), [seqUpdateNoteList](../src/audio/seqUpdateNoteList.c "[[seqUpdateNoteList]]"), [ReleaseSoundEntity](../src/audio/ReleaseSoundEntity.c "[[ReleaseSoundEntity]]"), [sndStopEntity](../src/audio/sndStopEntity.c "[[sndStopEntity]]"), [updateSequencePlayers](../src/audio/updateSequencePlayers.c "[[updateSequencePlayers]]"), … |
| `S_D_8008302C` | 6 | 8 bytes | 1 | 6: [audioVoiceStepTimer](../src/audio/audioVoiceStepTimer.c "[[audioVoiceStepTimer]]"), [audioApplyVoiceConfig](../src/audio/audioApplyVoiceConfig.c "[[audioApplyVoiceConfig]]"), [computeVoicePitchKey](../src/audio/computeVoicePitchKey.c "[[computeVoicePitchKey]]"), [startVoiceParamRamp](../src/audio/startVoiceParamRamp.c "[[startVoiceParamRamp]]"), [seqExecArithmetic](../src/audio/seqExecArithmetic.c "[[seqExecArithmetic]]"), … |
| `S_D_8005C352` | 6 | 12,746 bytes | 0 | 6: [distToPathSegment](../src/actor/distToPathSegment.c "[[distToPathSegment]]"), [updateFollowCamera](../src/actor/camera/updateFollowCamera.c "[[updateFollowCamera]]"), [updateSwingActor](../src/actor/updateSwingActor.c "[[updateSwingActor]]"), [initComponentOwnerActor](../src/actor/component/initComponentOwnerActor.c "[[initComponentOwnerActor]]"), [initEnemyChildComponent](../src/actor/enemy/initEnemyChildComponent.c "[[initEnemyChildComponent]]"), … |
| `S_actorDistSqToCamera_arg0` | 5 | 84 bytes | 0 | 6: [actorDistSqToCamera](../src/actor/camera/actorDistSqToCamera.c "[[actorDistSqToCamera]]"), [getAnchorDeltaSquared](../src/actor/motion/getAnchorDeltaSquared.c "[[getAnchorDeltaSquared]]"), [func\_80240AA0\_code\_80240000\_112060](../progress/src/func_80240AA0_code_80240000_112060.c "[[func_80240AA0_code_80240000_112060]]"), [updateProximitySfxActor](../src/actor/effects/updateProximitySfxActor.c "[[updateProximitySfxActor]]"), [func\_80241E68\_code\_80240008](../src/code_80240008/func_80241E68_code_80240008.c "[[func_80241E68_code_80240008]]"), … |
| `S_transformState` | 3 | 104 bytes | 0 | 6: [buildBoneMatrices](../src/actor/buildBoneMatrices.c "[[buildBoneMatrices]]"), [runTransformScript](../src/actor/runTransformScript.c "[[runTransformScript]]"), [buildTransformStack](../src/actor/buildTransformStack.c "[[buildTransformStack]]"), [walkTransformStack](../src/actor/transform/walkTransformStack.c "[[walkTransformStack]]"), `func_80014FA0`, … |
| `S_channelRecs` | 3 | 4 bytes | 0 | 6: [allocVoiceSlot](../src/audio/allocVoiceSlot.c "[[allocVoiceSlot]]"), [releaseAudioVoice](../src/audio/releaseAudioVoice.c "[[releaseAudioVoice]]"), [initVoiceAllocator](../src/audio/initVoiceAllocator.c "[[initVoiceAllocator]]"), [voiceRelease](../src/audio/voiceRelease.c "[[voiceRelease]]"), [sndStopHandle](../src/audio/sndStopHandle.c "[[sndStopHandle]]"), … |
| `S_D_8005B4A8` | 2 | 96 bytes | 0 | 6: [drawActorNode](../src/render/drawActorNode.c "[[drawActorNode]]"), [buildBoneMatrices](../src/actor/buildBoneMatrices.c "[[buildBoneMatrices]]"), [runTransformScript](../src/actor/runTransformScript.c "[[runTransformScript]]"), [buildTransformStack](../src/actor/buildTransformStack.c "[[buildTransformStack]]"), [walkTransformStack](../src/actor/transform/walkTransformStack.c "[[walkTransformStack]]"), … |
| `S_pakDetected` | 2 | 8 bytes | 0 | 6: [rumblePakProbeStep](../src/controller/rumblePakProbeStep.c "[[rumblePakProbeStep]]"), [rumblePakUpdate](../src/controller/rumblePakUpdate.c "[[rumblePakUpdate]]"), [scanControllerPaks](../src/controller/scanControllerPaks.c "[[scanControllerPaks]]"), [updateObjectPool](../src/actor/updateObjectPool.c "[[updateObjectPool]]"), [runObjectUpdatePass](../src/actor/runObjectUpdatePass.c "[[runObjectUpdatePass]]"), … |
| `S_collectItemsNear_arg0` | 21 | 320 bytes | 0 | 5: [updateShotActor](../src/actor/updateShotActor.c "[[updateShotActor]]"), [updateProjectileActor](../src/actor/updateProjectileActor.c "[[updateProjectileActor]]"), [collectItemsNear](../src/actor/collectItemsNear.c "[[collectItemsNear]]"), [spawnHitBurst](../src/actor/spawnHitBurst.c "[[spawnHitBurst]]"), [spawnHitEffect](../src/actor/spawnHitEffect.c "[[spawnHitEffect]]") |
| `S_updatePathFollow_arg0` | 19 | 112 bytes | 0 | 5: [updatePathFollow](../src/actor/updatePathFollow.c "[[updatePathFollow]]"), [updateCameraRig](../src/actor/camera/updateCameraRig.c "[[updateCameraRig]]"), `func_80240FA8_code_80240000_E1400`, [updateCameraAttachments](../src/actor/camera/updateCameraAttachments.c "[[updateCameraAttachments]]"), [updateCameraModeDispatch](../src/controller/updateCameraModeDispatch.c "[[updateCameraModeDispatch]]") |
| `S_osViModeTable` | 14 | 60 bytes | 0 | 5: [initScreenMode](../src/render/initScreenMode.c "[[initScreenMode]]"), [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [osViSwapContext](../src/libultra/osViSwapContext.c "[[osViSwapContext]]"), [\_\_osViInit](../src/libultra/__osViInit.c "[[__osViInit]]") |
| `S_followTargetPos` | 12 | 164 bytes | 0 | 5: [getDistanceAndAngles](../src/math/getDistanceAndAngles.c "[[getDistanceAndAngles]]"), [sampleTimedPathSegment](../src/actor/path/sampleTimedPathSegment.c "[[sampleTimedPathSegment]]"), [updatePathCamera](../src/controller/updatePathCamera.c "[[updatePathCamera]]"), [spawnFollowActor](../src/actor/component/spawnFollowActor.c "[[spawnFollowActor]]"), [updateCameraMode](../src/actor/updateCameraMode.c "[[updateCameraMode]]") |
| `S_buildCameraView_arg2` | 9 | 91 bytes | 0 | 5: [buildCameraView](../src/render/buildCameraView.c "[[buildCameraView]]"), [updateCameraFrame](../src/render/updateCameraFrame.c "[[updateCameraFrame]]"), [updateViewItems](../src/actor/camera/updateViewItems.c "[[updateViewItems]]"), [setupColorBand](../src/render/setupColorBand.c "[[setupColorBand]]"), [setupCameraView](../src/actor/setupCameraView.c "[[setupCameraView]]") |
| `S_drawEntries` | 8 | 24 bytes | 0 | 5: `func_80015314`, `func_80015CC0`, [appendDrawEntry](../src/render/appendDrawEntry.c "[[appendDrawEntry]]"), [flushDrawEntries](../src/render/flushDrawEntries.c "[[flushDrawEntries]]"), [drawFontGlyph](../src/render/drawFontGlyph.c "[[drawFontGlyph]]") |
| `S_copyEdlPayload_arg0` | 8 | 32 bytes | 0 | 5: [copyEdlPayload](../src/libultra/copyEdlPayload.c "[[copyEdlPayload]]"), [func\_8001EA18](../src/main/func_8001EA18.c "[[func_8001EA18]]"), [processEdlBlock](../src/libultra/processEdlBlock.c "[[processEdlBlock]]"), [parseEdlHeader](../src/memory/parseEdlHeader.c "[[parseEdlHeader]]"), [fixEdlWordOrder](../src/libultra/fixEdlWordOrder.c "[[fixEdlWordOrder]]") |
| `S_freeObjectSlotResources_arg0` | 7 | 56 bytes | 0 | 5: [freeObjectSlotResources](../src/memory/freeObjectSlotResources.c "[[freeObjectSlotResources]]"), [freeObjectSlot](../src/memory/freeObjectSlot.c "[[freeObjectSlot]]"), [fillEmptySlotEntry](../src/memory/fillEmptySlotEntry.c "[[fillEmptySlotEntry]]"), [linkChildToParent](../src/actor/component/linkChildToParent.c "[[linkChildToParent]]"), [syncObjectSlots](../src/actor/syncObjectSlots.c "[[syncObjectSlots]]") |
| `S_resourceEntryTable` | 7 | 108 bytes | 0 | 5: [releaseResourceEntry](../src/memory/releaseResourceEntry.c "[[releaseResourceEntry]]"), [fillEmptySlotEntry](../src/memory/fillEmptySlotEntry.c "[[fillEmptySlotEntry]]"), [linkChildToParent](../src/actor/component/linkChildToParent.c "[[linkChildToParent]]"), [unlinkGroupMember](../src/actor/component/unlinkGroupMember.c "[[unlinkGroupMember]]"), [syncObjectSlots](../src/actor/syncObjectSlots.c "[[syncObjectSlots]]") |
| `S_updateCollectibleActor_arg0` | 6 | 84 bytes | 0 | 5: [updateCollectibleActor](../src/actor/updateCollectibleActor.c "[[updateCollectibleActor]]"), [updateHealthPickup](../src/actor/updateHealthPickup.c "[[updateHealthPickup]]"), [updateHomingHealthActor](../src/actor/player/updateHomingHealthActor.c "[[updateHomingHealthActor]]"), [updatePickupActor](../src/actor/updatePickupActor.c "[[updatePickupActor]]"), [updateBouncingActor](../src/actor/updateBouncingActor.c "[[updateBouncingActor]]") |
| `S_steerActorAlongPath_arg1` | 6 | 280 bytes | 0 | 5: [steerActorAlongPath](../src/actor/path/steerActorAlongPath.c "[[steerActorAlongPath]]"), [func\_80243194\_code\_80240000\_D1E20](../src/code_80240000_D1E20/func_80243194_code_80240000_D1E20.c "[[func_80243194_code_80240000_D1E20]]"), [func\_802434BC\_code\_80240000\_E91A0](../progress/src/func_802434BC_code_80240000_E91A0.c "[[func_802434BC_code_80240000_E91A0]]"), [func\_80243CDC\_code\_80240000\_D9890](../progress/src/func_80243CDC_code_80240000_D9890.c "[[func_80243CDC_code_80240000_D9890]]"), [updatePatrolActorAi](../src/enemy/ai/updatePatrolActorAi.c "[[updatePatrolActorAi]]") |
| `S_soundHandlePool` | 4 | 16 bytes | 0 | 5: [initSoundHandlePool](../src/audio/initSoundHandlePool.c "[[initSoundHandlePool]]"), [voiceListRemove](../src/audio/voiceListRemove.c "[[voiceListRemove]]"), [allocSoundHandle](../src/audio/allocSoundHandle.c "[[allocSoundHandle]]"), [soundResolveHandle](../src/audio/soundResolveHandle.c "[[soundResolveHandle]]"), [sndStopHandle](../src/audio/sndStopHandle.c "[[sndStopHandle]]") |
| `S_chooseActorHeadingTarget_arg0` | 4 | 80 bytes | 0 | 5: [chooseActorHeadingTarget](../src/actor/path/chooseActorHeadingTarget.c "[[chooseActorHeadingTarget]]"), [updateTrackFollower](../src/enemy/ai/updateTrackFollower.c "[[updateTrackFollower]]"), [func\_802431FC\_code\_80240000\_E91A0](../progress/src/func_802431FC_code_80240000_E91A0.c "[[func_802431FC_code_80240000_E91A0]]"), [func\_80243A1C\_code\_80240000\_D9890](../progress/src/func_80243A1C_code_80240000_D9890.c "[[func_80243A1C_code_80240000_D9890]]"), [updateTrackFollowerAi](../src/enemy/ai/updateTrackFollowerAi.c "[[updateTrackFollowerAi]]") |
| `S_midiGlobalControllers` | 3 | 33 bytes | 0 | 5: [voiceStoreParam](../src/audio/voiceStoreParam.c "[[voiceStoreParam]]"), [storeMidiControllerValue](../src/audio/storeMidiControllerValue.c "[[storeMidiControllerValue]]"), [resetAudioSlot](../src/audio/resetAudioSlot.c "[[resetAudioSlot]]"), [getMidiControllerValue](../src/audio/getMidiControllerValue.c "[[getMidiControllerValue]]"), [copyMidiController](../src/audio/copyMidiController.c "[[copyMidiController]]") |
| `S_keyTables` | 3 | 12 bytes | 0 | 5: [keyTableRegister](../src/libultra/keyTableRegister.c "[[keyTableRegister]]"), [removeKeyTableEntry](../src/libultra/removeKeyTableEntry.c "[[removeKeyTableEntry]]"), [acquireResourceEntry](../src/libultra/acquireResourceEntry.c "[[acquireResourceEntry]]"), [releaseResourceById](../src/libultra/releaseResourceById.c "[[releaseResourceById]]"), [findKeyRecord](../src/libultra/findKeyRecord.c "[[findKeyRecord]]") |
| `S_buildCameraView_arg0` | 21 | 96 bytes | 0 | 4: [setupViewportAndDepth](../src/render/setupViewportAndDepth.c "[[setupViewportAndDepth]]"), [buildCameraView](../src/render/buildCameraView.c "[[buildCameraView]]"), [updateViewItems](../src/actor/camera/updateViewItems.c "[[updateViewItems]]"), [func\_8001D6B4](../src/main/func_8001D6B4.c "[[func_8001D6B4]]") |
| `S__Putfld_arg0` | 15 | 53 bytes | 1 | 4: `_Putfld`, `_Litob`, `_Ldtob`, `_Genld` |
| `S_transformOffsetByMatrix_arg1` | 14 | 62 bytes | 0 | 4: [transformOffsetByMatrix](../src/actor/transform/transformOffsetByMatrix.c "[[transformOffsetByMatrix]]"), [resolveEntryList](../src/actor/resolveEntryList.c "[[resolveEntryList]]"), `func_80204964`, [spawnTrackingComponent](../src/actor/component/spawnTrackingComponent.c "[[spawnTrackingComponent]]") |
| `S_pushSceneGroup_arg0` | 11 | 40 bytes | 0 | 4: [pushSceneGroup](../src/actor/pushSceneGroup.c "[[pushSceneGroup]]"), [popAndUnloadSceneGroup](../src/scene/popAndUnloadSceneGroup.c "[[popAndUnloadSceneGroup]]"), [startSceneGroupSound](../src/audio/startSceneGroupSound.c "[[startSceneGroupSound]]"), [runSceneGroupEntry](../src/audio/runSceneGroupEntry.c "[[runSceneGroupEntry]]") |
| `S_setEffectItemIndex_arg0` | 9 | 46 bytes | 0 | 4: [setEffectItemIndex](../src/actor/effects/setEffectItemIndex.c "[[setEffectItemIndex]]"), [stepCmdStream](../src/actor/stepCmdStream.c "[[stepCmdStream]]"), [initActorEffectItems](../src/actor/initActorEffectItems.c "[[initActorEffectItems]]"), `func_801D24FC` |
| `S_D_800DD1D0` | 8 | 32 bytes | 0 | 4: `osSetTimer`, `__osTimerServicesInit`, [\_\_osTimerInterrupt](../src/libultra/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_D_8023C018` | 8 | 12 bytes | 0 | 4: [updateSpinnerActor](../src/actor/updateSpinnerActor.c "[[updateSpinnerActor]]"), [updateTaggedActorAnim](../src/actor/component/updateTaggedActorAnim.c "[[updateTaggedActorAnim]]"), [handlePlayerRelease](../src/actor/handlePlayerRelease.c "[[handlePlayerRelease]]"), [func\_80238734\_code\_80232018\_B42F8](../src/code_80232018_B42F8/func_80238734_code_80232018_B42F8.c "[[func_80238734_code_80232018_B42F8]]") |
| `S_func_80241540_code_80240000_D1E20_arg0` | 8 | 84 bytes | 0 | 4: [func\_80241540\_code\_80240000\_D1E20](../progress/src/func_80241540_code_80240000_D1E20.c "[[func_80241540_code_80240000_D1E20]]"), [armTurretWithTimer](../src/enemy/ai/armTurretWithTimer.c "[[armTurretWithTimer]]"), [armEnemyAlertTrigger](../src/enemy/ai/armEnemyAlertTrigger.c "[[armEnemyAlertTrigger]]"), [startSwingAttachment](../src/actor/effects/startSwingAttachment.c "[[startSwingAttachment]]") |
| `S_func_80241F38_code_80240000_D9890_arg0` | 8 | 84 bytes | 0 | 4: [func\_80241F38\_code\_80240000\_D9890](../progress/src/func_80241F38_code_80240000_D9890.c "[[func_80241F38_code_80240000_D9890]]"), [armActorWithTimer](../src/actor/component/armActorWithTimer.c "[[armActorWithTimer]]"), [func\_801C2DC8](../progress/src/func_801C2DC8.c "[[func_801C2DC8]]"), [func\_80242CA4\_code\_80240000\_D9890](../progress/src/func_80242CA4_code_80240000_D9890.c "[[func_80242CA4_code_80240000_D9890]]") |
| `S_func_802428CC_code_80240008_arg0` | 8 | 84 bytes | 0 | 4: [func\_802428CC\_code\_80240008](../src/code_80240008/func_802428CC_code_80240008.c "[[func_802428CC_code_80240008]]"), [startTurretAttackCycleAlt](../src/actor/collision/startTurretAttackCycleAlt.c "[[startTurretAttackCycleAlt]]"), [setupSprayTrigger](../src/enemy/ai/setupSprayTrigger.c "[[setupSprayTrigger]]"), [startTurretAim](../src/enemy/ai/startTurretAim.c "[[startTurretAim]]") |
| `S_func_802431C0_code_80240008_FCDC8_arg0` | 8 | 84 bytes | 0 | 4: [func\_802431C0\_code\_80240008\_FCDC8](../progress/src/func_802431C0_code_80240008_FCDC8.c "[[func_802431C0_code_80240008_FCDC8]]"), [initEnemyHitboxAndTimerAlt2](../src/enemy/ai/initEnemyHitboxAndTimerAlt2.c "[[initEnemyHitboxAndTimerAlt2]]"), [func\_80243CD0\_code\_80240008\_FCDC8](../progress/src/func_80243CD0_code_80240008_FCDC8.c "[[func_80243CD0_code_80240008_FCDC8]]"), [func\_80243F2C\_code\_80240008\_FCDC8](../progress/src/func_80243F2C_code_80240008_FCDC8.c "[[func_80243F2C_code_80240008_FCDC8]]") |
| `S_func_80243428_code_80240000_101A70_arg0` | 8 | 84 bytes | 0 | 4: [func\_80243428\_code\_80240000\_101A70](../progress/src/func_80243428_code_80240000_101A70.c "[[func_80243428_code_80240000_101A70]]"), [setEnemyHitboxStateAlt2](../src/enemy/ai/setEnemyHitboxStateAlt2.c "[[setEnemyHitboxStateAlt2]]"), [func\_801EC498](../progress/src/func_801EC498.c "[[func_801EC498]]"), [func\_80244194\_code\_80240000\_101A70](../progress/src/func_80244194_code_80240000_101A70.c "[[func_80244194_code_80240000_101A70]]") |
| `S_func_8020CC80_arg0` | 8 | 84 bytes | 0 | 4: [func\_8020CC80](../progress/src/func_8020CC80.c "[[func_8020CC80]]"), [initTimedHitbox](../src/actor/collision/initTimedHitbox.c "[[initTimedHitbox]]"), [func\_8020D790](../progress/src/func_8020D790.c "[[func_8020D790]]"), [func\_80244B9C\_code\_80240000\_122360](../progress/src/func_80244B9C_code_80240000_122360.c "[[func_80244B9C_code_80240000_122360]]") |
| `S_func_802446C0_code_80240000_11C3C0_arg0` | 8 | 84 bytes | 0 | 4: [func\_802446C0\_code\_80240000\_11C3C0](../progress/src/func_802446C0_code_80240000_11C3C0.c "[[func_802446C0_code_80240000_11C3C0]]"), [initEnemyHitboxAndTimer](../src/enemy/ai/initEnemyHitboxAndTimer.c "[[initEnemyHitboxAndTimer]]"), [func\_802451D0\_code\_80240000\_11C3C0](../progress/src/func_802451D0_code_80240000_11C3C0.c "[[func_802451D0_code_80240000_11C3C0]]"), [func\_8024542C\_code\_80240000\_11C3C0](../progress/src/func_8024542C_code_80240000_11C3C0.c "[[func_8024542C_code_80240000_11C3C0]]") |
| `S_initSpawnedItemActor_arg0` | 8 | 84 bytes | 0 | 4: [initSpawnedItemActor](../src/actor/initSpawnedItemActor.c "[[initSpawnedItemActor]]"), [setEnemyHitboxStateAlt](../src/enemy/ai/setEnemyHitboxStateAlt.c "[[setEnemyHitboxStateAlt]]"), [startEnemyAlert](../src/enemy/ai/startEnemyAlert.c "[[startEnemyAlert]]"), [initLobbingEnemy](../src/enemy/ai/initLobbingEnemy.c "[[initLobbingEnemy]]") |
| `S_initSpawnedItemActorAlt_arg0` | 8 | 84 bytes | 0 | 4: [initSpawnedItemActorAlt](../src/actor/initSpawnedItemActorAlt.c "[[initSpawnedItemActorAlt]]"), [initEnemyHitboxAndTimerAlt](../src/enemy/ai/initEnemyHitboxAndTimerAlt.c "[[initEnemyHitboxAndTimerAlt]]"), [startEnemyAlertOverlay](../src/enemy/ai/startEnemyAlertOverlay.c "[[startEnemyAlertOverlay]]"), [initLobEnemyActorAlt](../src/enemy/ai/initLobEnemyActorAlt.c "[[initLobEnemyActorAlt]]") |
| `S_objectSlotTable` | 7 | 108 bytes | 0 | 4: [updateObjectLoad](../src/memory/updateObjectLoad.c "[[updateObjectLoad]]"), [queueIdleEntryLoad](../src/memory/queueIdleEntryLoad.c "[[queueIdleEntryLoad]]"), [attachToOwner](../src/actor/attachToOwner.c "[[attachToOwner]]"), [syncObjectSlots](../src/actor/syncObjectSlots.c "[[syncObjectSlots]]") |
| `S_loadAssetObject_arg1` | 7 | 32 bytes | 0 | 4: [initSpriteTileUVs](../src/render/initSpriteTileUVs.c "[[initSpriteTileUVs]]"), [setupTiledLayers](../src/render/setupTiledLayers.c "[[setupTiledLayers]]"), [initPoolEntryBatch](../src/memory/initPoolEntryBatch.c "[[initPoolEntryBatch]]"), [initSpriteBatch](../src/render/initSpriteBatch.c "[[initSpriteBatch]]") |
| `S_D_800DD23C` | 7 | 30 bytes | 0 | 4: [resetSceneState](../src/scene/resetSceneState.c "[[resetSceneState]]"), `func_801613B4_code_801613B4`, `func_80161454_code_80161454`, `func_80165B74_code_80165B74` |
| `S_tryRegisterCameraFollowType8_arg0` | 7 | 164 bytes | 0 | 4: [tryRegisterCameraFollowType8](../src/actor/camera/tryRegisterCameraFollowType8.c "[[tryRegisterCameraFollowType8]]"), [updateTrackOffsetByKind](../src/actor/path/updateTrackOffsetByKind.c "[[updateTrackOffsetByKind]]"), [updateRacerTrackEvents](../src/enemy/ai/updateRacerTrackEvents.c "[[updateRacerTrackEvents]]"), [updateActorStateMachine](../src/enemy/ai/updateActorStateMachine.c "[[updateActorStateMachine]]") |
| `S_D_800DB628` | 6 | 24 bytes | 0 | 4: [resetPendingSfxState](../src/audio/resetPendingSfxState.c "[[resetPendingSfxState]]"), [updateFileLoadQueue](../src/actor/updateFileLoadQueue.c "[[updateFileLoadQueue]]"), [getQueueBacklog](../src/memory/getQueueBacklog.c "[[getQueueBacklog]]"), [setPendingSfxVolume](../src/audio/setPendingSfxVolume.c "[[setPendingSfxVolume]]") |
| `S_boundsMinX` | 6 | 24 bytes | 0 | 4: [setCamTargetBounds](../src/actor/camera/setCamTargetBounds.c "[[setCamTargetBounds]]"), [isActorOutOfBounds](../src/actor/isActorOutOfBounds.c "[[isActorOutOfBounds]]"), [isComponentOutsideBounds](../src/actor/collision/isComponentOutsideBounds.c "[[isComponentOutsideBounds]]"), [isOutsideTrackBounds](../src/actor/collision/isOutsideTrackBounds.c "[[isOutsideTrackBounds]]") |
| `S_D_800652F0` | 5 | 20 bytes | 0 | 4: [advanceTrackCursor](../src/actor/component/advanceTrackCursor.c "[[advanceTrackCursor]]"), [dispatchTrackCursor](../src/actor/path/dispatchTrackCursor.c "[[dispatchTrackCursor]]"), [followTrackPath](../src/actor/followTrackPath.c "[[followTrackPath]]"), [seekTrackNode](../src/actor/path/seekTrackNode.c "[[seekTrackNode]]") |
| `S_D_8005B284` | 5 | 20 bytes | 0 | 4: [initStageObjectPool](../src/actor/spawn/initStageObjectPool.c "[[initStageObjectPool]]"), [loadItemArray](../src/actor/loadItemArray.c "[[loadItemArray]]"), [initStageObjects](../src/actor/initStageObjects.c "[[initStageObjects]]"), [syncObjectSlots](../src/actor/syncObjectSlots.c "[[syncObjectSlots]]") |
| `S_initHeapRegion_arg0` | 5 | 24 bytes | 0 | 4: [heapAllocBlock](../src/memory/heapAllocBlock.c "[[heapAllocBlock]]"), [heapFree](../src/memory/heapFree.c "[[heapFree]]"), [sumFlaggedHeapBytes](../src/memory/sumFlaggedHeapBytes.c "[[sumFlaggedHeapBytes]]"), [initHeapRegion](../src/memory/initHeapRegion.c "[[initHeapRegion]]") |
| `S_isWithinPairRange_arg0` | 5 | 68 bytes | 0 | 4: [isWithinPairRange](../src/actor/collision/isWithinPairRange.c "[[isWithinPairRange]]"), [updateBounceDrop](../src/actor/path/updateBounceDrop.c "[[updateBounceDrop]]"), [handleBounceLanding](../src/actor/effects/handleBounceLanding.c "[[handleBounceLanding]]"), `func_802073E8` |
| `S_defaultDataBlock` | 4 | 16 bytes | 0 | 4: [attachActorDataBlock](../src/actor/attachActorDataBlock.c "[[attachActorDataBlock]]"), [resetGlobalState](../src/actor/resetGlobalState.c "[[resetGlobalState]]"), [loadItemArray](../src/actor/loadItemArray.c "[[loadItemArray]]"), [resetHudForMode](../src/actor/hud/resetHudForMode.c "[[resetHudForMode]]") |
| `S_fontGlyphIndex` | 4 | 1,538 bytes | 0 | 4: [initFontSystem](../src/main/initFontSystem.c "[[initFontSystem]]"), [drawTextString](../src/render/drawTextString.c "[[drawTextString]]"), [drawText](../src/render/drawText.c "[[drawText]]"), [measureTextWidth](../src/render/measureTextWidth.c "[[measureTextWidth]]") |
| `S_D_8005B4E2` | 2 | 38 bytes | 0 | 4: [drawActorNode](../src/render/drawActorNode.c "[[drawActorNode]]"), [buildTransformStack](../src/actor/buildTransformStack.c "[[buildTransformStack]]"), [drawTransformedActor](../src/render/drawTransformedActor.c "[[drawTransformedActor]]"), [renderActorByType](../src/render/renderActorByType.c "[[renderActorByType]]") |
| `S_sortedBuckets` | 2 | 4 bytes | 0 | 4: [insertSortedEntry](../src/libultra/insertSortedEntry.c "[[insertSortedEntry]]"), [releaseEntryRef](../src/libultra/releaseEntryRef.c "[[releaseEntryRef]]"), [lookupSortedEntry](../src/libultra/lookupSortedEntry.c "[[lookupSortedEntry]]"), [resetAudioResourceTables](../src/audio/resetAudioResourceTables.c "[[resetAudioResourceTables]]") |
| `S_actorBuildMatrix_arg0` | 32 | 260 bytes | 0 | 3: [actorBuildMatrix](../src/actor/actorBuildMatrix.c "[[actorBuildMatrix]]"), [drawActorNode](../src/render/drawActorNode.c "[[drawActorNode]]"), [drawActorTree](../src/actor/drawActorTree.c "[[drawActorTree]]") |
| `S_mixAudioBuffer_ret` | 29 | 88 bytes | 1 | 3: [updateAudioVoice](../src/audio/updateAudioVoice.c "[[updateAudioVoice]]"), [mixAudioBuffer](../src/audio/mixAudioBuffer.c "[[mixAudioBuffer]]"), [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_pushWorker_arg0` | 22 | 136 bytes | 0 | 3: [computeSourceAttenuation](../src/audio/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [pushWorker](../src/audio/pushWorker.c "[[pushWorker]]"), [unlinkSoundNode](../src/audio/unlinkSoundNode.c "[[unlinkSoundNode]]") |
| `S_updateRivalRacer_arg0` | 18 | 308 bytes | 0 | 3: [updateRivalRacer](../src/actor/path/updateRivalRacer.c "[[updateRivalRacer]]"), [initRivalRacer](../src/actor/path/initRivalRacer.c "[[initRivalRacer]]"), [updateTimedRound](../src/enemy/ai/updateTimedRound.c "[[updateTimedRound]]") |
| `S_updateSpinnerRange_arg0` | 17 | 308 bytes | 0 | 3: [initSpinnerActor](../src/actor/component/initSpinnerActor.c "[[initSpinnerActor]]"), [updateSpinnerActor](../src/actor/updateSpinnerActor.c "[[updateSpinnerActor]]"), [updateSpinnerRange](../src/actor/component/updateSpinnerRange.c "[[updateSpinnerRange]]") |
| `S_guLookAtF_arg0` | 16 | 64 bytes | 0 | 3: `guLookAtF`, `guPerspectiveF`, `func_8003FC60` |
| `S_D_80190F00` | 15 | 260 bytes | 1 | 3: [resetHudForMode](../src/actor/hud/resetHudForMode.c "[[resetHudForMode]]"), [setRaceTimerDigits](../src/actor/hud/setRaceTimerDigits.c "[[setRaceTimerDigits]]"), [updateTimerHud](../src/actor/updateTimerHud.c "[[updateTimerHud]]") |
| `S_midiControllerBanks` | 12 | 134 bytes | 0 | 3: [storeMidiControllerValue](../src/audio/storeMidiControllerValue.c "[[storeMidiControllerValue]]"), [resetAudioSlot](../src/audio/resetAudioSlot.c "[[resetAudioSlot]]"), [getMidiControllerValue](../src/audio/getMidiControllerValue.c "[[getMidiControllerValue]]") |
| `S_updateSpinnerRange_arg1` | 11 | 36 bytes | 0 | 3: [initSpinnerActor](../src/actor/component/initSpinnerActor.c "[[initSpinnerActor]]"), [updateSpinnerActor](../src/actor/updateSpinnerActor.c "[[updateSpinnerActor]]"), [updateSpinnerRange](../src/actor/component/updateSpinnerRange.c "[[updateSpinnerRange]]") |
| `S_playerSnapshot_0` | 11 | 176 bytes | 0 | 3: [updatePlayerFrame](../src/actor/player/updatePlayerFrame.c "[[updatePlayerFrame]]"), [capturePlayerSnapshot](../src/actor/player/capturePlayerSnapshot.c "[[capturePlayerSnapshot]]"), [savePlayerSnapshot](../src/actor/player/savePlayerSnapshot.c "[[savePlayerSnapshot]]") |
| `S_interpolatePathSegment_arg1` | 10 | 44 bytes | 0 | 3: [followTrackPath](../src/actor/followTrackPath.c "[[followTrackPath]]"), [interpolatePathSegment](../src/actor/path/interpolatePathSegment.c "[[interpolatePathSegment]]"), [setTrackHeading](../src/actor/path/setTrackHeading.c "[[setTrackHeading]]") |
| `S_lerpPathSegment_arg1` | 9 | 44 bytes | 0 | 3: [lerpPathSegment](../src/actor/path/lerpPathSegment.c "[[lerpPathSegment]]"), [setPathLinkAngles](../src/actor/path/setPathLinkAngles.c "[[setPathLinkAngles]]"), [updateCameraForActor](../src/actor/updateCameraForActor.c "[[updateCameraForActor]]") |
| `S_drawFontGlyph_arg0` | 9 | 58 bytes | 0 | 3: `func_80015314`, `func_80015CC0`, [drawFontGlyph](../src/render/drawFontGlyph.c "[[drawFontGlyph]]") |
| `S_spawnHitBurst_arg1` | 8 | 48 bytes | 0 | 3: [updateShotActor](../src/actor/updateShotActor.c "[[updateShotActor]]"), [updateProjectileActor](../src/actor/updateProjectileActor.c "[[updateProjectileActor]]"), [spawnHitBurst](../src/actor/spawnHitBurst.c "[[spawnHitBurst]]") |
| `S_beginCameraSequence_ret` | 8 | 168 bytes | 0 | 3: [beginCameraSequence](../src/actor/camera/beginCameraSequence.c "[[beginCameraSequence]]"), [func\_8021AD6C](../src/code_80240000_1285A0/func_8021AD6C.c "[[func_8021AD6C]]"), [func\_8024C004\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_8024C004_code_80240000_1285A0.c "[[func_8024C004_code_80240000_1285A0]]") |
| `S_updateTaggedActorSpawn_arg0` | 8 | 76 bytes | 0 | 3: [updateTaggedActorSpawn](../src/actor/spawn/updateTaggedActorSpawn.c "[[updateTaggedActorSpawn]]"), [activateLinkedSpawn](../src/actor/spawn/activateLinkedSpawn.c "[[activateLinkedSpawn]]"), [createLinkedSpawnChild](../src/actor/spawn/createLinkedSpawnChild.c "[[createLinkedSpawnChild]]") |
| `S_enemyStartAttack_arg0` | 8 | 84 bytes | 0 | 3: [enemyStartAttack](../src/enemy/ai/enemyStartAttack.c "[[enemyStartAttack]]"), [enterEnemyAlertState](../src/enemy/ai/enterEnemyAlertState.c "[[enterEnemyAlertState]]"), [startEnemyThrowAttack](../src/enemy/ai/startEnemyThrowAttack.c "[[startEnemyThrowAttack]]") |
| `S_func_80245904_code_80240000_E91A0_arg0` | 8 | 76 bytes | 0 | 3: [func\_80245904\_code\_80240000\_E91A0](../progress/src/func_80245904_code_80240000_E91A0.c "[[func_80245904_code_80240000_E91A0]]"), [func\_80245EE0\_code\_80240000\_E91A0](../progress/src/func_80245EE0_code_80240000_E91A0.c "[[func_80245EE0_code_80240000_E91A0]]"), [attachEnemyBehaviour](../progress/src/attachEnemyBehaviour.c "[[attachEnemyBehaviour]]") |
| `S_func_80245DC0_code_80240000_E1400_arg0` | 8 | 84 bytes | 0 | 3: [func\_80245DC0\_code\_80240000\_E1400](../progress/src/func_80245DC0_code_80240000_E1400.c "[[func_80245DC0_code_80240000_E1400]]"), [setEnemyHitboxState](../src/enemy/ai/setEnemyHitboxState.c "[[setEnemyHitboxState]]"), [func\_80246B2C\_code\_80240000\_E1400](../progress/src/func_80246B2C_code_80240000_E1400.c "[[func_80246B2C_code_80240000_E1400]]") |
| `S_isPointUnderBox_arg0` | 7 | 16 bytes | 0 | 3: [isPointUnderBox](../src/actor/isPointUnderBox.c "[[isPointUnderBox]]"), [isLinkInRange](../src/actor/collision/isLinkInRange.c "[[isLinkInRange]]"), [probeSurfaceHeight](../src/actor/collision/probeSurfaceHeight.c "[[probeSurfaceHeight]]") |
| `S_allocSoundEntity_arg3` | 7 | 24 bytes | 1 | 3: [allocSoundEntity](../src/audio/allocSoundEntity.c "[[allocSoundEntity]]"), [updateSeqChannels](../src/audio/updateSeqChannels.c "[[updateSeqChannels]]"), [advanceSequenceTracks](../src/audio/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_audioInitSlotPool_ret` | 7 | 32 bytes | 0 | 3: [audioInitSlotPool](../src/audio/audioInitSlotPool.c "[[audioInitSlotPool]]"), [slotFindOrAlloc](../src/audio/slotFindOrAlloc.c "[[slotFindOrAlloc]]"), [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_updatePathSegmentProgress_arg0` | 7 | 40 bytes | 0 | 3: [updatePathSegmentProgress](../src/actor/path/updatePathSegmentProgress.c "[[updatePathSegmentProgress]]"), [updatePathFollower](../src/actor/path/updatePathFollower.c "[[updatePathFollower]]"), [stepPathFollower](../src/actor/path/stepPathFollower.c "[[stepPathFollower]]") |
| `S_spawnIconGroup_arg0` | 7 | 84 bytes | 0 | 3: [spawnIconGroup](../src/actor/spawnIconGroup.c "[[spawnIconGroup]]"), [armActorWithTimerAlt](../src/actor/component/armActorWithTimerAlt.c "[[armActorWithTimerAlt]]"), [func\_802454A8\_code\_80240000\_E91A0](../progress/src/func_802454A8_code_80240000_E91A0.c "[[func_802454A8_code_80240000_E91A0]]") |
| `S_itemActiveBounds` | 6 | 24 bytes | 0 | 3: [updateItemList](../src/actor/updateItemList.c "[[updateItemList]]"), [updateItemPool](../src/actor/updateItemPool.c "[[updateItemPool]]"), [setCamTargetBounds](../src/actor/camera/setCamTargetBounds.c "[[setCamTargetBounds]]") |
| `S_audioUpdateClipSelection_arg1` | 6 | 8 bytes | 0 | 3: [audioUpdateClipSelection](../src/audio/audioUpdateClipSelection.c "[[audioUpdateClipSelection]]"), [adjustVoiceLevelAndRefreshClip](../src/audio/adjustVoiceLevelAndRefreshClip.c "[[adjustVoiceLevelAndRefreshClip]]"), [audioStartVoice](../src/audio/audioStartVoice.c "[[audioStartVoice]]") |
| `S_D_80191920` | 6 | 48 bytes | 0 | 3: [drawSceneObjects](../src/actor/drawSceneObjects.c "[[drawSceneObjects]]"), [initHudState](../src/actor/initHudState.c "[[initHudState]]"), [updateHudState](../src/actor/updateHudState.c "[[updateHudState]]") |
| `S_stepPosTowardTarget_arg0` | 6 | 84 bytes | 0 | 3: [stepPosTowardTarget](../src/actor/motion/stepPosTowardTarget.c "[[stepPosTowardTarget]]"), [updateWaypointActor](../src/actor/updateWaypointActor.c "[[updateWaypointActor]]"), [updateWobbleActor](../src/actor/updateWobbleActor.c "[[updateWobbleActor]]") |
| `S_actorLocalToWorldPos_arg0` | 5 | 16 bytes | 0 | 3: [actorLocalToWorldPos](../src/actor/transform/actorLocalToWorldPos.c "[[actorLocalToWorldPos]]"), [getSphereBoxOverlap](../src/actor/collision/getSphereBoxOverlap.c "[[getSphereBoxOverlap]]"), [updatePlayerAnchor](../src/actor/player/updatePlayerAnchor.c "[[updatePlayerAnchor]]") |
| `S_D_8005BB34` | 5 | 14 bytes | 0 | 3: [loadCurrentAnimBlock](../src/actor/loadCurrentAnimBlock.c "[[loadCurrentAnimBlock]]"), [setAnimIndexAndRefreshSound](../src/audio/setAnimIndexAndRefreshSound.c "[[setAnimIndexAndRefreshSound]]"), [startSceneTransition](../src/actor/startSceneTransition.c "[[startSceneTransition]]") |
| `S_allocSoundEntity_arg0` | 5 | 6 bytes | 0 | 3: [allocSoundEntity](../src/audio/allocSoundEntity.c "[[allocSoundEntity]]"), [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceTracks](../src/audio/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_func_802408D0_code_80240000_CA5E0_arg0` | 5 | 80 bytes | 0 | 3: [func\_802408D0\_code\_80240000\_CA5E0](../progress/src/func_802408D0_code_80240000_CA5E0.c "[[func_802408D0_code_80240000_CA5E0]]"), [setEnemyHitboxStateOverlay](../src/enemy/ai/setEnemyHitboxStateOverlay.c "[[setEnemyHitboxStateOverlay]]"), [func\_801B24B0](../progress/src/func_801B24B0.c "[[func_801B24B0]]") |
| `S_enemySetupAttack_arg0` | 5 | 80 bytes | 0 | 3: [enemySetupAttack](../src/enemy/ai/enemySetupAttack.c "[[enemySetupAttack]]"), [startTurretAttackCycle](../src/enemy/ai/startTurretAttackCycle.c "[[startTurretAttackCycle]]"), [armEnemyAttackTimer](../src/enemy/ai/armEnemyAttackTimer.c "[[armEnemyAttackTimer]]") |
| `S_allocSoundEntity_arg1` | 4 | 6 bytes | 0 | 3: [allocSoundEntity](../src/audio/allocSoundEntity.c "[[allocSoundEntity]]"), [stepSequenceTracks](../src/audio/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceTracks](../src/audio/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_blendScaledX` | 3 | 12 bytes | 0 | 3: [setActorBlendState](../src/actor/transform/setActorBlendState.c "[[setActorBlendState]]"), `func_80015314`, `func_80015CC0` |
| `S_scrollEntryRows_arg1` | 3 | 24 bytes | 0 | 3: [scrollEntryRows](../src/render/scrollEntryRows.c "[[scrollEntryRows]]"), [advanceScrollFrame](../src/render/advanceScrollFrame.c "[[advanceScrollFrame]]"), [updateScrollTables](../src/render/updateScrollTables.c "[[updateScrollTables]]") |
| `S_tmemLoadTable` | 3 | 12 bytes | 0 | 3: [allocBucketNode](../src/libultra/allocBucketNode.c "[[allocBucketNode]]"), [releasePoolNode](../src/libultra/releasePoolNode.c "[[releasePoolNode]]"), [initNodeTable](../src/libultra/initNodeTable.c "[[initNodeTable]]") |
| `S_targetPos` | 3 | 12 bytes | 0 | 3: [actorLocalToWorldPos](../src/actor/transform/actorLocalToWorldPos.c "[[actorLocalToWorldPos]]"), [updatePlayerAnchor](../src/actor/player/updatePlayerAnchor.c "[[updatePlayerAnchor]]"), [isActorNearTarget](../src/actor/isActorNearTarget.c "[[isActorNearTarget]]") |
| `S_closestPointOnSegmentXZ_arg0` | 3 | 12 bytes | 0 | 3: [closestPointOnSegmentXZ](../src/actor/path/closestPointOnSegmentXZ.c "[[closestPointOnSegmentXZ]]"), `func_80240DD4_code_80240000_122360`, [findActorSegmentNearPlayer](../src/actor/collision/findActorSegmentNearPlayer.c "[[findActorSegmentNearPlayer]]") |
| `S_carryPlayerWithPlatform_ret` | 3 | 60 bytes | 0 | 3: [isPlayerInReadyState](../src/actor/player/isPlayerInReadyState.c "[[isPlayerInReadyState]]"), [applyPlayerStateChange](../src/actor/player/applyPlayerStateChange.c "[[applyPlayerStateChange]]"), [func\_801F085C](../src/code_80240000_109C50/func_801F085C.c "[[func_801F085C]]") |
| `S_createLinkedSpawnChild_ret` | 3 | 24 bytes | 0 | 3: [updateTaggedActorSpawn](../src/actor/spawn/updateTaggedActorSpawn.c "[[updateTaggedActorSpawn]]"), [activateLinkedSpawn](../src/actor/spawn/activateLinkedSpawn.c "[[activateLinkedSpawn]]"), [createLinkedSpawnChild](../src/actor/spawn/createLinkedSpawnChild.c "[[createLinkedSpawnChild]]") |
| `S_updateBounceDrop_arg0` | 3 | 76 bytes | 0 | 3: [updateBounceDrop](../src/actor/path/updateBounceDrop.c "[[updateBounceDrop]]"), [handleBounceLanding](../src/actor/effects/handleBounceLanding.c "[[handleBounceLanding]]"), `func_802073E8` |
| `S_attachEnemyBehaviour_ret` | 3 | 24 bytes | 0 | 3: [func\_80245904\_code\_80240000\_E91A0](../progress/src/func_80245904_code_80240000_E91A0.c "[[func_80245904_code_80240000_E91A0]]"), [func\_80245EE0\_code\_80240000\_E91A0](../progress/src/func_80245EE0_code_80240000_E91A0.c "[[func_80245EE0_code_80240000_E91A0]]"), [attachEnemyBehaviour](../progress/src/attachEnemyBehaviour.c "[[attachEnemyBehaviour]]") |
| `S_resolvePackedEntryAddress_arg0` | 2 | 56 bytes | 0 | 3: [resolvePackedEntryAddress](../src/actor/transform/resolvePackedEntryAddress.c "[[resolvePackedEntryAddress]]"), [buildBoneMatrices](../src/actor/buildBoneMatrices.c "[[buildBoneMatrices]]"), [getActorBoundsBox](../src/actor/getActorBoundsBox.c "[[getActorBoundsBox]]") |
| `S_groupNextLinks` | 2 | 4 bytes | 0 | 3: [voiceReleaseHandles](../src/audio/voiceReleaseHandles.c "[[voiceReleaseHandles]]"), [linkVoiceIntoGroup](../src/audio/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]"), [allocVoiceSlot](../src/audio/allocVoiceSlot.c "[[allocVoiceSlot]]") |
| `S_audioBufferRing` | 2 | 8 bytes | 0 | 3: [audioWorkerThread](../src/audio/audioWorkerThread.c "[[audioWorkerThread]]"), [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]"), [stopWorkerThread](../src/audio/stopWorkerThread.c "[[stopWorkerThread]]") |
| `S___osEepPifRam` | 2 | 13 bytes | 0 | 3: [\_\_osPackEepReadData](../src/libultra/__osPackEepReadData.c "[[__osPackEepReadData]]"), [\_\_osPackEepWriteData](../src/libultra/__osPackEepWriteData.c "[[__osPackEepWriteData]]"), [\_\_osEepStatus](../src/libultra/__osEepStatus.c "[[__osEepStatus]]") |
| `S_D_80049A10` | 2 | 90 bytes | 0 | 3: `func_8015C220_code_8015C220`, `func_801614E0_code_801614E0`, [func\_80164298\_code\_80164298](../progress/src/func_80164298_code_80164298.c "[[func_80164298_code_80164298]]") |
| `S_D_80174750` | 2 | 8 bytes | 0 | 3: `func_8015FACC_code_8015FACC`, [func\_8015FC14\_code\_8015FC14](../progress/src/func_8015FC14_code_8015FC14.c "[[func_8015FC14_code_8015FC14]]"), [func\_8015FC1C\_code\_8015FC1C](../progress/src/func_8015FC1C_code_8015FC1C.c "[[func_8015FC1C_code_8015FC1C]]") |
| `S_tarzanAFileBuf` | 2 | 3 bytes | 0 | 3: [pollPakChecksum](../src/controller/pollPakChecksum.c "[[pollPakChecksum]]"), [updatePakSaveState](../src/controller/updatePakSaveState.c "[[updatePakSaveState]]"), `func_80161D9C_code_80161D9C` |
| `S_updateObjectTransform_arg0` | 27 | 136 bytes | 0 | 2: [updateObjectTransform](../src/controller/updateObjectTransform.c "[[updateObjectTransform]]"), [applyScreenPosAndDepth](../src/render/applyScreenPosAndDepth.c "[[applyScreenPosAndDepth]]") |
| `S_setupTiledLayer_arg1` | 26 | 96 bytes | 0 | 2: [setupTiledLayers](../src/render/setupTiledLayers.c "[[setupTiledLayers]]"), [setupTiledLayer](../src/actor/setupTiledLayer.c "[[setupTiledLayer]]") |
| `S_actorBuildMatrix_arg1` | 23 | 200 bytes | 0 | 2: [actorBuildMatrix](../src/actor/actorBuildMatrix.c "[[actorBuildMatrix]]"), [drawActorTree](../src/actor/drawActorTree.c "[[drawActorTree]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]"), `osDestroyThread` |
| `S_updateMovingObject_arg2` | 16 | 324 bytes | 0 | 2: [updateMovingObject](../src/actor/updateMovingObject.c "[[updateMovingObject]]"), [clampMoveAgainstBarriers](../src/actor/clampMoveAgainstBarriers.c "[[clampMoveAgainstBarriers]]") |
| `S_getSphereBoxOverlap_arg2` | 15 | 184 bytes | 0 | 2: [getSphereBoxOverlap](../src/actor/collision/getSphereBoxOverlap.c "[[getSphereBoxOverlap]]"), [isTouchingPlayer](../src/actor/collision/isTouchingPlayer.c "[[isTouchingPlayer]]") |
| `S_func_80015314_arg0` | 15 | 40 bytes | 0 | 2: `func_80015314`, [renderActorIfVisible](../src/actor/renderActorIfVisible.c "[[renderActorIfVisible]]") |
| `S_initTextureDesc_arg1` | 15 | 58 bytes | 0 | 2: [initTextureDesc](../src/render/initTextureDesc.c "[[initTextureDesc]]"), [initAssetTables](../src/audio/initAssetTables.c "[[initAssetTables]]") |
| `S_renderEntryListOncePerFrame_arg1` | 12 | 136 bytes | 0 | 2: [transformActorToView](../src/render/transformActorToView.c "[[transformActorToView]]"), [renderActorIfVisible](../src/actor/renderActorIfVisible.c "[[renderActorIfVisible]]") |
| `S_D_80191410` | 12 | 168 bytes | 0 | 2: [initCompassHud](../src/actor/initCompassHud.c "[[initCompassHud]]"), [updateCompassHud](../src/actor/updateCompassHud.c "[[updateCompassHud]]") |
| `S_D_801748A8` | 12 | 260 bytes | 0 | 2: `func_8015FACC_code_8015FACC`, [func\_801636EC\_code\_801636EC](../progress/src/func_801636EC_code_801636EC.c "[[func_801636EC_code_801636EC]]") |
| `S_followTrackPath_arg2` | 10 | 60 bytes | 0 | 2: [followTrackPath](../src/actor/followTrackPath.c "[[followTrackPath]]"), [moveAlongTrack](../src/actor/path/moveAlongTrack.c "[[moveAlongTrack]]") |
| `S_advanceTrackFollower_arg0` | 10 | 300 bytes | 0 | 2: [advanceTrackFollower](../src/actor/path/advanceTrackFollower.c "[[advanceTrackFollower]]"), [stepActorTrackFollower](../src/actor/path/stepActorTrackFollower.c "[[stepActorTrackFollower]]") |
| `S_attachActorExtension_ret` | 10 | 54 bytes | 0 | 2: `func_8000AAA4`, [attachActorExtension](../src/actor/component/attachActorExtension.c "[[attachActorExtension]]") |
| `S_D_80086014` | 10 | 36 bytes | 0 | 2: [allocEffectElements](../src/actor/effects/allocEffectElements.c "[[allocEffectElements]]"), [resetGlobalState](../src/actor/resetGlobalState.c "[[resetGlobalState]]") |
| `S_D_8005FDE8` | 10 | 16 bytes | 0 | 2: `func_80015314`, [appendTexturedQuadDl](../src/enemy/ai/appendTexturedQuadDl.c "[[appendTexturedQuadDl]]") |
| `S_updateBounceMotion_arg1` | 10 | 32 bytes | 0 | 2: [updateBounceMotion](../src/actor/updateBounceMotion.c "[[updateBounceMotion]]"), [updateBouncingActor](../src/actor/updateBouncingActor.c "[[updateBouncingActor]]") |
| `S_freeListHead` | 9 | 36 bytes | 0 | 2: [initHeap](../src/memory/initHeap.c "[[initHeap]]"), [allocOwnedBlock](../src/memory/allocOwnedBlock.c "[[allocOwnedBlock]]") |
| `S_transformActorToView_arg0` | 9 | 76 bytes | 0 | 2: [transformActorToView](../src/render/transformActorToView.c "[[transformActorToView]]"), [renderActorByType](../src/render/renderActorByType.c "[[renderActorByType]]") |
| `S_hudMenuInfo` | 9 | 166 bytes | 0 | 2: [initHudMenuList](../src/actor/hud/initHudMenuList.c "[[initHudMenuList]]"), [updateHudMenuScroll](../src/actor/hud/updateHudMenuScroll.c "[[updateHudMenuScroll]]") |
| `S_getTrackDistanceToPlayer_arg0` | 9 | 280 bytes | 0 | 2: [getTrackDistanceToPlayer](../src/actor/path/getTrackDistanceToPlayer.c "[[getTrackDistanceToPlayer]]"), [func\_8024062C\_code\_80240008](../progress/src/func_8024062C_code_80240008.c "[[func_8024062C_code_80240008]]") |
| `S_D_800A5E20` | 8 | 32 bytes | 0 | 2: [allocTemplateOwnedBlock](../src/memory/allocTemplateOwnedBlock.c "[[allocTemplateOwnedBlock]]"), [resetGlobalState](../src/actor/resetGlobalState.c "[[resetGlobalState]]") |
| `S_allocTemplateOwnedBlock_ret` | 8 | 32 bytes | 0 | 2: [allocTemplateOwnedBlock](../src/memory/allocTemplateOwnedBlock.c "[[allocTemplateOwnedBlock]]"), [initTaggedComponent](../src/actor/component/initTaggedComponent.c "[[initTaggedComponent]]") |
| `S_initAssetTables_arg0` | 8 | 32 bytes | 0 | 2: [initAssetTables](../src/audio/initAssetTables.c "[[initAssetTables]]"), [initAssetObject](../src/render/initAssetObject.c "[[initAssetObject]]") |
| `S_applyViewRecord_arg0` | 8 | 36 bytes | 0 | 2: [applyViewRecord](../src/render/applyViewRecord.c "[[applyViewRecord]]"), [advanceInputSequence](../src/controller/advanceInputSequence.c "[[advanceInputSequence]]") |
| `S_systemVtable` | 8 | 32 bytes | 0 | 2: [installSystemVtable](../src/libultra/installSystemVtable.c "[[installSystemVtable]]"), [updateAudioFrame](../src/audio/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_D_80191188` | 8 | 96 bytes | 0 | 2: [initHudSecondaryList](../src/actor/hud/initHudSecondaryList.c "[[initHudSecondaryList]]"), [updateHudSecondarySlide](../src/actor/hud/updateHudSecondarySlide.c "[[updateHudSecondarySlide]]") |
| `S_isPointInActorSegment_arg0` | 8 | 164 bytes | 0 | 2: [isPointInActorSegment](../src/actor/collision/isPointInActorSegment.c "[[isPointInActorSegment]]"), [updateArcProjectile](../src/actor/effects/updateArcProjectile.c "[[updateArcProjectile]]") |
| `S_collidePathSegments_arg0` | 7 | 36 bytes | 0 | 2: [collidePathSegments](../src/actor/collidePathSegments.c "[[collidePathSegments]]"), [moveWithPathCollision](../src/actor/moveWithPathCollision.c "[[moveWithPathCollision]]") |
| `S_D_80083010` | 7 | 25 bytes | 0 | 2: [findKeyRecord](../src/libultra/findKeyRecord.c "[[findKeyRecord]]"), [audioVoiceApplyEnvelope](../src/audio/audioVoiceApplyEnvelope.c "[[audioVoiceApplyEnvelope]]") |
| `S_voiceListRemove_arg0` | 7 | 100 bytes | 0 | 2: [voiceListRemove](../src/audio/voiceListRemove.c "[[voiceListRemove]]"), [voiceClearSlot](../src/audio/voiceClearSlot.c "[[voiceClearSlot]]") |
| `S_soundQueueNodes` | 7 | 28 bytes | 0 | 2: [soundQueueInsert](../src/audio/soundQueueInsert.c "[[soundQueueInsert]]"), [soundGroupsUpdateVoices](../src/audio/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |
| `S_resourceSlotTable` | 6 | 24 bytes | 0 | 2: [queueFileLoad](../src/memory/queueFileLoad.c "[[queueFileLoad]]"), [clearResourceEntry](../src/memory/clearResourceEntry.c "[[clearResourceEntry]]") |
| `S_stepSequenceTrack_arg2` | 6 | 32 bytes | 0 | 2: [stepActorTrack](../src/actor/motion/stepActorTrack.c "[[stepActorTrack]]"), [stepSequenceTrack](../src/audio/stepSequenceTrack.c "[[stepSequenceTrack]]") |
| `S_stepSequenceTrack_arg1` | 6 | 122 bytes | 0 | 2: [stepSequenceTrack](../src/audio/stepSequenceTrack.c "[[stepSequenceTrack]]"), [stepActorScript](../src/actor/stepActorScript.c "[[stepActorScript]]") |
| `S_initAssetObject_arg1` | 6 | 32 bytes | 0 | 2: [initAssetTables](../src/audio/initAssetTables.c "[[initAssetTables]]"), [initAssetObject](../src/render/initAssetObject.c "[[initAssetObject]]") |
| `S_D_80078D74` | 6 | 24 bytes | 0 | 2: [removeKeyTableEntry](../src/libultra/removeKeyTableEntry.c "[[removeKeyTableEntry]]"), [releaseResourceById](../src/libultra/releaseResourceById.c "[[releaseResourceById]]") |
| `S_D_80191554` | 6 | 168 bytes | 0 | 2: [initCompassHud](../src/actor/initCompassHud.c "[[initCompassHud]]"), [updateCompassHud](../src/actor/updateCompassHud.c "[[updateCompassHud]]") |
| `S_projVerts` | 5 | 52 bytes | 0 | 2: [projectPointToScreen](../src/render/projectPointToScreen.c "[[projectPointToScreen]]"), [projectAxisPoints](../src/actor/projectAxisPoints.c "[[projectAxisPoints]]") |
| `S_D_80191CEC` | 5 | 52 bytes | 0 | 2: [initHudTallyState](../src/actor/hud/initHudTallyState.c "[[initHudTallyState]]"), [updateScoreHud](../src/actor/updateScoreHud.c "[[updateScoreHud]]") |
| `S_D_80191E30` | 5 | 112 bytes | 0 | 2: [initHudTallyState](../src/actor/hud/initHudTallyState.c "[[initHudTallyState]]"), [updateScoreHud](../src/actor/updateScoreHud.c "[[updateScoreHud]]") |
| `S_D_80065320` | 4 | 20 bytes | 0 | 2: [stepTrackCursor](../src/actor/path/stepTrackCursor.c "[[stepTrackCursor]]"), [resetTrackCursorToNode](../src/actor/path/resetTrackCursorToNode.c "[[resetTrackCursorToNode]]") |
| `S_D_80086328` | 4 | 16 bytes | 0 | 2: [allocActorFromTemplate](../src/memory/allocActorFromTemplate.c "[[allocActorFromTemplate]]"), [resetGlobalState](../src/actor/resetGlobalState.c "[[resetGlobalState]]") |
| `S_releaseQuadBlockSlot_arg0` | 4 | 36 bytes | 0 | 2: [tickTimedNodeList](../src/memory/tickTimedNodeList.c "[[tickTimedNodeList]]"), [releaseQuadBlockSlot](../src/render/releaseQuadBlockSlot.c "[[releaseQuadBlockSlot]]") |
| `S_func_8001C27C_arg1` | 4 | 32 bytes | 0 | 2: `func_8001C27C`, [setupEntryViewport](../src/render/setupEntryViewport.c "[[setupEntryViewport]]") |
| `S_stopSoundEmitter_arg0` | 4 | 12 bytes | 0 | 2: [stopSoundEmitter](../src/audio/stopSoundEmitter.c "[[stopSoundEmitter]]"), [updateSoundEmitter](../src/audio/updateSoundEmitter.c "[[updateSoundEmitter]]") |
| `S_findTargetInCone_ret` | 4 | 56 bytes | 0 | 2: [updateProjectileActor](../src/actor/updateProjectileActor.c "[[updateProjectileActor]]"), [findTargetInCone](../src/actor/player/findTargetInCone.c "[[findTargetInCone]]") |
| `S_D_8023D0B0` | 4 | 22 bytes | 0 | 2: [func\_8019F278](../src/code_80232018_B42F8/func_8019F278.c "[[func_8019F278]]"), [startAnimFromTableEntry](../src/actor/player/startAnimFromTableEntry.c "[[startAnimFromTableEntry]]") |
| `S_func_80240F74_code_80240000_122360_arg0` | 4 | 80 bytes | 0 | 2: `func_80240F74_code_80240000_122360`, `func_80241A9C_code_80240000_122360` |
| `S_steerTrackPathSegment_arg0` | 4 | 84 bytes | 0 | 2: [steerTrackPathSegment](../src/enemy/ai/steerTrackPathSegment.c "[[steerTrackPathSegment]]"), [updateEnemyAmbushAi](../src/enemy/ai/updateEnemyAmbushAi.c "[[updateEnemyAmbushAi]]") |
| `S_initKind2SpriteEffect_arg0` | 4 | 74 bytes | 0 | 2: [initKind2SpriteEffect](../src/actor/effects/initKind2SpriteEffect.c "[[initKind2SpriteEffect]]"), [initSpriteActor](../src/actor/effects/initSpriteActor.c "[[initSpriteActor]]") |
| `S_playSfxAt_arg2` | 3 | 12 bytes | 0 | 2: [playSfxAt](../src/audio/playSfxAt.c "[[playSfxAt]]"), [computeSoundPanVolume](../src/audio/computeSoundPanVolume.c "[[computeSoundPanVolume]]") |
| `S_transformOffsetByMatrix_arg0` | 3 | 6 bytes | 0 | 2: [transformOffsetByMatrix](../src/actor/transform/transformOffsetByMatrix.c "[[transformOffsetByMatrix]]"), `func_801D24FC` |
| `S_resolvePackedEntryAddress_ret` | 3 | 12 bytes | 0 | 2: [buildBoneMatrices](../src/actor/buildBoneMatrices.c "[[buildBoneMatrices]]"), [getActorBoundsBox](../src/actor/getActorBoundsBox.c "[[getActorBoundsBox]]") |
| `S_freeHeapBlock_arg0` | 3 | 12 bytes | 0 | 2: [freeHeapBlock](../src/memory/freeHeapBlock.c "[[freeHeapBlock]]"), [freeActorBlockChain](../src/actor/freeActorBlockChain.c "[[freeActorBlockChain]]") |
| `S_D_800866CC` | 3 | 12 bytes | 0 | 2: [updateCameraFrame](../src/render/updateCameraFrame.c "[[updateCameraFrame]]"), [updateCameraViewState](../src/render/updateCameraViewState.c "[[updateCameraViewState]]") |
| `S_initPoolEntry_arg0` | 3 | 8 bytes | 0 | 2: [initSpriteTileUVs](../src/render/initSpriteTileUVs.c "[[initSpriteTileUVs]]"), [initPoolEntry](../src/memory/initPoolEntry.c "[[initPoolEntry]]") |
| `S_D_8007D5EC` | 3 | 12 bytes | 0 | 2: [insertSortedKeyEntry](../src/libultra/insertSortedKeyEntry.c "[[insertSortedKeyEntry]]"), [releaseSceneGroupRef](../src/libultra/releaseSceneGroupRef.c "[[releaseSceneGroupRef]]") |
| `S_keyTableRegister_arg0` | 3 | 8 bytes | 0 | 2: [keyTableRegister](../src/libultra/keyTableRegister.c "[[keyTableRegister]]"), [releaseResourceById](../src/libultra/releaseResourceById.c "[[releaseResourceById]]") |
| `S_voiceSlotLinks` | 3 | 4 bytes | 0 | 2: [voiceReleaseHandles](../src/audio/voiceReleaseHandles.c "[[voiceReleaseHandles]]"), [linkVoiceIntoGroup](../src/audio/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]") |
| `S_queuePakCommand_arg3` | 3 | 10 bytes | 0 | 2: `osPfsFileState`, [osPfsNumFiles](../src/controller/osPfsNumFiles.c "[[osPfsNumFiles]]") |
| `S___osPfsPifRam` | 3 | 6 bytes | 0 | 2: `__osPfsGetOneChannelData`, `__osPfsRequestData` |
| `S__Putfld_ret` | 3 | 3 bytes | 0 | 2: `_Putfld`, `_Ldtob` |
| `S_D_8019213C` | 3 | 12 bytes | 0 | 2: [initRaceTimerHud](../src/actor/hud/initRaceTimerHud.c "[[initRaceTimerHud]]"), [setRaceTimerDigits](../src/actor/hud/setRaceTimerDigits.c "[[setRaceTimerDigits]]") |
| `S_updatePathFollow_arg1` | 3 | 12 bytes | 0 | 2: [updatePathFollow](../src/actor/updatePathFollow.c "[[updatePathFollow]]"), [distToPathSegment](../src/actor/distToPathSegment.c "[[distToPathSegment]]") |
| `S_stepFallingBody_arg0` | 3 | 32 bytes | 0 | 2: [updateFallingActor](../src/enemy/ai/updateFallingActor.c "[[updateFallingActor]]"), [stepFallingBody](../src/actor/motion/stepFallingBody.c "[[stepFallingBody]]") |
| `S_spawnActorAtEnemyOffset_arg0` | 3 | 80 bytes | 0 | 2: [spawnActorAtEnemyOffset](../src/actor/spawn/spawnActorAtEnemyOffset.c "[[spawnActorAtEnemyOffset]]"), [updateTriggerSpawnActor](../src/actor/spawn/updateTriggerSpawnActor.c "[[updateTriggerSpawnActor]]") |
| `S_D_8024F4E0` | 3 | 12 bytes | 0 | 2: [updateCameraTrackFollow](../src/actor/camera/updateCameraTrackFollow.c "[[updateCameraTrackFollow]]"), [func\_80219288](../src/code_80240000_1285A0/func_80219288.c "[[func_80219288]]") |
| `S_D_8005B4D4` | 2 | 52 bytes | 0 | 2: [walkTransformStack](../src/actor/transform/walkTransformStack.c "[[walkTransformStack]]"), `func_80014FA0` |
| `S_releaseEntryHandle_arg0` | 2 | 52 bytes | 0 | 2: [releaseEntryHandle](../src/render/releaseEntryHandle.c "[[releaseEntryHandle]]"), [releaseStaleEntries](../src/render/releaseStaleEntries.c "[[releaseStaleEntries]]") |
| `S_dmaQueueActive` | 2 | 16 bytes | 0 | 2: [dmaWorkerLoop](../src/libultra/dmaWorkerLoop.c "[[dmaWorkerLoop]]"), [startDmaQueue](../src/libultra/startDmaQueue.c "[[startDmaQueue]]") |
| `S_D_80069770` | 2 | 2 bytes | 0 | 2: [rumblePakUpdate](../src/controller/rumblePakUpdate.c "[[rumblePakUpdate]]"), [updateRumblePakState](../src/controller/updateRumblePakState.c "[[updateRumblePakState]]") |
| `S_D_8007CDEC` | 2 | 4 bytes | 0 | 2: [insertOrCountEntry](../src/libultra/insertOrCountEntry.c "[[insertOrCountEntry]]"), [releaseCountedEntry](../src/scene/releaseCountedEntry.c "[[releaseCountedEntry]]") |
| `S_countedEntryTable` | 2 | 8 bytes | 0 | 2: [insertOrCountEntry](../src/libultra/insertOrCountEntry.c "[[insertOrCountEntry]]"), [releaseCountedEntry](../src/scene/releaseCountedEntry.c "[[releaseCountedEntry]]") |
| `S_D_80078DE8` | 2 | 4 bytes | 0 | 2: [insertOrRefSortedEntry](../src/libultra/insertOrRefSortedEntry.c "[[insertOrRefSortedEntry]]"), [releaseSortedEntryRef](../src/libultra/releaseSortedEntryRef.c "[[releaseSortedEntryRef]]") |
| `S_refEntryTable` | 2 | 8 bytes | 0 | 2: [insertOrRefSortedEntry](../src/libultra/insertOrRefSortedEntry.c "[[insertOrRefSortedEntry]]"), [releaseSortedEntryRef](../src/libultra/releaseSortedEntryRef.c "[[releaseSortedEntryRef]]") |
| `S_sortedEntries` | 2 | 8 bytes | 0 | 2: [insertSortedEntry](../src/libultra/insertSortedEntry.c "[[insertSortedEntry]]"), [releaseEntryRef](../src/libultra/releaseEntryRef.c "[[releaseEntryRef]]") |
| `S_sSeqVoiceTimers` | 2 | 36 bytes | 0 | 2: [setSeqVoiceTimer](../src/audio/setSeqVoiceTimer.c "[[setSeqVoiceTimer]]"), [getSeqVoiceTimer](../src/audio/getSeqVoiceTimer.c "[[getSeqVoiceTimer]]") |
| `S_D_800838FC` | 2 | 8 bytes | 0 | 2: [soundGroupAddEntry](../src/audio/soundGroupAddEntry.c "[[soundGroupAddEntry]]"), [soundGroupsUpdateVoices](../src/audio/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |
| `S_osSpTaskLoad_arg0` | 2 | 60 bytes | 0 | 2: [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]"), [osSpTaskYielded](../src/libultra/osSpTaskYielded.c "[[osSpTaskYielded]]") |
| `S_followPathAt_arg0` | 2 | 84 bytes | 0 | 2: [followPathAt](../src/actor/followPathAt.c "[[followPathAt]]"), [advancePathFollower](../src/actor/path/advancePathFollower.c "[[advancePathFollower]]") |
| `S_func_8024062C_code_80240008_arg0` | 2 | 74 bytes | 0 | 2: [func\_8024062C\_code\_80240008](../progress/src/func_8024062C_code_80240008.c "[[func_8024062C_code_80240008]]"), [updateTrackActorByMode](../src/actor/path/updateTrackActorByMode.c "[[updateTrackActorByMode]]") |
| `S_updatePlayerMeterTrack_arg0` | 2 | 80 bytes | 0 | 2: [updatePlayerMeterTrack](../src/actor/player/updatePlayerMeterTrack.c "[[updatePlayerMeterTrack]]"), [func\_80241020\_code\_80240008](../progress/src/func_80241020_code_80240008.c "[[func_80241020_code_80240008]]") |
| `S_func_802438AC_code_80240000_1285A0_arg0` | 2 | 64 bytes | 0 | 2: `func_802438AC_code_80240000_1285A0`, [func\_80212FA4](../src/code_80240000_1285A0/func_80212FA4.c "[[func_80212FA4]]") |
| `S_func_80164820_code_80164820_arg0` | 29 | 380 bytes | 0 | 1: `func_80164820_code_80164820` |
| `S_setTransformFromViewMatrix_arg0` | 24 | 64 bytes | 0 | 1: [setTransformFromViewMatrix](../src/render/setTransformFromViewMatrix.c "[[setTransformFromViewMatrix]]") |
| `S_type6255` | 22 | 1,328 bytes | 0 | 1: [updateParticleEmitter](../src/actor/updateParticleEmitter.c "[[updateParticleEmitter]]") |
| `S_type9388` | 22 | 1,328 bytes | 0 | 1: [updateSprayEmitterActor](../src/actor/effects/updateSprayEmitterActor.c "[[updateSprayEmitterActor]]") |
| `S_type10067` | 22 | 1,328 bytes | 0 | 1: [func\_8020C83C](../progress/src/func_8020C83C.c "[[func_8020C83C]]") |
| `S_type8997` | 21 | 232 bytes | 0 | 1: [spawnPartBurst](../src/actor/spawnPartBurst.c "[[spawnPartBurst]]") |
| `S_initActorDefaults_arg0` | 18 | 324 bytes | 0 | 1: [initActorDefaults](../src/actor/initActorDefaults.c "[[initActorDefaults]]") |
| `S_type10690` | 18 | 372 bytes | 0 | 1: [spawnIconGroup](../src/actor/spawnIconGroup.c "[[spawnIconGroup]]") |
| `S_setupTiledLayer_arg0` | 16 | 52 bytes | 0 | 1: [setupTiledLayer](../src/actor/setupTiledLayer.c "[[setupTiledLayer]]") |
| `S_buildAxisTransform_arg0` | 16 | 136 bytes | 0 | 1: [buildAxisTransform](../src/audio/buildAxisTransform.c "[[buildAxisTransform]]") |
| `S_guMtxCatF_arg2` | 16 | 64 bytes | 0 | 1: `guMtxCatF` |
| `S_actorLocalToWorldPos_arg1` | 15 | 252 bytes | 0 | 1: [actorLocalToWorldPos](../src/actor/transform/actorLocalToWorldPos.c "[[actorLocalToWorldPos]]") |
| `S_getNodeWorldPos_arg0` | 15 | 252 bytes | 0 | 1: [getNodeWorldPos](../src/actor/getNodeWorldPos.c "[[getNodeWorldPos]]") |
| `S_initSpriteTileUVs_arg0` | 15 | 44 bytes | 0 | 1: [initSpriteTileUVs](../src/render/initSpriteTileUVs.c "[[initSpriteTileUVs]]") |
| `S_type6248` | 15 | 1,328 bytes | 0 | 1: [initTrailEmitter](../src/actor/effects/initTrailEmitter.c "[[initTrailEmitter]]") |
| `S_type9015` | 15 | 1,328 bytes | 0 | 1: [startBurstEmitter](../src/actor/effects/startBurstEmitter.c "[[startBurstEmitter]]") |
| `S_type9262` | 15 | 1,328 bytes | 0 | 1: [spawnOwnerBurstRing](../src/actor/effects/spawnOwnerBurstRing.c "[[spawnOwnerBurstRing]]") |
| `S_type9963` | 15 | 1,328 bytes | 0 | 1: [spawnBurstRing](../src/actor/spawnBurstRing.c "[[spawnBurstRing]]") |
| `S_type10503` | 15 | 708 bytes | 0 | 1: `func_8024423C_code_80240000_E1400` |
| `S_type12011` | 15 | 144 bytes | 0 | 1: [spawnBouncingSpark](../src/actor/effects/spawnBouncingSpark.c "[[spawnBouncingSpark]]") |
| `S_func_8016499C_code_8016499C_arg0` | 14 | 380 bytes | 0 | 1: `func_8016499C_code_8016499C` |
| `S_type8309` | 14 | 76 bytes | 0 | 1: [func\_80210674](../progress/src/func_80210674.c "[[func_80210674]]") |
| `S_type8865` | 14 | 100 bytes | 0 | 1: [func\_80211318](../progress/src/func_80211318.c "[[func_80211318]]") |
| `S_processSoundRequest_arg0` | 12 | 39 bytes | 0 | 1: [processSoundRequest](../src/controller/processSoundRequest.c "[[processSoundRequest]]") |
| `S_transformPointByMatrix_arg0` | 12 | 48 bytes | 0 | 1: [transformPointByMatrix](../src/render/transformPointByMatrix.c "[[transformPointByMatrix]]") |
| `S_invertAffineTransform_arg1` | 12 | 48 bytes | 0 | 1: [invertAffineTransform](../src/render/invertAffineTransform.c "[[invertAffineTransform]]") |
| `S_invertAffineTransform_arg0` | 12 | 48 bytes | 0 | 1: [invertAffineTransform](../src/render/invertAffineTransform.c "[[invertAffineTransform]]") |
| `S_type9052` | 12 | 184 bytes | 0 | 1: [spawnPlayerBurstActor](../src/actor/spawn/spawnPlayerBurstActor.c "[[spawnPlayerBurstActor]]") |
| `S_type9504` | 12 | 72 bytes | 0 | 1: [fireShotAtPlayer](../src/enemy/ai/fireShotAtPlayer.c "[[fireShotAtPlayer]]") |
| `S_type10360` | 12 | 708 bytes | 0 | 1: `func_801CBE44` |
| `S_type12083` | 12 | 132 bytes | 0 | 1: [initArcBounceComponent](../src/actor/effects/initArcBounceComponent.c "[[initArcBounceComponent]]") |
| `S_sampleSegmentAtTime_arg1` | 11 | 48 bytes | 0 | 1: [sampleSegmentAtTime](../src/actor/sampleSegmentAtTime.c "[[sampleSegmentAtTime]]") |
| `S_type955` | 11 | 52 bytes | 0 | 1: [allocEffectElements](../src/actor/effects/allocEffectElements.c "[[allocEffectElements]]") |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: [\_\_osRepairPackId](../src/controller/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_type5295` | 11 | 32 bytes | 0 | 1: [spawnSprayBurst](../src/actor/effects/spawnSprayBurst.c "[[spawnSprayBurst]]") |
| `S_type5305` | 11 | 32 bytes | 0 | 1: [spawnRandomizedSpray](../src/actor/spawnRandomizedSpray.c "[[spawnRandomizedSpray]]") |
| `S_type5794` | 11 | 117 bytes | 0 | 1: [spawnHitEffect](../src/actor/spawnHitEffect.c "[[spawnHitEffect]]") |
| `S_type5836` | 11 | 117 bytes | 0 | 1: [spawnEffectBurst](../src/actor/spawnEffectBurst.c "[[spawnEffectBurst]]") |
| `S_type6001` | 11 | 142 bytes | 0 | 1: [updateDebrisActor](../src/actor/updateDebrisActor.c "[[updateDebrisActor]]") |
| `S_type6708` | 11 | 108 bytes | 0 | 1: `func_801AD138` |
| `S_type6709` | 11 | 108 bytes | 0 | 1: `func_801AD138` |
| `S_D_8023D528_0` | 11 | 276 bytes | 0 | 1: [updatePlayerSlideCapture](../progress/src/updatePlayerSlideCapture.c "[[updatePlayerSlideCapture]]") |
| `S_type7297` | 11 | 108 bytes | 0 | 1: `func_801C7F30` |
| `S_type7298` | 11 | 108 bytes | 0 | 1: `func_801C7F30` |
| `S_type7684` | 11 | 44 bytes | 0 | 1: [func\_802408D0\_code\_80240000\_CA5E0](../progress/src/func_802408D0_code_80240000_CA5E0.c "[[func_802408D0_code_80240000_CA5E0]]") |
| `S_type7837` | 11 | 108 bytes | 0 | 1: `func_80240C10_code_80240000_E1400` |
| `S_type7838` | 11 | 108 bytes | 0 | 1: `func_80240C10_code_80240000_E1400` |
| `S_type8042` | 11 | 108 bytes | 0 | 1: [initPlayerNodes](../src/actor/player/initPlayerNodes.c "[[initPlayerNodes]]") |
| `S_type8043` | 11 | 108 bytes | 0 | 1: [initPlayerNodes](../src/actor/player/initPlayerNodes.c "[[initPlayerNodes]]") |
| `S_type8228` | 11 | 76 bytes | 0 | 1: [spawnPuffEffect](../src/actor/effects/spawnPuffEffect.c "[[spawnPuffEffect]]") |
| `S_type8281` | 11 | 44 bytes | 0 | 1: [func\_80241540\_code\_80240000\_D1E20](../progress/src/func_80241540_code_80240000_D1E20.c "[[func_80241540_code_80240000_D1E20]]") |
| `S_type8718` | 11 | 44 bytes | 0 | 1: [func\_80241F38\_code\_80240000\_D9890](../progress/src/func_80241F38_code_80240000_D9890.c "[[func_80241F38_code_80240000_D9890]]") |
| `S_type9181` | 11 | 44 bytes | 0 | 1: [func\_802428CC\_code\_80240008](../src/code_80240008/func_802428CC_code_80240008.c "[[func_802428CC_code_80240008]]") |
| `S_type9279` | 11 | 44 bytes | 0 | 1: [enemyStartAttack](../src/enemy/ai/enemyStartAttack.c "[[enemyStartAttack]]") |
| `S_type9626` | 11 | 44 bytes | 0 | 1: [func\_802431C0\_code\_80240008\_FCDC8](../progress/src/func_802431C0_code_80240008_FCDC8.c "[[func_802431C0_code_80240008_FCDC8]]") |
| `S_type9744` | 11 | 44 bytes | 0 | 1: [func\_80243428\_code\_80240000\_101A70](../progress/src/func_80243428_code_80240000_101A70.c "[[func_80243428_code_80240000_101A70]]") |
| `S_type10293` | 11 | 44 bytes | 0 | 1: [func\_8020CC80](../progress/src/func_8020CC80.c "[[func_8020CC80]]") |
| `S_type10668` | 11 | 44 bytes | 0 | 1: [func\_802446C0\_code\_80240000\_11C3C0](../progress/src/func_802446C0_code_80240000_11C3C0.c "[[func_802446C0_code_80240000_11C3C0]]") |
| `S_type11111` | 11 | 44 bytes | 0 | 1: [initSpawnedItemActor](../src/actor/initSpawnedItemActor.c "[[initSpawnedItemActor]]") |
| `S_type11365` | 11 | 44 bytes | 0 | 1: [func\_80245DC0\_code\_80240000\_E1400](../progress/src/func_80245DC0_code_80240000_E1400.c "[[func_80245DC0_code_80240000_E1400]]") |
| `S_type11831` | 11 | 44 bytes | 0 | 1: [enemySetupAttack](../src/enemy/ai/enemySetupAttack.c "[[enemySetupAttack]]") |
| `S_type12229` | 11 | 108 bytes | 0 | 1: [initCameraTrack](../src/actor/transform/initCameraTrack.c "[[initCameraTrack]]") |
| `S_type12230` | 11 | 108 bytes | 0 | 1: [initCameraTrack](../src/actor/transform/initCameraTrack.c "[[initCameraTrack]]") |
| `S_type12314` | 11 | 44 bytes | 0 | 1: [initSpawnedItemActorAlt](../src/actor/initSpawnedItemActorAlt.c "[[initSpawnedItemActorAlt]]") |
| `S_func_80161454_code_80161454_arg0` | 10 | 40 bytes | 0 | 1: `func_80161454_code_80161454` |
| `S_type5837` | 10 | 56 bytes | 0 | 1: [spawnEffectBurst](../src/actor/spawnEffectBurst.c "[[spawnEffectBurst]]") |
| `S_type6060` | 10 | 120 bytes | 0 | 1: [setupFollowComponent](../src/actor/spawn/setupFollowComponent.c "[[setupFollowComponent]]") |
| `S_type6084` | 10 | 76 bytes | 0 | 1: [updateBounceDrop](../src/actor/path/updateBounceDrop.c "[[updateBounceDrop]]") |
| `S_type6099` | 10 | 96 bytes | 0 | 1: [updateBounceComponent](../src/actor/component/updateBounceComponent.c "[[updateBounceComponent]]") |
| `S_stepArcBounce_arg1` | 10 | 96 bytes | 0 | 1: [stepArcBounce](../src/actor/path/stepArcBounce.c "[[stepArcBounce]]") |
| `S_type6282` | 10 | 120 bytes | 0 | 1: [spawnPlayerAttachedComponent](../src/actor/component/spawnPlayerAttachedComponent.c "[[spawnPlayerAttachedComponent]]") |
| `S_initChildFromParent_arg0` | 10 | 86 bytes | 0 | 1: [initChildFromParent](../src/actor/path/initChildFromParent.c "[[initChildFromParent]]") |
| `S_func_801B1168_arg0` | 10 | 84 bytes | 0 | 1: [func\_801B1168](../progress/src/func_801B1168.c "[[func_801B1168]]") |
| `S_linkSpawnedEnemy_arg0` | 10 | 84 bytes | 0 | 1: [linkSpawnedEnemy](../src/actor/spawn/linkSpawnedEnemy.c "[[linkSpawnedEnemy]]") |
| `S_func_80246644_code_80240000_E91A0_arg0` | 10 | 84 bytes | 0 | 1: [func\_80246644\_code\_80240000\_E91A0](../progress/src/func_80246644_code_80240000_E91A0.c "[[func_80246644_code_80240000_E91A0]]") |
| `S_initTimedEffectActor_ret` | 10 | 184 bytes | 0 | 1: [initTimedEffectActor](../src/actor/effects/initTimedEffectActor.c "[[initTimedEffectActor]]") |
| `S_setCameraSpeedOverride_arg0` | 9 | 36 bytes | 0 | 1: [smoothCameraState](../src/controller/smoothCameraState.c "[[smoothCameraState]]") |
| `S_pointTriDistance_arg1` | 9 | 22 bytes | 0 | 1: [pointTriDistance](../src/math/pointTriDistance.c "[[pointTriDistance]]") |
| `S_turnActorTowardHeading_arg0` | 9 | 86 bytes | 0 | 1: [turnActorTowardHeading](../src/actor/turnActorTowardHeading.c "[[turnActorTowardHeading]]") |
| `S_angleToRotMatrixOrder0_arg1` | 9 | 18 bytes | 0 | 1: [angleToRotMatrixOrder0](../src/render/angleToRotMatrixOrder0.c "[[angleToRotMatrixOrder0]]") |
| `S_angleToRotMatrixOrder1_arg1` | 9 | 18 bytes | 0 | 1: [angleToRotMatrixOrder1](../src/render/angleToRotMatrixOrder1.c "[[angleToRotMatrixOrder1]]") |
| `S_buildRotationMatrix_arg1` | 9 | 18 bytes | 0 | 1: [buildRotationMatrix](../src/render/buildRotationMatrix.c "[[buildRotationMatrix]]") |
| `S_angleToRotMatrix_arg1` | 9 | 18 bytes | 0 | 1: [angleToRotMatrix](../src/render/angleToRotMatrix.c "[[angleToRotMatrix]]") |
| `S_matrixMultiply_arg0` | 9 | 18 bytes | 0 | 1: [matrixMultiply](../src/actor/matrixMultiply.c "[[matrixMultiply]]") |
| `S_matrixMultiply_arg1` | 9 | 18 bytes | 0 | 1: [matrixMultiply](../src/actor/matrixMultiply.c "[[matrixMultiply]]") |
| `S_scaleMatrixRows_arg0` | 9 | 18 bytes | 0 | 1: [scaleMatrixRows](../src/render/scaleMatrixRows.c "[[scaleMatrixRows]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_func_801613B4_code_801613B4_arg0` | 9 | 40 bytes | 0 | 1: `func_801613B4_code_801613B4` |
| `S_type5713` | 9 | 48 bytes | 0 | 1: [spawnHitBurst](../src/actor/spawnHitBurst.c "[[spawnHitBurst]]") |
| `S_updateTrackMotion_arg0` | 9 | 308 bytes | 0 | 1: [updateTrackMotion](../src/actor/motion/updateTrackMotion.c "[[updateTrackMotion]]") |
| `S_stepArcJump_arg2` | 9 | 84 bytes | 0 | 1: [stepArcJump](../src/actor/stepArcJump.c "[[stepArcJump]]") |
| `S_func_801F085C_arg0` | 9 | 164 bytes | 0 | 1: [func\_801F085C](../src/code_80240000_109C50/func_801F085C.c "[[func_801F085C]]") |
| `S_type7600` | 9 | 104 bytes | 0 | 1: [func\_80240664\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_80240664_code_80240000_1285A0.c "[[func_80240664_code_80240000_1285A0]]") |
| `S_type7601` | 9 | 104 bytes | 0 | 1: [func\_80240664\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_80240664_code_80240000_1285A0.c "[[func_80240664_code_80240000_1285A0]]") |
| `S_type7846` | 9 | 48 bytes | 0 | 1: `func_80240C18_code_80240008_FCDC8` |
| `S_type7858` | 9 | 52 bytes | 0 | 1: [initActorSpriteEffect](../src/actor/effects/initActorSpriteEffect.c "[[initActorSpriteEffect]]") |
| `S_type7895` | 9 | 52 bytes | 0 | 1: [updateEnemyBlastEffect](../progress/src/updateEnemyBlastEffect.c "[[updateEnemyBlastEffect]]") |
| `S_initEnemyComponent_ret` | 9 | 184 bytes | 0 | 1: [initEnemyComponent](../src/actor/enemy/initEnemyComponent.c "[[initEnemyComponent]]") |
| `S_type8632` | 9 | 48 bytes | 0 | 1: `func_801EA250` |
| `S_type9783` | 9 | 128 bytes | 0 | 1: [spawnOwnerFollowEffect](../src/actor/effects/spawnOwnerFollowEffect.c "[[spawnOwnerFollowEffect]]") |
| `S_type10691` | 9 | 184 bytes | 0 | 1: [spawnIconGroup](../src/actor/spawnIconGroup.c "[[spawnIconGroup]]") |
| `S_type10819` | 9 | 372 bytes | 0 | 1: `func_801CC990` |
| `S_type11580` | 9 | 48 bytes | 0 | 1: [func\_8024665C\_code\_80240000\_112060](../progress/src/func_8024665C_code_80240000_112060.c "[[func_8024665C_code_80240000_112060]]") |
| `S_type12177` | 9 | 104 bytes | 0 | 1: [resetPlayerOnTrack](../src/actor/player/resetPlayerOnTrack.c "[[resetPlayerOnTrack]]") |
| `S_type12178` | 9 | 104 bytes | 0 | 1: [resetPlayerOnTrack](../src/actor/player/resetPlayerOnTrack.c "[[resetPlayerOnTrack]]") |
| `S_aimCameraAtPoint_arg0` | 8 | 84 bytes | 0 | 1: [aimCameraAtPoint](../src/actor/camera/aimCameraAtPoint.c "[[aimCameraAtPoint]]") |
| `S_func_80015CC0_arg0` | 8 | 40 bytes | 0 | 1: `func_80015CC0` |
| `S_releaseObjectResources_arg0` | 8 | 32 bytes | 0 | 1: [releaseObjectResources](../src/render/releaseObjectResources.c "[[releaseObjectResources]]") |
| `S_getBoundsOutcode_arg0` | 8 | 16 bytes | 0 | 1: [getBoundsOutcode](../src/actor/collision/getBoundsOutcode.c "[[getBoundsOutcode]]") |
| `S_D_8005B944` | 8 | 32 bytes | 0 | 1: [installSystemVtable](../src/libultra/installSystemVtable.c "[[installSystemVtable]]") |
| `S_setSoundEmitterState_arg0` | 8 | 48 bytes | 0 | 1: [setSoundEmitterState](../src/audio/setSoundEmitterState.c "[[setSoundEmitterState]]") |
| `S_updateShotActor_arg0` | 8 | 84 bytes | 0 | 1: [updateShotActor](../src/actor/updateShotActor.c "[[updateShotActor]]") |
| `S_type5743` | 8 | 48 bytes | 0 | 1: [updateSwingingActor](../src/actor/updateSwingingActor.c "[[updateSwingingActor]]") |
| `S_spawnEffectBurst_arg0` | 8 | 280 bytes | 0 | 1: [spawnEffectBurst](../src/actor/spawnEffectBurst.c "[[spawnEffectBurst]]") |
| `S_type5976` | 8 | 40 bytes | 0 | 1: [steerActorAlongPath](../src/actor/path/steerActorAlongPath.c "[[steerActorAlongPath]]") |
| `S_type5978` | 8 | 40 bytes | 0 | 1: [faceActorAlongPath](../src/actor/path/faceActorAlongPath.c "[[faceActorAlongPath]]") |
| `S_type6046` | 8 | 124 bytes | 0 | 1: [spawnFollowActor](../src/actor/component/spawnFollowActor.c "[[spawnFollowActor]]") |
| `S_type6269` | 8 | 96 bytes | 0 | 1: [spawnTimedChildComponent](../src/actor/spawn/spawnTimedChildComponent.c "[[spawnTimedChildComponent]]") |
| `S_type7478` | 8 | 56 bytes | 0 | 1: [initRandomEffectActor](../src/actor/effects/initRandomEffectActor.c "[[initRandomEffectActor]]") |
| `S_type7980` | 8 | 52 bytes | 0 | 1: [spawnDirectedProjectile](../src/actor/spawnDirectedProjectile.c "[[spawnDirectedProjectile]]") |
| `S_func_80241020_code_80240008_arg1` | 8 | 280 bytes | 0 | 1: [func\_80241020\_code\_80240008](../progress/src/func_80241020_code_80240008.c "[[func_80241020_code_80240008]]") |
| `S_type8397` | 8 | 56 bytes | 0 | 1: [initSharedOwnerNode](../src/actor/player/initSharedOwnerNode.c "[[initSharedOwnerNode]]") |
| `S_findNearestPathSegmentPoint_arg0` | 8 | 112 bytes | 0 | 1: [findNearestPathSegmentPoint](../src/actor/path/findNearestPathSegmentPoint.c "[[findNearestPathSegmentPoint]]") |
| `S_type9331` | 8 | 100 bytes | 0 | 1: [initSpawnLinkComponent](../src/actor/spawn/initSpawnLinkComponent.c "[[initSpawnLinkComponent]]") |
| `S_type9582` | 8 | 52 bytes | 0 | 1: [func\_801CB02C](../progress/src/func_801CB02C.c "[[func_801CB02C]]") |
| `S_type9810` | 8 | 88 bytes | 0 | 1: [spawnGroundedChild](../src/actor/spawn/spawnGroundedChild.c "[[spawnGroundedChild]]") |
| `S_type9840` | 8 | 140 bytes | 0 | 1: `func_801CB51C` |
| `S_type9848` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_type9849` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_type9859` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_type9860` | 8 | 88 bytes | 0 | 1: `func_801CB51C` |
| `S_initEnemyCountGate_arg0` | 8 | 84 bytes | 0 | 1: [initEnemyCountGate](../src/enemy/ai/initEnemyCountGate.c "[[initEnemyCountGate]]") |
| `S_updateEnemyPresence_arg0` | 8 | 84 bytes | 0 | 1: [updateEnemyPresence](../src/enemy/ai/updateEnemyPresence.c "[[updateEnemyPresence]]") |
| `S_func_802446FC_code_80240000_CA5E0_arg0` | 8 | 84 bytes | 0 | 1: [func\_802446FC\_code\_80240000\_CA5E0](../progress/src/func_802446FC_code_80240000_CA5E0.c "[[func_802446FC_code_80240000_CA5E0]]") |
| `S_setupEnemyActor_arg0` | 8 | 84 bytes | 0 | 1: [setupEnemyActor](../src/enemy/ai/setupEnemyActor.c "[[setupEnemyActor]]") |
| `S_func_802450E4_code_80240000_D9890_arg0` | 8 | 84 bytes | 0 | 1: [func\_802450E4\_code\_80240000\_D9890](../progress/src/func_802450E4_code_80240000_D9890.c "[[func_802450E4_code_80240000_D9890]]") |
| `S_type11074` | 8 | 48 bytes | 0 | 1: [setupActorAnimation](../src/actor/component/setupActorAnimation.c "[[setupActorAnimation]]") |
| `S_activateSpawnedEnemy_arg0` | 8 | 84 bytes | 0 | 1: [activateSpawnedEnemy](../src/enemy/ai/activateSpawnedEnemy.c "[[activateSpawnedEnemy]]") |
| `S_type11236` | 8 | 52 bytes | 0 | 1: [initActorComponent](../src/actor/initActorComponent.c "[[initActorComponent]]") |
| `S_func_802457F4_code_80240000_101A70_arg0` | 8 | 84 bytes | 0 | 1: [func\_802457F4\_code\_80240000\_101A70](../progress/src/func_802457F4_code_80240000_101A70.c "[[func_802457F4_code_80240000_101A70]]") |
| `S_initEffectEmitter_ret` | 8 | 276 bytes | 0 | 1: [initEffectEmitter](../src/actor/effects/initEffectEmitter.c "[[initEffectEmitter]]") |
| `S_type11962` | 8 | 72 bytes | 0 | 1: [initBounceEffectActor](../src/actor/effects/initBounceEffectActor.c "[[initBounceEffectActor]]") |
| `S_type11984` | 8 | 72 bytes | 0 | 1: [initBouncingActor](../src/actor/effects/initBouncingActor.c "[[initBouncingActor]]") |
| `S_type12136` | 8 | 56 bytes | 0 | 1: [initBouncingDebris](../src/actor/effects/initBouncingDebris.c "[[initBouncingDebris]]") |
| `S_type12208` | 8 | 32 bytes | 0 | 1: [updateCameraYawFromPlayer](../src/actor/camera/updateCameraYawFromPlayer.c "[[updateCameraYawFromPlayer]]") |
| `S_type12242` | 8 | 32 bytes | 0 | 1: [updateTrackCamera](../src/controller/updateTrackCamera.c "[[updateTrackCamera]]") |
| `S_type12256` | 8 | 32 bytes | 0 | 1: [updateTrackCameraIdle](../src/controller/updateTrackCameraIdle.c "[[updateTrackCameraIdle]]") |
| `S_type12274` | 8 | 32 bytes | 0 | 1: [updateCameraRigFollow](../src/actor/camera/updateCameraRigFollow.c "[[updateCameraRigFollow]]") |
| `S_getPathClearanceAt_arg1` | 7 | 88 bytes | 0 | 1: [getPathClearanceAt](../src/actor/path/getPathClearanceAt.c "[[getPathClearanceAt]]") |
| `S_type841` | 7 | 276 bytes | 0 | 1: `func_8000AAA4` |
| `S_checkSegmentPairCollision_arg2` | 7 | 168 bytes | 0 | 1: [sphereVsRotatedBox](../src/actor/collision/sphereVsRotatedBox.c "[[sphereVsRotatedBox]]") |

The 400 most used of 1,690 layouts.

```c
typedef struct S_snapTrackFollowerToPath_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 5 functions */
    /* 0x0E */ u16 unk_0E; /* 7 functions */
    /* 0x10 */ struct S_resolvePackedEntryAddress_arg0 *unk_10; /* 4 functions */
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 80 functions */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 89 functions */
    /* 0x1C */ s32 unk_1C; /* 80 functions */
    /* 0x20 */ u8 unk_20[0x1C];
    /* 0x3C */ s32 unk_3C; /* 9 functions */
    /* 0x40 */ s32 unk_40; /* 9 functions */
    /* 0x44 */ s32 unk_44; /* 9 functions */
    /* 0x48 */ struct S_carryPlayerWithPlatform_ret *unk_48; /* 15 functions */
    /* 0x4C */ struct S_carryPlayerWithPlatform_ret *unk_4C; /* 11 functions */
    /* 0x50 */ s32 unk_50; /* 13 functions */
    /* 0x54 */ s32 unk_54; /* 27 functions */
    /* 0x58 */ s32 unk_58; /* 34 functions */
    /* 0x5C */ s32 unk_5C; /* 26 functions */
    /* 0x60 */ struct S_isPointUnderBox_arg1 *unk_60; /* 8 functions */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ s32 unk_6C; /* 8 functions */
    /* 0x70 */ s32 unk_70; /* 11 functions */
    /* 0x74 */ u8 unk_74; /* 8 functions */
    /* 0x75 */ u8 unk_75; /* 65 functions */
    /* 0x76 */ u16 unk_76; /* 3 functions */
    /* 0x78 */ s16 unk_78; /* 9 functions */
    /* 0x7A */ u8 unk_7A[0x26];
    /* 0xA0 */ u16 unk_A0; /* 16 functions; 1 read it as s32 */
    /* 0xA2 */ u16 unk_A2; /* 58 functions */
    /* 0xA4 */ u16 unk_A4; /* 13 functions; 1 read it as s32 */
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
    /* 0x108 */ s32 unk_108; /* 31 functions */
    /* 0x10C */ struct S_carryPlayerWithPlatform_ret *unk_10C; /* 47 functions */
    /* 0x110 */ s32 unk_110; /* 49 functions */
    /* 0x114 */ struct S_lerpTrackValue_arg1 *unk_114; /* 16 functions */
    /* 0x118 */ u8 unk_118[0x14];
    /* 0x12C */ struct S_carryPlayerWithPlatform_ret *unk_12C; /* 6 functions */
    /* 0x130 */ u16 unk_130; /* 4 functions */
    /* 0x132 */ u16 unk_132; /* 12 functions */
    /* 0x134 */ u8 unk_134[0x8];
    /* 0x13C */ s32 unk_13C; /* 4 functions */
    /* 0x140 */ s16 unk_140; /* 4 functions */
    /* 0x142 */ s16 unk_142; /* 24 functions */
} S_snapTrackFollowerToPath_arg0; /* at least 0x144 bytes */
```

```c
typedef struct S_getObjectHorizontalDistance_arg1 {
    /* 0x00 */ u16 unk_00; /* 19 functions */
    /* 0x02 */ u16 unk_02; /* 9 functions */
    /* 0x04 */ struct S_findEntryNode_arg1 *unk_04; /* 14 functions */
    /* 0x08 */ struct S_carryPlayerWithPlatform_ret *unk_08; /* 103 functions */
    /* 0x0C */ struct S_carryPlayerWithPlatform_ret *unk_0C; /* 133 functions */
    /* 0x10 */ s32 unk_10; /* 91 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_getObjectHorizontalDistance_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_startPlayerHitAnimation_ret {
    /* 0x00 */ u8 unk_00[0xD];
    /* 0x0D */ u8 unk_0D; /* 73 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 108 functions */
    /* 0x14 */ s32 unk_14; /* 103 functions */
    /* 0x18 */ s32 unk_18; /* 40 functions */
    /* 0x1C */ s32 unk_1C; /* 98 functions */
    /* 0x20 */ s32 unk_20; /* 111 functions */
    /* 0x24 */ s32 unk_24; /* 76 functions */
    /* 0x28 */ s32 unk_28; /* 34 functions */
    /* 0x2C */ s32 unk_2C; /* 83 functions */
    /* 0x30 */ s32 unk_30; /* 10 functions */
    /* 0x34 */ s32 unk_34; /* 6 functions */
    /* 0x38 */ s32 unk_38; /* 8 functions */
    /* 0x3C */ s32 unk_3C; /* 6 functions */
} S_startPlayerHitAnimation_ret; /* at least 0x40 bytes */
```

```c
typedef struct S_trackPathTable {
    /* 0x00 */ struct S_trackPathTable_0 *unk_00; /* 140 functions */
    /* 0x04 */ u8 unk_04[0x108];
    /* 0x10C */ s32 unk_10C; /* 1 function */
} S_trackPathTable; /* at least 0x110 bytes */
```

```c
typedef struct S_buttonsPressed {
    /* 0x00 */ s32 unk_00; /* 130 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_buttonsPressed; /* at least 0x8 bytes */
```

```c
typedef struct S_angleCosTable {
    /* 0x00 */ s16 unk_00; /* 103 functions; 19 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 67 functions */
} S_angleCosTable; /* at least 0x4 bytes */
```

```c
typedef struct S_cameraState {
    /* 0x00 */ struct S_findEntryNode_arg1 *unk_00; /* 92 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_cameraState_20 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 3 functions */
    /* 0x44 */ struct S_renderEntryListOncePerFrame_arg0 *unk_44; /* 2 functions */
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
} S_cameraState; /* at least 0x405C bytes */
```

```c
typedef struct S_isPathFlagAheadInDirection_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 19 functions */
    /* 0x10 */ struct S_isPathFlagAheadInDirection_arg1_10 *unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 14 functions */
    /* 0x18 */ s32 unk_18; /* 32 functions */
    /* 0x1C */ s32 unk_1C; /* 14 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ struct S_isPathFlagAheadInDirection_arg1_34 *unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 14 functions */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 10 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ u8 unk_60[0x14];
    /* 0x74 */ u8 unk_74; /* 4 functions */
    /* 0x75 */ u8 unk_75; /* 69 functions */
    /* 0x76 */ u8 unk_76[0x2A];
    /* 0xA0 */ s16 unk_A0; /* 18 functions */
    /* 0xA2 */ u16 unk_A2; /* 19 functions */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 2 functions */
    /* 0xA8 */ u8 unk_A8[0x64];
    /* 0x10C */ s32 unk_10C; /* 63 functions */
    /* 0x110 */ s32 unk_110; /* 59 functions */
    /* 0x114 */ struct S_isPathFlagAheadInDirection_arg1_114 *unk_114; /* 19 functions */
    /* 0x118 */ u8 unk_118[0x18];
    /* 0x130 */ u16 unk_130; /* 3 functions */
    /* 0x132 */ u16 unk_132; /* 4 functions */
    /* 0x134 */ u8 unk_134[0x8];
    /* 0x13C */ s32 unk_13C; /* 20 functions */
} S_isPathFlagAheadInDirection_arg1; /* at least 0x140 bytes */
```

```c
typedef struct S_playerAnimScript_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_D_8023CA50_0 *unk_0C; /* 73 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 75 functions */
    /* 0x16 */ s16 unk_16; /* 78 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ u16 unk_1C; /* 3 functions */
    /* 0x1E */ u16 unk_1E; /* 10 functions */
} S_playerAnimScript_0; /* at least 0x20 bytes */
```

```c
typedef struct S_freeActor_arg0 {
    /* 0x00 */ s32 unk_00; /* 20 functions; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ struct S_freeHeapBlock_arg0 *unk_08; /* 9 functions */
    /* 0x0C */ struct S_freeActor_arg0 *unk_0C; /* 11 functions */
    /* 0x10 */ struct S_freeActor_arg0 *unk_10; /* 9 functions */
    /* 0x14 */ struct S_unlinkActorNode_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_freeActor_arg0_18 *unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 unk_28; /* 8 functions */
    /* 0x2C */ s32 unk_2C; /* 5 functions */
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ struct S_func_8000AAA4_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_unlinkActorFromGroup_arg0 *unk_38; /* 52 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x2];
    /* 0x42 */ u16 unk_42; /* 2 functions */
    /* 0x44 */ u16 unk_44; /* 3 functions */
    /* 0x46 */ u16 unk_46; /* 6 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
} S_freeActor_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_probeMode {
    /* 0x00 */ s8 unk_00; /* 59 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ s32 unk_03; /* 1 function */
} S_probeMode; /* at least 0x7 bytes */
```

```c
typedef struct S_unlinkActorFromGroup_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ u16 unk_0E; /* 13 functions */
    /* 0x10 */ struct S_unlinkActorFromGroup_arg0_10 *unk_10; /* 9 functions */
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 40 functions */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 24 functions */
    /* 0x1C */ s32 unk_1C; /* 35 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 5 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ struct S_carryPlayerWithPlatform_ret *unk_48; /* 7 functions */
    /* 0x4C */ struct S_carryPlayerWithPlatform_ret *unk_4C; /* 7 functions */
    /* 0x50 */ s32 unk_50; /* 7 functions */
    /* 0x54 */ s32 unk_54; /* 7 functions */
    /* 0x58 */ s32 unk_58; /* 6 functions */
    /* 0x5C */ s32 unk_5C; /* 6 functions */
    /* 0x60 */ struct S_unlinkActorFromGroup_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ struct S_unlinkActorFromGroup_arg0_10 *unk_64; /* 2 functions */
    /* 0x68 */ struct S_unlinkActorFromGroup_arg0_68 *unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 4 functions */
    /* 0x74 */ u8 unk_74[0x1];
    /* 0x75 */ u8 unk_75; /* 3 functions */
    /* 0x76 */ u8 unk_76[0x2A];
    /* 0xA0 */ u16 unk_A0; /* 6 functions */
    /* 0xA2 */ u16 unk_A2; /* 11 functions */
    /* 0xA4 */ u16 unk_A4; /* 7 functions */
    /* 0xA6 */ u16 unk_A6; /* 8 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 2 functions */
    /* 0xB8 */ u8 unk_B8[0x48];
    /* 0x100 */ struct S_camTargetPosX *unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ struct S_carryPlayerWithPlatform_ret *unk_10C; /* 7 functions */
    /* 0x110 */ s32 unk_110; /* 8 functions */
    /* 0x114 */ struct S_lerpTrackValue_arg1 *unk_114; /* 5 functions */
    /* 0x118 */ u8 unk_118[0x1A];
    /* 0x132 */ u16 unk_132; /* 2 functions */
    /* 0x134 */ u8 unk_134[0xE];
    /* 0x142 */ u16 unk_142; /* 4 functions */
} S_unlinkActorFromGroup_arg0; /* at least 0x144 bytes */
```

```c
typedef struct S_lerpTrackValue_arg1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_carryPlayerWithPlatform_ret *unk_0C; /* 8 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 27 functions; also u16 at 0x16 */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
} S_lerpTrackValue_arg1; /* at least 0x2E bytes */
```

```c
typedef struct S_voicePool {
    /* 0x00 */ struct S_voicePool_4 *unk_00; /* 11 functions */
    /* 0x04 */ struct S_voicePool_4 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_voicePool_4 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_voicePool_4 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 3 functions; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_soundHandlePool *unk_18; /* 1 function */
    /* 0x1C */ struct S_voicePool_4 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_voicePool_4 *unk_20; /* 1 function */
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
} S_voicePool; /* at least 0x182 bytes */
```

```c
typedef struct S_camTargetPosX {
    /* 0x00 */ struct S_carryPlayerWithPlatform_ret *unk_00; /* 28 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 18 functions */
    /* 0x08 */ s32 unk_08; /* 19 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 7 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ u16 unk_50; /* 4 functions */
    /* 0x52 */ s16 unk_52; /* 4 functions */
    /* 0x54 */ s16 unk_54; /* 2 functions */
    /* 0x56 */ s16 unk_56; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x28];
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x4];
    /* 0xC4 */ struct S_setFixedPointScale_arg1 *unk_C4; /* 2 functions */
} S_camTargetPosX; /* at least 0xC8 bytes */
```

```c
typedef struct S_lastViewMatrix {
    /* 0x00 */ struct S_actorMatrix *unk_00; /* 29 functions */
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
} S_lastViewMatrix; /* at least 0x70 bytes */
```

```c
typedef struct S_hudRowState {
    /* 0x00 */ s32 unk_00; /* 13 functions */
    /* 0x04 */ u8 unk_04; /* 9 functions */
    /* 0x05 */ u8 unk_05; /* 9 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
} S_hudRowState; /* at least 0x7 bytes */
```

```c
typedef struct S_findEntryNode_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_bindEntryListTables_ret *unk_0C; /* 13 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ struct S_drawFontGlyph_arg0 *unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_findEntryNode_arg1_20 *unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ struct S_findEntryNode_arg1_2C *unk_2C; /* 4 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x30];
    /* 0x68 */ struct S_findEntryNode_arg1_68 *unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x5F4];
    /* 0x660 */ s32 unk_660; /* 4 functions */
    /* 0x664 */ u8 unk_664[0xC38];
    /* 0x129C */ s32 unk_129C; /* 1 function */
    /* 0x12A0 */ u8 unk_12A0[0x2300];
    /* 0x35A0 */ s32 unk_35A0; /* 1 function */
} S_findEntryNode_arg1; /* at least 0x35A4 bytes */
```

```c
typedef struct S_sSoundEntities {
    /* 0x00 */ s32 unk_00; /* 17 functions */
    /* 0x04 */ struct S_allocSoundEntity_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09[0x7F];
    /* 0x88 */ struct S_allocSoundEntity_arg1 *unk_88; /* 3 functions */
    /* 0x8C */ u8 unk_8C; /* 2 functions */
    /* 0x8D */ u8 unk_8D[0x7F];
    /* 0x10C */ struct S_allocSoundEntity_arg3 *unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 4 functions */
    /* 0x11C */ s32 unk_11C; /* 4 functions */
    /* 0x120 */ s32 unk_120; /* 7 functions */
    /* 0x124 */ s32 unk_124; /* 3 functions */
    /* 0x128 */ struct S_allocSoundEntity_arg3 *unk_128; /* 2 functions */
    /* 0x12C */ struct S_allocSoundEntity_arg3 *unk_12C; /* 2 functions */
    /* 0x130 */ s32 unk_130; /* 2 functions */
    /* 0x134 */ s32 unk_134; /* 2 functions */
    /* 0x138 */ u8 unk_138[0x3F0];
    /* 0x528 */ u8 unk_528; /* 2 functions */
    /* 0x529 */ u8 unk_529[0x3F];
    /* 0x568 */ s32 unk_568; /* 2 functions */
    /* 0x56C */ s32 unk_56C; /* 4 functions */
    /* 0x570 */ s32 unk_570; /* 1 function */
    /* 0x574 */ struct S_sSoundEntities_574 *unk_574; /* 3 functions */
    /* 0x578 */ struct S_sSoundEntities_578 *unk_578; /* 3 functions */
    /* 0x57C */ struct S_allocSoundEntity_arg3 *unk_57C; /* 4 functions */
    /* 0x580 */ u16 unk_580; /* 2 functions; also u8 at 0x581 */
    /* 0x582 */ u16 unk_582; /* 2 functions; also u8 at 0x583 */
    /* 0x584 */ s32 unk_584; /* 2 functions */
    /* 0x588 */ s32 unk_588; /* 2 functions */
    /* 0x58C */ u8 unk_58C; /* 4 functions */
    /* 0x58D */ s8 unk_58D; /* 2 functions */
    /* 0x58E */ s8 unk_58E; /* 2 functions */
    /* 0x58F */ u8 unk_58F; /* 2 functions */
    /* 0x590 */ u8 unk_590[0x9D8];
    /* 0xF68 */ struct S_sSoundEntities_F6C *unk_F68; /* 3 functions */
    /* 0xF6C */ struct S_sSoundEntities_F6C *unk_F6C; /* 3 functions */
    /* 0xF70 */ s32 unk_F70; /* 3 functions */
    /* 0xF74 */ s32 unk_F74; /* 3 functions */
    /* 0xF78 */ struct S_sndNodePool *unk_F78; /* 5 functions */
    /* 0xF7C */ struct S_sndNodePool *unk_F7C; /* 5 functions */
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
} S_sSoundEntities; /* at least 0xFF5 bytes */
```

```c
typedef struct S_setActiveViewport_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ struct S_buildCameraView_arg2 *unk_1C; /* 21 functions */
} S_setActiveViewport_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_isPointUnderBox_arg1 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 8 functions */
    /* 0x18 */ s32 unk_18; /* 7 functions */
    /* 0x1C */ s32 unk_1C; /* 8 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 4 functions */
    /* 0x38 */ u8 unk_38[0x28];
    /* 0x60 */ struct S_snapTrackFollowerToPath_arg0 *unk_60; /* 7 functions */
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
} S_isPointUnderBox_arg1; /* at least 0x144 bytes */
```

```c
typedef struct S_actorMatrix {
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
} S_actorMatrix; /* at least 0x48 bytes */
```

```c
typedef struct S_pakSlotInfo {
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
} S_pakSlotInfo; /* at least 0x66 bytes */
```

```c
typedef struct S_camTargetPosZ {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 12 functions; also u8 at 0xF */
} S_camTargetPosZ; /* at least 0x10 bytes */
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
} S_D_80086670; /* at least 0x30 bytes */
```

```c
typedef struct S_frameBufferBase {
    /* 0x00 */ s32 unk_00; /* 18 functions */
    /* 0x04 */ struct S_frameBufferBase *unk_04; /* 18 functions */
    /* 0x08 */ s32 unk_08; /* 14 functions */
    /* 0x0C */ s32 unk_0C; /* 14 functions */
    /* 0x10 */ s32 unk_10; /* 14 functions */
    /* 0x14 */ struct S_frameBufferBase *unk_14; /* 14 functions */
    /* 0x18 */ s32 unk_18; /* 14 functions */
    /* 0x1C */ struct S_frameBufferBase *unk_1C; /* 14 functions */
    /* 0x20 */ s32 unk_20; /* 14 functions */
    /* 0x24 */ s32 unk_24; /* 14 functions */
    /* 0x28 */ s32 unk_28; /* 13 functions */
    /* 0x2C */ struct S_frameBufferBase *unk_2C; /* 13 functions */
    /* 0x30 */ s32 unk_30; /* 11 functions */
    /* 0x34 */ s32 unk_34; /* 11 functions */
    /* 0x38 */ s32 unk_38; /* 11 functions */
    /* 0x3C */ s32 unk_3C; /* 11 functions */
    /* 0x40 */ s32 unk_40; /* 8 functions */
    /* 0x44 */ struct S_D_8005FDE8 *unk_44; /* 8 functions */
    /* 0x48 */ s32 unk_48; /* 5 functions */
    /* 0x4C */ s32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ struct S_frameBufferBase *unk_54; /* 5 functions */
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
} S_frameBufferBase; /* at least 0x3084 bytes */
```

```c
typedef struct S_updateAudioEnvelope_arg0 {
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
} S_updateAudioEnvelope_arg0; /* at least 0x62 bytes */
```

```c
typedef struct S_lastActorPosX {
    /* 0x00 */ s32 unk_00; /* 16 functions */
    /* 0x04 */ s32 unk_04; /* 11 functions */
    /* 0x08 */ s32 unk_08; /* 11 functions */
} S_lastActorPosX; /* at least 0xC bytes */
```

```c
typedef struct S_launchObject_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 11 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 4 functions */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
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
    /* 0x10C */ struct S_carryPlayerWithPlatform_ret *unk_10C; /* 4 functions */
    /* 0x110 */ s32 unk_110; /* 4 functions */
    /* 0x114 */ struct S_D_801922B8_0 *unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x18];
    /* 0x130 */ u16 unk_130; /* 2 functions */
    /* 0x132 */ u16 unk_132; /* 2 functions */
    /* 0x134 */ u8 unk_134[0xC];
    /* 0x140 */ s16 unk_140; /* 1 function */
} S_launchObject_0; /* at least 0x142 bytes */
```

```c
typedef struct S_heapCompactIntoBlock_arg0 {
    /* 0x00 */ s16 unk_00; /* 8 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ struct S_allocLinkedHeapBlock_arg1 *unk_04; /* 10 functions */
    /* 0x08 */ s32 unk_08; /* 9 functions */
    /* 0x0C */ struct S_heapCompactIntoBlock_arg0 *unk_0C; /* 4 functions */
    /* 0x10 */ struct S_heapCompactIntoBlock_arg0 *unk_10; /* 3 functions */
    /* 0x14 */ struct S_heapCompactIntoBlock_arg0 *unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_heapCompactIntoBlock_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_cameraFollowList {
    /* 0x00 */ struct S_cameraFollowList_0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_freeActor_arg0 *unk_04; /* 9 functions */
} S_cameraFollowList; /* at least 0x8 bytes */
```

```c
typedef struct S_getActorSegmentWorldPos_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 2 functions */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x70];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 3 functions */
    /* 0x9C */ u8 unk_9C[0xA];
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
    /* 0x10C */ struct S_carryPlayerWithPlatform_ret *unk_10C; /* 7 functions */
    /* 0x110 */ s32 unk_110; /* 6 functions */
} S_getActorSegmentWorldPos_arg0; /* at least 0x114 bytes */
```

```c
typedef struct S_D_80190528 {
    /* 0x00 */ struct S_carryPlayerWithPlatform_ret *unk_00; /* 12 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 10 functions */
    /* 0x08 */ s32 unk_08; /* 12 functions */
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
typedef struct S___osRunningThread {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 11 functions */
    /* 0x04 */ u8 unk_04[0x114];
    /* 0x118 */ s32 unk_118; /* 1 function */
} S___osRunningThread; /* at least 0x11C bytes */
```

```c
typedef struct S_playerEventFlags {
    /* 0x00 */ s32 unk_00; /* 12 functions; also u16 at 0x2 */
} S_playerEventFlags; /* at least 0x4 bytes */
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
typedef struct S_initShotActor_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_initShotActor_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ u16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 11 functions */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ struct S_freeActor_arg0 *unk_50; /* 1 function */
} S_initShotActor_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_D_80049A74 {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_D_80049A74; /* at least 0x2C bytes */
```

```c
typedef struct S_quadBlockHeap {
    /* 0x00 */ struct S_heapCompactIntoBlock_arg0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_heapCompactIntoBlock_arg0 *unk_04; /* 5 functions */
    /* 0x08 */ struct S_heapCompactIntoBlock_arg0 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_releaseQuadBlockSlot_arg0 *unk_0C; /* 2 functions */
} S_quadBlockHeap; /* at least 0x10 bytes */
```

```c
typedef struct S_objectUpdateCtx {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 10 functions */
} S_objectUpdateCtx; /* at least 0x8 bytes */
```

```c
typedef struct S_dummySoundSlot {
    /* 0x00 */ struct S_dummySoundSlot *unk_00; /* 5 functions */
    /* 0x04 */ struct S_dummySoundSlot *unk_04; /* 5 functions */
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
} S_dummySoundSlot; /* at least 0x44 bytes */
```

```c
typedef struct S_getObjectFlipAngle_arg0 {
    /* 0x00 */ struct S_carryPlayerWithPlatform_ret *unk_00; /* 3 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_carryPlayerWithPlatform_ret *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 10 functions */
    /* 0x18 */ u16 unk_18; /* 3 functions */
    /* 0x1A */ u16 unk_1A; /* 3 functions */
} S_getObjectFlipAngle_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_releasePoolNode_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ struct S_releasePoolNode_arg0 *unk_08; /* 7 functions */
    /* 0x0C */ struct S_releasePoolNode_arg0 *unk_0C; /* 5 functions */
    /* 0x10 */ struct S_releasePoolNode_arg0 *unk_10; /* 5 functions */
    /* 0x14 */ struct S_releasePoolNode_arg0 *unk_14; /* 6 functions */
    /* 0x18 */ struct S_tmemLoadTable *unk_18; /* 6 functions */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_releasePoolNode_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_bindEntryListTables_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ s32 unk_24; /* 5 functions */
} S_bindEntryListTables_ret; /* at least 0x28 bytes */
```

```c
typedef struct S_defaultActorTemplate {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ struct S_freeHeapBlock_arg0 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_freeActor_arg0 *unk_0C; /* 8 functions */
} S_defaultActorTemplate; /* at least 0x10 bytes */
```

```c
typedef struct S_viContextBuffer {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_osViModeTable *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_viContextBuffer; /* at least 0x30 bytes */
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
typedef struct S_healthBarSegs {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ struct S_healthBarSegs_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_healthBarSegs; /* at least 0x38 bytes */
```

```c
typedef struct S_D_800DD259 {
    /* 0x00 */ u8 unk_00; /* 7 functions */
    /* 0x01 */ u8 unk_01[0x16];
    /* 0x17 */ s32 unk_17; /* 2 functions */
} S_D_800DD259; /* at least 0x1B bytes */
```

```c
typedef struct S_arcTanTable {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x406];
    /* 0x408 */ s32 unk_408; /* 7 functions */
} S_arcTanTable; /* at least 0x40C bytes */
```

```c
typedef struct S_func_8000AAA4_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ struct S_func_8000AAA4_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_itemSpawnList_0 *unk_10; /* 1 function */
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
typedef struct S_setFixedPointScale_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_setFixedPointScale_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_actorViewX {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_actorViewX; /* at least 0xC bytes */
```

```c
typedef struct S_playerProbePos {
    /* 0x00 */ struct S_carryPlayerWithPlatform_ret *unk_00; /* 7 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
} S_playerProbePos; /* at least 0xC bytes */
```

```c
typedef struct S_viewportX {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_viewportX; /* at least 0x6 bytes */
```

```c
typedef struct S_textCursor {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_textCursor; /* at least 0x4 bytes */
```

```c
typedef struct S_textLineStartX {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ struct S_freeActor_arg0 *unk_02; /* 1 function */
} S_textLineStartX; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800DD22E {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 6 functions */
} S_D_800DD22E; /* at least 0x4 bytes */
```

```c
typedef struct S_updateBounceMotion_arg0 {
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
} S_updateBounceMotion_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_freeSoundEmitter_arg0 {
    /* 0x00 */ struct S_playSfxAt_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_playSfxAt_arg2 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_freeSoundEmitter_arg0 *unk_14; /* 3 functions */
    /* 0x18 */ struct S_freeSoundEmitter_arg0 *unk_18; /* 6 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s8 unk_2C; /* 1 function */
} S_freeSoundEmitter_arg0; /* at least 0x2D bytes */
```

```c
typedef struct S_sndNodePool {
    /* 0x00 */ struct S_sndNodePool *unk_00; /* 6 functions */
    /* 0x04 */ struct S_sndNodePool *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_sndNodePool; /* at least 0x18 bytes */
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
typedef struct S_actorDistSqToCamera_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_isPathFlagAheadInDirection_arg1 *unk_38; /* 6 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ u16 unk_48; /* 4 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 2 functions */
} S_actorDistSqToCamera_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_transformState {
    /* 0x00 */ struct S_transformState_0 *unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x58];
    /* 0x64 */ struct S_actorMatrix *unk_64; /* 1 function */
} S_transformState; /* at least 0x68 bytes */
```

```c
typedef struct S_channelRecs {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 5 functions */
} S_channelRecs; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8005B4A8 {
    /* 0x00 */ struct S_D_8005B4A8_0 *unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x58];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_D_8005B4A8; /* at least 0x60 bytes */
```

```c
typedef struct S_pakDetected {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_pakDetected_4 *unk_04; /* 3 functions */
} S_pakDetected; /* at least 0x8 bytes */
```

```c
typedef struct S_collectItemsNear_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ s32 unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 5 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ struct S_collectItemsNear_arg0_34 *unk_34; /* 2 functions */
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
    /* 0x10C */ struct S_carryPlayerWithPlatform_ret *unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ u8 unk_114[0x18];
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x2];
    /* 0x132 */ u16 unk_132; /* 1 function */
    /* 0x134 */ u8 unk_134[0x8];
    /* 0x13C */ s32 unk_13C; /* 2 functions */
} S_collectItemsNear_arg0; /* at least 0x140 bytes */
```

```c
typedef struct S_updatePathFollow_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_updatePathFollow_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_updatePathFollow_arg0_30 *unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x14];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ struct S_updatePathFollow_arg0_54 *unk_54; /* 1 function */
    /* 0x58 */ struct S_carryPlayerWithPlatform_ret *unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_updatePathFollow_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_osViModeTable {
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
} S_osViModeTable; /* at least 0x3C bytes */
```

```c
typedef struct S_followTargetPos {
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
} S_followTargetPos; /* at least 0xA4 bytes */
```

```c
typedef struct S_buildCameraView_arg2 {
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
} S_buildCameraView_arg2; /* at least 0x5B bytes */
```

```c
typedef struct S_drawEntries {
    /* 0x00 */ struct S_frameBufferBase *unk_00; /* 5 functions */
    /* 0x04 */ struct S_frameBufferBase *unk_04; /* 5 functions */
    /* 0x08 */ s16 unk_08; /* 5 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
    /* 0x0C */ s16 unk_0C; /* 5 functions */
    /* 0x0E */ s16 unk_0E; /* 5 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 5 functions */
} S_drawEntries; /* at least 0x18 bytes */
```

```c
typedef struct S_copyEdlPayload_arg0 {
    /* 0x00 */ struct S_copyEdlPayload_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_copyEdlPayload_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_copyEdlPayload_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_freeObjectSlotResources_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_freeObjectSlotResources_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
} S_freeObjectSlotResources_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_resourceEntryTable {
    /* 0x00 */ struct S_freeObjectSlotResources_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ struct S_resourceEntryTable *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_resourceEntryTable_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x50];
    /* 0x64 */ struct S_resourceEntryTable *unk_64; /* 2 functions */
    /* 0x68 */ struct S_resourceEntryTable *unk_68; /* 2 functions */
} S_resourceEntryTable; /* at least 0x6C bytes */
```

```c
typedef struct S_updateCollectibleActor_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ struct S_updateBounceMotion_arg0 *unk_38; /* 5 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_updateCollectibleActor_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_steerActorAlongPath_arg1 {
    /* 0x00 */ u8 unk_00[0x75];
    /* 0x75 */ u8 unk_75; /* 5 functions */
    /* 0x76 */ u8 unk_76[0x2A];
    /* 0xA0 */ s16 unk_A0; /* 5 functions */
    /* 0xA2 */ s16 unk_A2; /* 5 functions */
    /* 0xA4 */ u8 unk_A4[0x68];
    /* 0x10C */ s32 unk_10C; /* 5 functions */
    /* 0x110 */ s32 unk_110; /* 5 functions */
    /* 0x114 */ struct S_steerActorAlongPath_arg1_114 *unk_114; /* 4 functions */
} S_steerActorAlongPath_arg1; /* at least 0x118 bytes */
```

```c
typedef struct S_soundHandlePool {
    /* 0x00 */ struct S_soundHandlePool *unk_00; /* 5 functions */
    /* 0x04 */ struct S_soundHandlePool *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_soundHandlePool; /* at least 0x10 bytes */
```

```c
typedef struct S_chooseActorHeadingTarget_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_chooseActorHeadingTarget_arg0_38 *unk_38; /* 4 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 4 functions */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 4 functions */
} S_chooseActorHeadingTarget_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_midiGlobalControllers {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ u8 unk_20; /* 2 functions */
} S_midiGlobalControllers; /* at least 0x21 bytes */
```

```c
typedef struct S_keyTables {
    /* 0x00 */ struct S_keyTableRegister_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_keyTables; /* at least 0xC bytes */
```

```c
typedef struct S_buildCameraView_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ struct S_buildCameraView_arg0_C *unk_0C; /* 1 function */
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
    /* 0x5C */ struct S_buildCameraView_arg0_5C *unk_5C; /* 1 function */
} S_buildCameraView_arg0; /* at least 0x60 bytes */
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
typedef struct S_transformOffsetByMatrix_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ struct S_carryPlayerWithPlatform_ret *unk_20; /* 3 functions */
    /* 0x24 */ struct S_carryPlayerWithPlatform_ret *unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function */
} S_transformOffsetByMatrix_arg1; /* at least 0x3E bytes */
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
typedef struct S_setEffectItemIndex_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_transformOffsetByMatrix_arg1 *unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_setEffectItemIndex_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_setEffectItemIndex_arg0_24 *unk_24; /* 3 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
} S_setEffectItemIndex_arg0; /* at least 0x2E bytes */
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
typedef struct S_func_80241F38_code_80240000_D9890_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80241F38_code_80240000_D9890_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_80241F38_code_80240000_D9890_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80241F38_code_80240000_D9890_arg0; /* at least 0x54 bytes */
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
typedef struct S_func_802431C0_code_80240008_FCDC8_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802431C0_code_80240008_FCDC8_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_802431C0_code_80240008_FCDC8_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802431C0_code_80240008_FCDC8_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80243428_code_80240000_101A70_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80243428_code_80240000_101A70_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_80243428_code_80240000_101A70_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80243428_code_80240000_101A70_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_8020CC80_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_8020CC80_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_8020CC80_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_8020CC80_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802446C0_code_80240000_11C3C0_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802446C0_code_80240000_11C3C0_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_802446C0_code_80240000_11C3C0_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802446C0_code_80240000_11C3C0_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_initSpawnedItemActor_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_initSpawnedItemActor_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_initSpawnedItemActor_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_initSpawnedItemActor_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_initSpawnedItemActorAlt_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_initSpawnedItemActorAlt_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_initSpawnedItemActorAlt_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_initSpawnedItemActorAlt_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_objectSlotTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_objectSlotTable *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x50];
    /* 0x64 */ struct S_objectSlotTable *unk_64; /* 1 function */
    /* 0x68 */ struct S_objectSlotTable *unk_68; /* 1 function */
} S_objectSlotTable; /* at least 0x6C bytes */
```

```c
typedef struct S_loadAssetObject_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_initSpriteTileUVs_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_initPoolEntry_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_setupTiledLayer_arg1 *unk_1C; /* 1 function */
} S_loadAssetObject_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800DD23C {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D; /* 1 function */
} S_D_800DD23C; /* at least 0x1E bytes */
```

```c
typedef struct S_tryRegisterCameraFollowType8_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x21];
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ u8 unk_3E[0xE];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x25];
    /* 0x75 */ u8 unk_75; /* 2 functions */
    /* 0x76 */ u8 unk_76[0x2C];
    /* 0xA2 */ u16 unk_A2; /* 1 function */
} S_tryRegisterCameraFollowType8_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_D_800DB628 {
    /* 0x00 */ struct S_loadFileSync_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_D_800DB628_14 *unk_14; /* 1 function */
} S_D_800DB628; /* at least 0x18 bytes */
```

```c
typedef struct S_boundsMinX {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_boundsMinX; /* at least 0x18 bytes */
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
typedef struct S_isWithinPairRange_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ u8 unk_20[0x20];
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_isWithinPairRange_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_defaultDataBlock {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_defaultDataBlock_8 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_defaultDataBlock; /* at least 0x10 bytes */
```

```c
typedef struct S_fontGlyphIndex {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x1FE];
    /* 0x200 */ s16 unk_200; /* 1 function */
    /* 0x202 */ u8 unk_202[0x1FE];
    /* 0x400 */ s16 unk_400; /* 1 function */
    /* 0x402 */ u8 unk_402[0x1FE];
    /* 0x600 */ s16 unk_600; /* 1 function */
} S_fontGlyphIndex; /* at least 0x602 bytes */
```

```c
typedef struct S_D_8005B4E2 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x20];
    /* 0x22 */ struct S_actorMatrix *unk_22; /* 1 function */
} S_D_8005B4E2; /* at least 0x26 bytes */
```

```c
typedef struct S_sortedBuckets {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
} S_sortedBuckets; /* at least 0x4 bytes */
```

```c
typedef struct S_actorBuildMatrix_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 3 functions */
    /* 0x10 */ struct S_findEntryNode_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x18];
    /* 0x38 */ struct S_actorBuildMatrix_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2];
    /* 0x76 */ u16 unk_76; /* 1 function */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x2C];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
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
    /* 0x100 */ struct S_actorBuildMatrix_arg1 *unk_100; /* 1 function */
} S_actorBuildMatrix_arg0; /* at least 0x104 bytes */
```

```c
typedef struct S_mixAudioBuffer_ret {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_audioStreamChunk_0 *unk_0C; /* 2 functions */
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
typedef struct S_updateRivalRacer_arg0 {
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
    /* 0x10C */ struct S_carryPlayerWithPlatform_ret *unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ struct S_lerpTrackValue_arg1 *unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x1A];
    /* 0x132 */ u16 unk_132; /* 1 function */
} S_updateRivalRacer_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_updateSpinnerRange_arg0 {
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
} S_updateSpinnerRange_arg0; /* at least 0x134 bytes */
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
typedef struct S_D_80190F00 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_defaultDataBlock_8 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; 1 read it as s16; also u16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC4];
    /* 0x100 */ struct S_camTargetPosX *unk_100; /* 1 function */
} S_D_80190F00; /* at least 0x104 bytes */
```

```c
typedef struct S_midiControllerBanks {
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
} S_midiControllerBanks; /* at least 0x86 bytes */
```

```c
typedef struct S_updateSpinnerRange_arg1 {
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
} S_updateSpinnerRange_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_playerSnapshot_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 3 functions */
    /* 0x10 */ struct S_resolvePackedEntryAddress_arg0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4C];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x30];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_playerSnapshot_0; /* at least 0xB0 bytes */
```

```c
typedef struct S_interpolatePathSegment_arg1 {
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
} S_interpolatePathSegment_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_lerpPathSegment_arg1 {
    /* 0x00 */ struct S_carryPlayerWithPlatform_ret *unk_00; /* 2 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
} S_lerpPathSegment_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_drawFontGlyph_arg0 {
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
    /* 0x34 */ struct S_drawFontGlyph_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
} S_drawFontGlyph_arg0; /* at least 0x3A bytes */
```

```c
typedef struct S_spawnHitBurst_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
} S_spawnHitBurst_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_beginCameraSequence_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 2 functions */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x82];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
} S_beginCameraSequence_ret; /* at least 0xA8 bytes */
```

```c
typedef struct S_updateTaggedActorSpawn_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_updateTaggedActorSpawn_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_updateTaggedActorSpawn_arg0_38 *unk_38; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x2];
    /* 0x42 */ u16 unk_42; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
} S_updateTaggedActorSpawn_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_enemyStartAttack_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_enemyStartAttack_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_enemyStartAttack_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 3 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_enemyStartAttack_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80245904_code_80240000_E91A0_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80245904_code_80240000_E91A0_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80245904_code_80240000_E91A0_arg0_38 *unk_38; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x2];
    /* 0x42 */ u16 unk_42; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
} S_func_80245904_code_80240000_E91A0_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_80245DC0_code_80240000_E1400_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80245DC0_code_80240000_E1400_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_80245DC0_code_80240000_E1400_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u16 unk_4A; /* 3 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_80245DC0_code_80240000_E1400_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_isPointUnderBox_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_isPointUnderBox_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_allocSoundEntity_arg3 {
    /* 0x00 */ s32 unk_00; /* 2 functions; 1 read it as s8; also u8 at 0x1 */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_allocSoundEntity_arg3; /* at least 0x18 bytes */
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
typedef struct S_updatePathSegmentProgress_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_updatePathSegmentProgress_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_spawnIconGroup_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_spawnIconGroup_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_spawnIconGroup_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x6];
    /* 0x4A */ u16 unk_4A; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_spawnIconGroup_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_itemActiveBounds {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
} S_itemActiveBounds; /* at least 0x18 bytes */
```

```c
typedef struct S_audioUpdateClipSelection_arg1 {
    /* 0x00 */ u32 unk_00; /* 3 functions; also u8 at 0x1; also u8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 2 functions; also u8 at 0x6; also u8 at 0x7 */
} S_audioUpdateClipSelection_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80191920 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_80191920; /* at least 0x30 bytes */
```

```c
typedef struct S_stepPosTowardTarget_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ struct S_stepPosTowardTarget_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_stepPosTowardTarget_arg0_38 *unk_38; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_stepPosTowardTarget_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_actorLocalToWorldPos_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_actorLocalToWorldPos_arg0; /* at least 0x10 bytes */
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
typedef struct S_allocSoundEntity_arg0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_allocSoundEntity_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_802408D0_code_80240000_CA5E0_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ struct S_func_802408D0_code_80240000_CA5E0_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_802408D0_code_80240000_CA5E0_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 3 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
} S_func_802408D0_code_80240000_CA5E0_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_enemySetupAttack_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ struct S_enemySetupAttack_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_enemySetupAttack_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 3 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
} S_enemySetupAttack_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_allocSoundEntity_arg1 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_allocSoundEntity_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_blendScaledX {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_blendScaledX; /* at least 0xC bytes */
```

```c
typedef struct S_scrollEntryRows_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_scrollEntryRows_arg1_8 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_scrollEntryRows_arg1_10 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_scrollEntryRows_arg1_14 *unk_14; /* 1 function */
} S_scrollEntryRows_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_tmemLoadTable {
    /* 0x00 */ struct S_releasePoolNode_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_tmemLoadTable; /* at least 0xC bytes */
```

```c
typedef struct S_targetPos {
    /* 0x00 */ struct S_carryPlayerWithPlatform_ret *unk_00; /* 3 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_targetPos; /* at least 0xC bytes */
```

```c
typedef struct S_closestPointOnSegmentXZ_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
} S_closestPointOnSegmentXZ_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_carryPlayerWithPlatform_ret {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x18];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_carryPlayerWithPlatform_ret; /* at least 0x3C bytes */
```

```c
typedef struct S_createLinkedSpawnChild_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_createLinkedSpawnChild_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_updateBounceDrop_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ struct S_isWithinPairRange_arg0 *unk_38; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0xE];
    /* 0x4A */ u16 unk_4A; /* 1 function */
} S_updateBounceDrop_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_attachEnemyBehaviour_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_attachEnemyBehaviour_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_resolvePackedEntryAddress_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_resolvePackedEntryAddress_ret *unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x24];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_resolvePackedEntryAddress_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_groupNextLinks {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_groupNextLinks; /* at least 0x4 bytes */
```

```c
typedef struct S_audioBufferRing {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_audioBufferRing; /* at least 0x8 bytes */
```

```c
typedef struct S___osEepPifRam {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0xB];
    /* 0x0C */ s8 unk_0C; /* 2 functions */
} S___osEepPifRam; /* at least 0xD bytes */
```

```c
typedef struct S_D_80049A10 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x54];
    /* 0x58 */ u16 unk_58; /* 2 functions */
} S_D_80049A10; /* at least 0x5A bytes */
```

```c
typedef struct S_D_80174750 {
    /* 0x00 */ struct S_func_8015FC14_code_8015FC14_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_8015FC14_code_8015FC14_arg1 *unk_04; /* 3 functions */
} S_D_80174750; /* at least 0x8 bytes */
```

```c
typedef struct S_tarzanAFileBuf {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_tarzanAFileBuf; /* at least 0x3 bytes */
```

```c
typedef struct S_updateObjectTransform_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x24];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ s16 unk_6A; /* 1 function */
    /* 0x6C */ s16 unk_6C; /* 1 function */
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
} S_updateObjectTransform_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_setupTiledLayer_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ struct S_setupTiledLayer_arg1_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_setupTiledLayer_arg1_10 *unk_10; /* 1 function */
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
} S_setupTiledLayer_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_actorBuildMatrix_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x34];
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function; also s16 at 0x6A */
    /* 0x6C */ s32 unk_6C; /* 1 function; also s16 at 0x6E */
    /* 0x70 */ s32 unk_70; /* 1 function; also s16 at 0x72 */
    /* 0x74 */ s32 unk_74; /* 1 function; also s16 at 0x76 */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x28];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0x10];
    /* 0xC4 */ struct S_actorBuildMatrix_arg1_C4 *unk_C4; /* 1 function */
} S_actorBuildMatrix_arg1; /* at least 0xC8 bytes */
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
typedef struct S_updateMovingObject_arg2 {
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
} S_updateMovingObject_arg2; /* at least 0x144 bytes */
```

```c
typedef struct S_getSphereBoxOverlap_arg2 {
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
} S_getSphereBoxOverlap_arg2; /* at least 0xB8 bytes */
```

```c
typedef struct S_func_80015314_arg0 {
    /* 0x00 */ struct S_frameBufferBase *unk_00; /* 1 function; also u16 at 0x2 */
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
typedef struct S_initTextureDesc_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ struct S_tmemLoadTable *unk_04; /* 1 function */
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
    /* 0x34 */ struct S_initAssetTables_arg0 *unk_34; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
} S_initTextureDesc_arg1; /* at least 0x3A bytes */
```

```c
typedef struct S_renderEntryListOncePerFrame_arg1 {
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
} S_renderEntryListOncePerFrame_arg1; /* at least 0x88 bytes */
```

```c
typedef struct S_D_80191410 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x20];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x42];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
} S_D_80191410; /* at least 0xA8 bytes */
```

```c
typedef struct S_D_801748A8 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x34];
    /* 0x54 */ s32 unk_54; /* 1 function; also u8 at 0x57 */
    /* 0x58 */ s32 unk_58; /* 1 function; also u8 at 0x5B */
    /* 0x5C */ s32 unk_5C; /* 1 function; also u8 at 0x5F */
    /* 0x60 */ u8 unk_60[0xA0];
    /* 0x100 */ struct S_camTargetPosX *unk_100; /* 1 function */
} S_D_801748A8; /* at least 0x104 bytes */
```

```c
typedef struct S_followTrackPath_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_interpolatePathSegment_arg1 *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
} S_followTrackPath_arg2; /* at least 0x3C bytes */
```

```c
typedef struct S_advanceTrackFollower_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x55];
    /* 0x75 */ u8 unk_75; /* 1 function */
    /* 0x76 */ u8 unk_76[0x96];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ struct S_interpolatePathSegment_arg1 *unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x8];
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 1 function */
} S_advanceTrackFollower_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_attachActorExtension_ret {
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
} S_attachActorExtension_ret; /* at least 0x36 bytes */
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
typedef struct S_updateBounceMotion_arg1 {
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
} S_updateBounceMotion_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_freeListHead {
    /* 0x00 */ struct S_freeListHead *unk_00; /* 2 functions */
    /* 0x04 */ struct S_freeListHead *unk_04; /* 2 functions */
    /* 0x08 */ struct S_freeListHead *unk_08; /* 2 functions */
    /* 0x0C */ struct S_freeListHead *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_allocOwnedBlock_arg0 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_freeListHead_1C *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_freeListHead; /* at least 0x24 bytes */
```

```c
typedef struct S_transformActorToView_arg0 {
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
} S_transformActorToView_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_hudMenuInfo {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x68];
    /* 0xA4 */ s16 unk_A4; /* 1 function */
} S_hudMenuInfo; /* at least 0xA6 bytes */
```

```c
typedef struct S_getTrackDistanceToPlayer_arg0 {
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
    /* 0x114 */ struct S_getTrackDistanceToPlayer_arg0_114 *unk_114; /* 1 function */
} S_getTrackDistanceToPlayer_arg0; /* at least 0x118 bytes */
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
typedef struct S_allocTemplateOwnedBlock_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_allocTemplateOwnedBlock_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_initAssetTables_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_initTextureDesc_arg1 *unk_08; /* 1 function */
    /* 0x0C */ struct S_initAssetPairEntry_arg1 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_initAssetObject_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_initAssetTables_arg0_1C *unk_1C; /* 1 function */
} S_initAssetTables_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_applyViewRecord_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_dialHoldFlags *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_applyViewRecord_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_systemVtable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_systemVtable; /* at least 0x20 bytes */
```

```c
typedef struct S_D_80191188 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x28];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_D_80191188; /* at least 0x60 bytes */
```

```c
typedef struct S_isPointInActorSegment_arg0 {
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
} S_isPointInActorSegment_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_collidePathSegments_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_collidePathSegments_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 1 function */
    /* 0x1C */ struct S_carryPlayerWithPlatform_ret *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_collidePathSegments_arg0; /* at least 0x24 bytes */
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
    /* 0x18 */ struct S_soundHandlePool *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x2E];
    /* 0x4A */ u8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ s32 unk_60; /* 2 functions */
} S_voiceListRemove_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_soundQueueNodes {
    /* 0x00 */ struct S_soundQueueNodes *unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ struct S_dummySoundSlot *unk_18; /* 1 function */
} S_soundQueueNodes; /* at least 0x1C bytes */
```

```c
typedef struct S_resourceSlotTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_resourceSlotTable; /* at least 0x18 bytes */
```

```c
typedef struct S_stepSequenceTrack_arg2 {
    /* 0x00 */ u8 unk_00[0x3];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_stepSequenceTrack_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S_stepSequenceTrack_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_stepSequenceTrack_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ struct S_findEntryNode_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x61];
    /* 0x75 */ u8 unk_75; /* 2 functions */
    /* 0x76 */ u16 unk_76; /* 2 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
} S_stepSequenceTrack_arg1; /* at least 0x7A bytes */
```

```c
typedef struct S_initAssetObject_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_initAssetObject_arg1; /* at least 0x20 bytes */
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
typedef struct S_D_80191554 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x40];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x42];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x2];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
} S_D_80191554; /* at least 0xA8 bytes */
```

```c
typedef struct S_projVerts {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_projVerts; /* at least 0x34 bytes */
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
typedef struct S_releaseQuadBlockSlot_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_releaseQuadBlockSlot_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_releaseQuadBlockSlot_arg0; /* at least 0x24 bytes */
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
typedef struct S_stopSoundEmitter_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ u16 unk_0A; /* 1 function */
} S_stopSoundEmitter_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_findTargetInCone_ret {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_findTargetInCone_ret; /* at least 0x38 bytes */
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
typedef struct S_func_80240F74_code_80240000_122360_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_func_80240F74_code_80240000_122360_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0xA];
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_80240F74_code_80240000_122360_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_steerTrackPathSegment_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_steerTrackPathSegment_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_steerTrackPathSegment_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_initKind2SpriteEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ struct S_initKind2SpriteEffect_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_initKind2SpriteEffect_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x2];
    /* 0x3E */ s16 unk_3E; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
} S_initKind2SpriteEffect_arg0; /* at least 0x4A bytes */
```

```c
typedef struct S_playSfxAt_arg2 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_playSfxAt_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_transformOffsetByMatrix_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_transformOffsetByMatrix_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_resolvePackedEntryAddress_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_resolvePackedEntryAddress_ret; /* at least 0xC bytes */
```

```c
typedef struct S_freeHeapBlock_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_freeHeapBlock_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_freeHeapBlock_arg0_8 *unk_08; /* 2 functions */
} S_freeHeapBlock_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800866CC {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_800866CC; /* at least 0xC bytes */
```

```c
typedef struct S_initPoolEntry_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ struct S_releasePoolNode_arg0 *unk_04; /* 1 function */
} S_initPoolEntry_arg0; /* at least 0x8 bytes */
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
typedef struct S_voiceSlotLinks {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_voiceSlotLinks; /* at least 0x4 bytes */
```

```c
typedef struct S_queuePakCommand_arg3 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_queuePakCommand_arg3; /* at least 0xA bytes */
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
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_8019213C; /* at least 0xC bytes */
```

```c
typedef struct S_updatePathFollow_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_updatePathFollow_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_stepFallingBody_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_stepFallingBody_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_spawnActorAtEnemyOffset_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_isPathFlagAheadInDirection_arg1 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_spawnActorAtEnemyOffset_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_8024F4E0 {
    /* 0x00 */ struct S_carryPlayerWithPlatform_ret *unk_00; /* 2 functions */
    /* 0x04 */ struct S_carryPlayerWithPlatform_ret *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_8024F4E0; /* at least 0xC bytes */
```

```c
typedef struct S_D_8005B4D4 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2E];
    /* 0x30 */ struct S_actorMatrix *unk_30; /* 1 function */
} S_D_8005B4D4; /* at least 0x34 bytes */
```

```c
typedef struct S_releaseEntryHandle_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ struct S_releasePoolNode_arg0 *unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_releaseEntryHandle_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_dmaQueueActive {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0xB];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_dmaQueueActive; /* at least 0x10 bytes */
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
typedef struct S_countedEntryTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_countedEntryTable; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80078DE8 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_D_80078DE8; /* at least 0x4 bytes */
```

```c
typedef struct S_refEntryTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_refEntryTable; /* at least 0x8 bytes */
```

```c
typedef struct S_sortedEntries {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_sortedEntries; /* at least 0x8 bytes */
```

```c
typedef struct S_sSeqVoiceTimers {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_sSeqVoiceTimers; /* at least 0x24 bytes */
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
typedef struct S_followPathAt_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_followPathAt_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x14];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_followPathAt_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_8024062C_code_80240008_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ struct S_getTrackDistanceToPlayer_arg0 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ u16 unk_48; /* 1 function */
} S_func_8024062C_code_80240008_arg0; /* at least 0x4A bytes */
```

```c
typedef struct S_updatePlayerMeterTrack_arg0 {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ u16 unk_48; /* 2 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_updatePlayerMeterTrack_arg0; /* at least 0x50 bytes */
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
typedef struct S_func_80164820_code_80164820_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x20];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x40];
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ s16 unk_C0; /* 1 function */
    /* 0xC2 */ s16 unk_C2; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x8C];
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ s32 unk_174; /* 1 function */
    /* 0x178 */ s32 unk_178; /* 1 function */
} S_func_80164820_code_80164820_arg0; /* at least 0x17C bytes */
```

```c
typedef struct S_setTransformFromViewMatrix_arg0 {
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
} S_setTransformFromViewMatrix_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_type6255 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type6258 *unk_2C; /* 1 function */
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
} S_type6255; /* at least 0x530 bytes */
```

```c
typedef struct S_type9388 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type9390 *unk_2C; /* 1 function */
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
} S_type9388; /* at least 0x530 bytes */
```

```c
typedef struct S_type10067 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type10069 *unk_2C; /* 1 function */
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
} S_type10067; /* at least 0x530 bytes */
```

```c
typedef struct S_type8997 {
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
    /* 0x90 */ struct S_type9000 *unk_90; /* 1 function */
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
} S_type8997; /* at least 0xE8 bytes */
```

```c
typedef struct S_initActorDefaults_arg0 {
    /* 0x00 */ u8 unk_00[0x3C];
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
    /* 0x100 */ struct S_camTargetPosX *unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0x2C];
    /* 0x140 */ s16 unk_140; /* 1 function */
    /* 0x142 */ s16 unk_142; /* 1 function */
} S_initActorDefaults_arg0; /* at least 0x144 bytes */
```

```c
typedef struct S_type10690 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_type10691 *unk_14; /* 1 function */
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
} S_type10690; /* at least 0x174 bytes */
```

```c
typedef struct S_setupTiledLayer_arg0 {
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
} S_setupTiledLayer_arg0; /* at least 0x34 bytes */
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
typedef struct S_actorLocalToWorldPos_arg1 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 1 function */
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
} S_actorLocalToWorldPos_arg1; /* at least 0xFC bytes */
```

```c
typedef struct S_getNodeWorldPos_arg0 {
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
} S_getNodeWorldPos_arg0; /* at least 0xFC bytes */
```

```c
typedef struct S_initSpriteTileUVs_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s16 unk_14; /* 1 function; also u8 at 0x15 */
    /* 0x16 */ s16 unk_16; /* 1 function; also u8 at 0x17 */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_releasePoolNode_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_initSpriteTileUVs_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type6248 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type6249 *unk_2C; /* 1 function */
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
} S_type6248; /* at least 0x530 bytes */
```

```c
typedef struct S_type9015 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type9016 *unk_2C; /* 1 function */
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
} S_type9015; /* at least 0x530 bytes */
```

```c
typedef struct S_type9262 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type9263 *unk_2C; /* 1 function */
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
} S_type9262; /* at least 0x530 bytes */
```

```c
typedef struct S_type9963 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type9964 *unk_2C; /* 1 function */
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
} S_type9963; /* at least 0x530 bytes */
```

```c
typedef struct S_type10503 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_D_80086670_2C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_type10506 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_type10509 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x254];
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ u8 unk_294[0x28];
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
} S_type10503; /* at least 0x2C4 bytes */
```

```c
typedef struct S_type12011 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_type12012 *unk_10; /* 1 function */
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
} S_type12011; /* at least 0x90 bytes */
```

```c
typedef struct S_func_8016499C_code_8016499C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1A];
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x70];
    /* 0xC0 */ u16 unk_C0; /* 1 function */
    /* 0xC2 */ u8 unk_C2[0xA2];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x8];
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ s32 unk_174; /* 1 function */
    /* 0x178 */ s32 unk_178; /* 1 function */
} S_func_8016499C_code_8016499C_arg0; /* at least 0x17C bytes */
```

```c
typedef struct S_type8309 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_carryPlayerWithPlatform_ret *unk_10; /* 1 function */
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_carryPlayerWithPlatform_ret *unk_28; /* 1 function */
    /* 0x2C */ struct S_carryPlayerWithPlatform_ret *unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type8309; /* at least 0x4C bytes */
```

```c
typedef struct S_type8865 {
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
} S_type8865; /* at least 0x64 bytes */
```

```c
typedef struct S_processSoundRequest_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_allocSoundEntity_arg3 *unk_10; /* 1 function */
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
typedef struct S_type9052 {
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
} S_type9052; /* at least 0xB8 bytes */
```

```c
typedef struct S_type9504 {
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
} S_type9504; /* at least 0x48 bytes */
```

```c
typedef struct S_type10360 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_type10361 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_type10362 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x244];
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ u8 unk_294[0x28];
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
} S_type10360; /* at least 0x2C4 bytes */
```

```c
typedef struct S_type12083 {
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
} S_type12083; /* at least 0x84 bytes */
```

```c
typedef struct S_sampleSegmentAtTime_arg1 {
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
} S_sampleSegmentAtTime_arg1; /* at least 0x30 bytes */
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
typedef struct S_type5295 {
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
} S_type5295; /* at least 0x20 bytes */
```

```c
typedef struct S_type5305 {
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
} S_type5305; /* at least 0x20 bytes */
```

```c
typedef struct S_type5794 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_findEntryNode_arg1 *unk_10; /* 1 function */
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
} S_type5794; /* at least 0x75 bytes */
```

```c
typedef struct S_type5836 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_findEntryNode_arg1 *unk_10; /* 1 function */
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
} S_type5836; /* at least 0x75 bytes */
```

```c
typedef struct S_type6001 {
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
} S_type6001; /* at least 0x8E bytes */
```

```c
typedef struct S_type6708 {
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
} S_type6708; /* at least 0x6C bytes */
```

```c
typedef struct S_type6709 {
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
} S_type6709; /* at least 0x6C bytes */
```

```c
typedef struct S_D_8023D528_0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x38];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x98];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ struct S_carryPlayerWithPlatform_ret *unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
} S_D_8023D528_0; /* at least 0x114 bytes */
```

```c
typedef struct S_type7297 {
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
} S_type7297; /* at least 0x6C bytes */
```

```c
typedef struct S_type7298 {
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
} S_type7298; /* at least 0x6C bytes */
```

```c
typedef struct S_type7684 {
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
} S_type7684; /* at least 0x2C bytes */
```

```c
typedef struct S_type7837 {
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
} S_type7837; /* at least 0x6C bytes */
```

```c
typedef struct S_type7838 {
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
} S_type7838; /* at least 0x6C bytes */
```

```c
typedef struct S_type8042 {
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
} S_type8042; /* at least 0x6C bytes */
```

```c
typedef struct S_type8043 {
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
} S_type8043; /* at least 0x6C bytes */
```

```c
typedef struct S_type8228 {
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
} S_type8228; /* at least 0x4C bytes */
```

```c
typedef struct S_type8281 {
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
} S_type8281; /* at least 0x2C bytes */
```

```c
typedef struct S_type8718 {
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
} S_type8718; /* at least 0x2C bytes */
```

```c
typedef struct S_type9181 {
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
} S_type9181; /* at least 0x2C bytes */
```

```c
typedef struct S_type9279 {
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
} S_type9279; /* at least 0x2C bytes */
```

```c
typedef struct S_type9626 {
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
} S_type9626; /* at least 0x2C bytes */
```

```c
typedef struct S_type9744 {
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
} S_type9744; /* at least 0x2C bytes */
```

```c
typedef struct S_type10293 {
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
} S_type10293; /* at least 0x2C bytes */
```

```c
typedef struct S_type10668 {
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
} S_type10668; /* at least 0x2C bytes */
```

```c
typedef struct S_type11111 {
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
} S_type11111; /* at least 0x2C bytes */
```

```c
typedef struct S_type11365 {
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
} S_type11365; /* at least 0x2C bytes */
```

```c
typedef struct S_type11831 {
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
} S_type11831; /* at least 0x2C bytes */
```

```c
typedef struct S_type12229 {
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
} S_type12229; /* at least 0x6C bytes */
```

```c
typedef struct S_type12230 {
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
} S_type12230; /* at least 0x6C bytes */
```

```c
typedef struct S_type12314 {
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
} S_type12314; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80161454_code_80161454_arg0 {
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
} S_func_80161454_code_80161454_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_type5837 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ struct S_findEntryNode_arg1 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type5837; /* at least 0x38 bytes */
```

```c
typedef struct S_type6060 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_carryPlayerWithPlatform_ret *unk_0C; /* 1 function */
    /* 0x10 */ struct S_carryPlayerWithPlatform_ret *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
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
} S_type6060; /* at least 0x78 bytes */
```

```c
typedef struct S_type6084 {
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
} S_type6084; /* at least 0x4C bytes */
```

```c
typedef struct S_type6099 {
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
} S_type6099; /* at least 0x60 bytes */
```

```c
typedef struct S_stepArcBounce_arg1 {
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
} S_stepArcBounce_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_type6282 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_carryPlayerWithPlatform_ret *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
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
} S_type6282; /* at least 0x78 bytes */
```

```c
typedef struct S_initChildFromParent_arg0 {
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
} S_initChildFromParent_arg0; /* at least 0x56 bytes */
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
typedef struct S_linkSpawnedEnemy_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_linkSpawnedEnemy_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_linkSpawnedEnemy_arg0_38 *unk_38; /* 1 function */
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
} S_linkSpawnedEnemy_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_80246644_code_80240000_E91A0_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_80246644_code_80240000_E91A0_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80246644_code_80240000_E91A0_arg0_38 *unk_38; /* 1 function */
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
} S_func_80246644_code_80240000_E91A0_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_initTimedEffectActor_ret {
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
} S_initTimedEffectActor_ret; /* at least 0xB8 bytes */
```

```c
typedef struct S_setCameraSpeedOverride_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_setCameraSpeedOverride_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_pointTriDistance_arg1 {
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
} S_pointTriDistance_arg1; /* at least 0x16 bytes */
```

```c
typedef struct S_turnActorTowardHeading_arg0 {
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
} S_turnActorTowardHeading_arg0; /* at least 0x56 bytes */
```

```c
typedef struct S_angleToRotMatrixOrder0_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_angleToRotMatrixOrder0_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_angleToRotMatrixOrder1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_angleToRotMatrixOrder1_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_buildRotationMatrix_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_buildRotationMatrix_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_angleToRotMatrix_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_angleToRotMatrix_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_matrixMultiply_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_matrixMultiply_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_matrixMultiply_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_matrixMultiply_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_scaleMatrixRows_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_scaleMatrixRows_arg0; /* at least 0x12 bytes */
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
typedef struct S_func_801613B4_code_801613B4_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_801613B4_code_801613B4_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_type5713 {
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
} S_type5713; /* at least 0x30 bytes */
```

```c
typedef struct S_updateTrackMotion_arg0 {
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
} S_updateTrackMotion_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_stepArcJump_arg2 {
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
} S_stepArcJump_arg2; /* at least 0x54 bytes */
```

```c
typedef struct S_func_801F085C_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_carryPlayerWithPlatform_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_carryPlayerWithPlatform_ret *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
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
typedef struct S_type7600 {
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
} S_type7600; /* at least 0x68 bytes */
```

```c
typedef struct S_type7601 {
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
} S_type7601; /* at least 0x68 bytes */
```

```c
typedef struct S_type7846 {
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
} S_type7846; /* at least 0x30 bytes */
```

```c
typedef struct S_type7858 {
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
} S_type7858; /* at least 0x34 bytes */
```

```c
typedef struct S_type7895 {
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
} S_type7895; /* at least 0x34 bytes */
```

```c
typedef struct S_initEnemyComponent_ret {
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
} S_initEnemyComponent_ret; /* at least 0xB8 bytes */
```

```c
typedef struct S_type8632 {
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
} S_type8632; /* at least 0x30 bytes */
```

```c
typedef struct S_type9783 {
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
    /* 0x70 */ struct S_type9786 *unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
} S_type9783; /* at least 0x80 bytes */
```

```c
typedef struct S_type10691 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_findEntryNode_arg1 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4C];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x36];
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0xC];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_type10691; /* at least 0xB8 bytes */
```

```c
typedef struct S_type10819 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_type10822 *unk_14; /* 1 function */
    /* 0x18 */ struct S_type10823 *unk_18; /* 1 function */
    /* 0x1C */ struct S_type10824 *unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x120];
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ u8 unk_14C[0x24];
    /* 0x170 */ s32 unk_170; /* 1 function */
} S_type10819; /* at least 0x174 bytes */
```

```c
typedef struct S_type11580 {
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
} S_type11580; /* at least 0x30 bytes */
```

```c
typedef struct S_type12177 {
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
} S_type12177; /* at least 0x68 bytes */
```

```c
typedef struct S_type12178 {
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
} S_type12178; /* at least 0x68 bytes */
```

```c
typedef struct S_aimCameraAtPoint_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function; also u8 at 0x7 */
    /* 0x08 */ s32 unk_08; /* 1 function; also u8 at 0xB */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_aimCameraAtPoint_arg0; /* at least 0x54 bytes */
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
typedef struct S_releaseObjectResources_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_releaseEntryHandle_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_releaseVertexArrayEntry_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_releaseObjectResources_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_releaseObjectResources_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_getBoundsOutcode_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
} S_getBoundsOutcode_arg0; /* at least 0x10 bytes */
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
typedef struct S_setSoundEmitterState_arg0 {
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
} S_setSoundEmitterState_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_updateShotActor_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_collectItemsNear_arg0 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xA];
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ struct S_updateShotActor_arg0_50 *unk_50; /* 1 function */
} S_updateShotActor_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type5743 {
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
} S_type5743; /* at least 0x30 bytes */
```

```c
typedef struct S_spawnEffectBurst_arg0 {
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
} S_spawnEffectBurst_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_type5976 {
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
} S_type5976; /* at least 0x28 bytes */
```

```c
typedef struct S_type5978 {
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
} S_type5978; /* at least 0x28 bytes */
```

```c
typedef struct S_type6046 {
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
} S_type6046; /* at least 0x7C bytes */
```

```c
typedef struct S_type6269 {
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
} S_type6269; /* at least 0x60 bytes */
```

```c
typedef struct S_type7478 {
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
} S_type7478; /* at least 0x38 bytes */
```

```c
typedef struct S_type7980 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_type7980; /* at least 0x34 bytes */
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
typedef struct S_type8397 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_carryPlayerWithPlatform_ret *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type8397; /* at least 0x38 bytes */
```

```c
typedef struct S_findNearestPathSegmentPoint_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_findNearestPathSegmentPoint_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x44];
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_findNearestPathSegmentPoint_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_type9331 {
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
} S_type9331; /* at least 0x64 bytes */
```

```c
typedef struct S_type9582 {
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
} S_type9582; /* at least 0x34 bytes */
```

```c
typedef struct S_type9810 {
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
} S_type9810; /* at least 0x58 bytes */
```

```c
typedef struct S_type9840 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x60];
    /* 0x70 */ struct S_type9843 *unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ struct S_type9844 *unk_80; /* 1 function */
    /* 0x84 */ struct S_type9852 *unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
} S_type9840; /* at least 0x8C bytes */
```

```c
typedef struct S_type9848 {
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
} S_type9848; /* at least 0x58 bytes */
```

```c
typedef struct S_type9849 {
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
} S_type9849; /* at least 0x58 bytes */
```

```c
typedef struct S_type9859 {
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
} S_type9859; /* at least 0x58 bytes */
```

```c
typedef struct S_type9860 {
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
} S_type9860; /* at least 0x58 bytes */
```

```c
typedef struct S_initEnemyCountGate_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_initEnemyCountGate_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_initEnemyCountGate_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_initEnemyCountGate_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_updateEnemyPresence_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_updateEnemyPresence_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_updateEnemyPresence_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_updateEnemyPresence_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802446FC_code_80240000_CA5E0_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802446FC_code_80240000_CA5E0_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_802446FC_code_80240000_CA5E0_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802446FC_code_80240000_CA5E0_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_setupEnemyActor_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_setupEnemyActor_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_setupEnemyActor_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_setupEnemyActor_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_func_802450E4_code_80240000_D9890_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802450E4_code_80240000_D9890_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_802450E4_code_80240000_D9890_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802450E4_code_80240000_D9890_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type11074 {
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
} S_type11074; /* at least 0x30 bytes */
```

```c
typedef struct S_activateSpawnedEnemy_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_activateSpawnedEnemy_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_activateSpawnedEnemy_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_activateSpawnedEnemy_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type11236 {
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
} S_type11236; /* at least 0x34 bytes */
```

```c
typedef struct S_func_802457F4_code_80240000_101A70_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ struct S_func_802457F4_code_80240000_101A70_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ struct S_func_802457F4_code_80240000_101A70_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x6];
    /* 0x42 */ u16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x2];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_802457F4_code_80240000_101A70_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_initEffectEmitter_ret {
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
} S_initEffectEmitter_ret; /* at least 0x114 bytes */
```

```c
typedef struct S_type11962 {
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
} S_type11962; /* at least 0x48 bytes */
```

```c
typedef struct S_type11984 {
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
} S_type11984; /* at least 0x48 bytes */
```

```c
typedef struct S_type12136 {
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
} S_type12136; /* at least 0x38 bytes */
```

```c
typedef struct S_type12208 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12208; /* at least 0x20 bytes */
```

```c
typedef struct S_type12242 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12242; /* at least 0x20 bytes */
```

```c
typedef struct S_type12256 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12256; /* at least 0x20 bytes */
```

```c
typedef struct S_type12274 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type12274; /* at least 0x20 bytes */
```

```c
typedef struct S_getPathClearanceAt_arg1 {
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
} S_getPathClearanceAt_arg1; /* at least 0x58 bytes */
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
typedef struct S_checkSegmentPairCollision_arg2 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x80];
    /* 0xA0 */ u16 unk_A0; /* 1 function */
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
} S_checkSegmentPairCollision_arg2; /* at least 0xA8 bytes */
```
