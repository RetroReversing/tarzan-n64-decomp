# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 59: [osEepromProbe](../src/libultra/osEepromProbe.c "[[osEepromProbe]]"), [osEepromLongRead](../src/libultra/osEepromLongRead.c "[[osEepromLongRead]]"), [\_\_osDevMgrMain](../src/controller/__osDevMgrMain.c "[[__osDevMgrMain]]"), [osPiStartDma](../src/libultra/osPiStartDma.c "[[osPiStartDma]]"), [osAiSetNextBuffer](../src/libultra/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]"), … | 14,412 bytes |
| decompals/ultralib e24c836796df |  | 41: `osEepromLongWrite`, `func_8003BFC0`, `osCreatePiManager`, `osAiSetFrequency`, `__osPackReadData`, … | 18,456 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 9: `func_8003C030`, `func_8003F210`, `func_80044F00`, `func_80044F10`, `func_80044F20`, … | 432 bytes |
| libc |  | 5: [strlen](../src/libultra/strlen.c "[[strlen]]"), [memcpy](../src/libultra/memcpy.c "[[memcpy]]"), [sprintf](../src/libultra/sprintf.c "[[sprintf]]"), [proutSprintf](../src/libultra/proutSprintf.c "[[proutSprintf]]"), [strcpy](../src/libultra/strcpy.c "[[strcpy]]") | 416 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 4: `guLookAtF`, `osGetTime`, `__osTimerServicesInit`, `osPfsIsPlug` | 1,492 bytes |
| libultra handwritten assembly | libultra 2.0K–2.0L | 4: `func_8003FC00`, `func_8003FC60`, `func_8003FDC0`, `func_80044F60` | 348 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_800472D8`, `func_800473D4`, `func_80047610` | 476 bytes |
| libultra 2.0D |  | 2: `__osEPiRawStartDma`, `func_8004371C` | 756 bytes |
| libultra C library | libultra 2.0J–2.0L | 2: `__osPfsReleasePages`, `ldiv` | 236 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_8003D2C0` | 8 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra handwritten assembly | scheduled MGU fixed-point packer | 1: `guMtxF2L` | 100 bytes |
| libultra handwritten assembly | scheduled MGU fixed-point unpacker | 1: `guMtxL2F` | 108 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | period GNU assembler: move -> addu | 1: `bcmp` | 272 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra handwritten assembly | scheduled MGU float matrix product | 1: `guMtxCatF` | 240 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x8003BDE0` | [osEepromProbe](../src/libultra/osEepromProbe.c "[[osEepromProbe]]") | `osEepromProbe` | libultra | Checks for a cartridge EEPROM and returns its type (4Kbit or 16Kbit), or 0 if none is present. | Its name |
| `0x8003BE60` | `osEepromLongWrite` | `osEepromLongWrite` | decompals/ultralib e24c836796df | Writes several consecutive 8-byte EEPROM blocks from a buffer, waiting between block writes. | Exact bytes |
| `0x8003BF50` | [osEepromLongRead](../src/libultra/osEepromLongRead.c "[[osEepromLongRead]]") | `osEepromLongRead` | libultra | Reads several consecutive 8-byte EEPROM blocks into a buffer through the serial interface. | Its name |
| `0x8003BFC0` | `func_8003BFC0` | `__osDisableInt` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x8003C030` | `func_8003C030` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8003C050` | `osCreatePiManager` | `osCreatePiManager` | decompals/ultralib e24c836796df | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x8003C1E0` | `__osEPiRawStartDma` | `__osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA for a device given its handle, setting its bus timings, without locking. | Exact bytes |
| `0x8003C3D0` | [\_\_osDevMgrMain](../src/controller/__osDevMgrMain.c "[[__osDevMgrMain]]") | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x8003C880` | [osPiStartDma](../src/libultra/osPiStartDma.c "[[osPiStartDma]]") | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x8003C930` | `osAiSetFrequency` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8003CA50` | [osAiSetNextBuffer](../src/libultra/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | `osAiSetNextBuffer` | libultra | Queues an audio buffer for DMA to the audio interface; returns -1 if the interface is busy. | Its name |
| `0x8003CAF0` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8003CBA0` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x8003CC20` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8003CCA0` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8003CCD0` | [osContStartQuery](../src/libultra/osContStartQuery.c "[[osContStartQuery]]") | `osContStartQuery` | libultra | Starts reading controller status over the serial interface. | Its name |
| `0x8003CD50` | [osContGetQuery](../src/libultra/osContGetQuery.c "[[osContGetQuery]]") | `osContGetQuery` | libultra | Reads the controller status results after osContStartQuery completes. | Its name |
| `0x8003CD70` | [osContStartReadData](../src/libultra/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x8003CDF8` | [osContGetReadData](../src/libultra/osContGetReadData.c "[[osContGetReadData]]") | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x8003CE94` | `__osPackReadData` | `__osPackReadData` | decompals/ultralib e24c836796df | Builds the joybus command block to read controller buttons and sticks. | Exact bytes |
| `0x8003CF50` | `osContInit` | `osContInit` | decompals/ultralib e24c836796df | Initialises the serial interface and controllers, reporting which are present. | Exact bytes |
| `0x8003D1A0` | `__osPackRequestData` | `__osPackRequestData` | decompals/ultralib e24c836796df | Builds the joybus command block to query controllers' status. | Exact bytes |
| `0x8003D260` | [osVirtualToPhysical](../src/libultra/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x8003D2C0` | `func_8003D2C0` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8003D2D0` | `guLookAtF` | `guLookAtF` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8003D650` | `guLookAt` | `guLookAt` | decompals/ultralib e24c836796df | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8003D9E0` | `guPerspectiveF` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8003DB90` | `guPerspective` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8003DF00` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8003DFA0` | `strchr` | `strchr` | decompals/ultralib e24c836796df | Returns a pointer to the first occurrence of a character in a string, or NULL. | Exact bytes |
| `0x8003DFE0` | [strlen](../src/libultra/strlen.c "[[strlen]]") | `strlen` | libc | Returns the length of a NUL-terminated string. | Its name |
| `0x8003E004` | [memcpy](../src/libultra/memcpy.c "[[memcpy]]") | `memcpy` | libc | Copies a given number of bytes from source to destination and returns the destination. | Its name |
| `0x8003E030` | [sprintf](../src/libultra/sprintf.c "[[sprintf]]") | `sprintf` | libc | Formats text into a string like the C library sprintf; returns the number of characters written. | Its name |
| `0x8003E088` | [proutSprintf](../src/libultra/proutSprintf.c "[[proutSprintf]]") | `proutSprintf` | libc | Output callback for sprintf: copies formatted characters into the destination string. | Its name |
| `0x8003E0F0` | [osCreateMesgQueue](../src/libultra/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x8003E120` | [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]") | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x8003E260` | [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]") | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x8003E390` | [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]") | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x8003E4C0` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8003E570` | [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]") | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x8003E77C` | [osSpTaskStartGo](../src/libultra/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x8003E7D0` | [osSpTaskYielded](../src/libultra/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x8003E820` | [\_\_osSiRawStartDma](../src/libultra/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x8003E9C0` | [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]") | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x8003EAB0` | [osSetThreadPri](../src/libultra/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x8003EB80` | [osStartThread](../src/libultra/osStartThread.c "[[osStartThread]]") | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x8003ECA0` | [\_\_osDequeueThread](../src/libultra/__osDequeueThread.c "[[__osDequeueThread]]") | `__osDequeueThread` | libultra | Removes a thread from a thread queue. | Its name |
| `0x8003ECE0` | [osYieldThread](../src/libultra/osYieldThread.c "[[osYieldThread]]") | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x8003ED30` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x8003EDC0` | `osSetTimer` | `osSetTimer` | decompals/ultralib e24c836796df | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Exact bytes |
| `0x8003EEF0` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8003EF44` | [\_\_osTimerInterrupt](../src/libultra/__osTimerInterrupt.c "[[__osTimerInterrupt]]") | `__osTimerInterrupt` | libultra | Handles the timer interrupt: fires expired timers and schedules the next. | Its name |
| `0x8003F080` | `__osSetTimerIntr` | `__osSetTimerIntr` | decompals/ultralib e24c836796df | Programs the CPU compare register for the next timer interrupt. | Exact bytes |
| `0x8003F100` | [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x8003F210` | `func_8003F210` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x8003F2D0` | [osCreateViManager](../src/libultra/osCreateViManager.c "[[osCreateViManager]]") | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x8003F470` | [viMgrMain](../src/libultra/viMgrMain.c "[[viMgrMain]]") | `viMgrMain` | libultra | The VI manager thread's main loop: on each retrace it applies pending VI changes and sends retrace messages. | Its name |
| `0x8003F610` | [osViSetEvent](../src/libultra/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8003F670` | [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]") | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8003F6C0` | [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x8003F830` | [osViSwapBuffer](../src/libultra/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8003FB90` | [osViBlack](../src/libultra/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x8003FC00` | `func_8003FC00` | `guMtxIdent` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FC60` | `func_8003FC60` | `guMtxIdentF` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FCC0` | `guMtxF2L` | `guMtxF2L` | libultra handwritten assembly | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8003FD40` | `guMtxL2F` | `guMtxL2F` | libultra handwritten assembly | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x8003FDC0` | `func_8003FDC0` | `guScale` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FE80` | [guMtxCatL](../src/libultra/guMtxCatL.c "[[guMtxCatL]]") | `guMtxCatL` | libultra | Multiplies two fixed-point 4x4 matrices. | Its name |
| `0x8003FF00` | [\_\_osMotorAccess](../src/controller/__osMotorAccess.c "[[__osMotorAccess]]") | `__osMotorAccess` | libultra | Turns a Rumble Pak's motor on or off. | Its name |
| `0x80040044` | [osMotorInit](../src/controller/osMotorInit.c "[[osMotorInit]]") | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x80040290` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x8004059C` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x800406C0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8004086C` | `__osPfsReleasePages` | `__osPfsReleasePages` | libultra C library | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x800408E0` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x80040D20` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x80040EC0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80041080` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80041190` | [osPfsNumFiles](../src/controller/osPfsNumFiles.c "[[osPfsNumFiles]]") | `osPfsNumFiles` | libultra | Reports the maximum and used number of notes on the Controller Pak. | Its name |
| `0x80041290` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x80041488` | `__osPfsCheckRamArea` | `__osPfsCheckRamArea` | decompals/ultralib e24c836796df | Tests that a Controller Pak's memory can be written and read back. | Exact bytes |
| `0x80041560` | `osPfsRepairId` | `osPfsRepairId` | decompals/ultralib e24c836796df | Repairs a Controller Pak's ID area from its backup copies. | Exact bytes |
| `0x800415C0` | `__osPfsGetStatus` | `__osPfsGetStatus` | decompals/ultralib e24c836796df | Returns whether a Controller Pak is inserted in a controller. | Exact bytes |
| `0x800416B0` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x80041744` | `__osPfsGetOneChannelData` | `__osPfsGetOneChannelData` | decompals/ultralib e24c836796df | Reads one channel's reply from a Controller Pak query. | Exact bytes |
| `0x800417D0` | [\_\_osPfsSelectBank](../src/libultra/__osPfsSelectBank.c "[[__osPfsSelectBank]]") | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x80041840` | [\_\_osSumcalc](../src/libultra/__osSumcalc.c "[[__osSumcalc]]") | `__osSumcalc` | libultra | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Its name |
| `0x80041874` | [\_\_osIdCheckSum](../src/controller/__osIdCheckSum.c "[[__osIdCheckSum]]") | `__osIdCheckSum` | libultra | Computes the two checksums of a Controller Pak ID block. | Its name |
| `0x800418B8` | [\_\_osRepairPackId](../src/controller/__osRepairPackId.c "[[__osRepairPackId]]") | `__osRepairPackId` | libultra | Rewrites a damaged Controller Pak ID block. | Its name |
| `0x80041BA4` | [\_\_osCheckPackId](../src/controller/__osCheckPackId.c "[[__osCheckPackId]]") | `__osCheckPackId` | libultra | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Its name |
| `0x80041D08` | [\_\_osGetId](../src/libultra/__osGetId.c "[[__osGetId]]") | `__osGetId` | libultra | Reads and validates the Controller Pak's ID block, repairing it if needed. | Its name |
| `0x80041ED4` | [\_\_osCheckId](../src/libultra/__osCheckId.c "[[__osCheckId]]") | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x80041F8C` | `__osPfsRWInode` | `__osPfsRWInode` | decompals/ultralib e24c836796df | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x800422D0` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x800424C0` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x800427E8` | [osInitialize](../src/libultra/osInitialize.c "[[osInitialize]]") | `osInitialize` | libultra | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Its name |
| `0x80042AD0` | `osEepromRead` | `osEepromRead` | decompals/ultralib e24c836796df | Reads one 8-byte block of the cartridge EEPROM at the given block address. | Exact bytes |
| `0x80042C68` | [\_\_osPackEepReadData](../src/libultra/__osPackEepReadData.c "[[__osPackEepReadData]]") | `__osPackEepReadData` | libultra | Builds the joybus command block to read an EEPROM block. | Its name |
| `0x80042CF0` | [osEepromWrite](../src/libultra/osEepromWrite.c "[[osEepromWrite]]") | `osEepromWrite` | libultra | Writes one 8-byte block of the cartridge EEPROM at the given block address. | Its name |
| `0x80042E58` | [\_\_osPackEepWriteData](../src/libultra/__osPackEepWriteData.c "[[__osPackEepWriteData]]") | `__osPackEepWriteData` | libultra | Builds the joybus command block to write an EEPROM block. | Its name |
| `0x80042F00` | [\_\_osEepStatus](../src/libultra/__osEepStatus.c "[[__osEepStatus]]") | `__osEepStatus` | libultra | Queries the EEPROM's presence and type through the joybus. | Its name |
| `0x8004371C` | `func_8004371C` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x80043824` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8004386C` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80043AB0` | [\_\_osSetGlobalIntMask](../src/libultra/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x80043AF0` | [\_\_osResetGlobalIntMask](../src/libultra/__osResetGlobalIntMask.c "[[__osResetGlobalIntMask]]") | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x80043C10` | [osPiGetCmdQueue](../src/libultra/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x80043C30` | [\_\_osEPiRawReadIo](../src/libultra/__osEPiRawReadIo.c "[[__osEPiRawReadIo]]") | `__osEPiRawReadIo` | libultra | Reads a 32-bit word from a PI device given its handle, without locking. | Its name |
| `0x80043DA0` | [\_\_osEPiRawWriteIo](../src/libultra/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") | `__osEPiRawWriteIo` | libultra | Writes a 32-bit word to a PI device given its handle, without locking. | Its name |
| `0x80044080` | `bcmp` | `bcmp` | libultra handwritten assembly | Compares two byte buffers of a given length, returning zero if they are equal. | Exact bytes |
| `0x80044190` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x800444B0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x80044A30` | `_Putfld` | `_Putfld` | decompals/ultralib e24c836796df | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Exact bytes |
| `0x80044F00` | `func_80044F00` | `__osGetCause` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F10` | `func_80044F10` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F20` | `func_80044F20` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F30` | `func_80044F30` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F50` | `func_80044F50` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F60` | `func_80044F60` | `__osSetWatchLo` | libultra handwritten assembly |  | Exact bytes |
| `0x80044FB0` | [\_\_osSpSetPc](../src/libultra/__osSpSetPc.c "[[__osSpSetPc]]") | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x80044FE0` | [\_\_osSpRawStartDma](../src/libultra/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x80045110` | [\_\_osContAddressCrc](../src/libultra/__osContAddressCrc.c "[[__osContAddressCrc]]") | `__osContAddressCrc` | libultra | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Its name |
| `0x8004517C` | [\_\_osContDataCrc](../src/libultra/__osContDataCrc.c "[[__osContDataCrc]]") | `__osContDataCrc` | libultra | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Its name |
| `0x80045200` | `osDestroyThread` | `osDestroyThread` | decompals/ultralib e24c836796df | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Exact bytes |
| `0x800452E0` | `func_800452E0` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x80045340` | `func_80045340` | `osUnmapTLBAll` | libultra handwritten assembly |  | Exact bytes |
| `0x80045390` | [\_\_osViInit](../src/libultra/__osViInit.c "[[__osViInit]]") | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x800454C0` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x800455C0` | [osPfsChecker](../src/controller/osPfsChecker.c "[[osPfsChecker]]") | `osPfsChecker` | libultra | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Its name |
| `0x80045A20` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80045CE0` | `osPfsIsPlug` | `osPfsIsPlug` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x80045E5C` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x80045FC0` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x80046210` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x8004665C` | `_Ldunscale` | `_Ldunscale` | decompals/ultralib e24c836796df | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Exact bytes |
| `0x800466F4` | `_Genld` | `_Genld` | decompals/ultralib e24c836796df | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Exact bytes |
| `0x80046CC0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x80046D44` | `lldiv` | `lldiv` | decompals/ultralib e24c836796df | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x800471D0` | [strcpy](../src/libultra/strcpy.c "[[strcpy]]") | `strcpy` | libc | Copies a NUL-terminated string to a destination and returns the destination. | Its name |
| `0x800472D8` | `func_800472D8` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x800473D4` | `func_800473D4` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80047610` | `func_80047610` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
