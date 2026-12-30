# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 41: `osEepromLongWrite`, `__osDisableInt`, `osCreatePiManager`, `osAiSetFrequency`, `__osPackReadData`, … | 18,456 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 9: `__osRestoreInt`, `__osProbeTLB`, `func_80044F00`, `osGetCount`, `func_80044F20`, … | 432 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 4: `guLookAtF`, `osGetTime`, `__osTimerServicesInit`, `osPfsIsPlug` | 1,492 bytes |
| libultra handwritten assembly | libultra 2.0K–2.0L | 4: `func_8003FC00`, `func_8003FC60`, `func_8003FDC0`, `func_80044F60` | 348 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_800472D8`, `func_800473D4`, `func_80047610` | 476 bytes |
| libultra 2.0D |  | 2: `__osEPiRawStartDma`, `__osEnqueueAndYield` | 756 bytes |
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
| `0x8003BE60` | `osEepromLongWrite` | `osEepromLongWrite` | decompals/ultralib e24c836796df | Writes several consecutive 8-byte EEPROM blocks from a buffer, waiting between block writes. | Exact bytes |
| `0x8003BFC0` | `__osDisableInt` | `__osDisableInt` | decompals/ultralib e24c836796df | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x8003C030` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8003C050` | `osCreatePiManager` | `osCreatePiManager` | decompals/ultralib e24c836796df | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x8003C1E0` | `__osEPiRawStartDma` | `__osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA for a device given its handle, setting its bus timings, without locking. | Exact bytes |
| `0x8003C930` | `osAiSetFrequency` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8003CAF0` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8003CBA0` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x8003CC20` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8003CCA0` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8003CE94` | `__osPackReadData` | `__osPackReadData` | decompals/ultralib e24c836796df | Builds the joybus command block to read controller buttons and sticks. | Exact bytes |
| `0x8003CF50` | `osContInit` | `osContInit` | decompals/ultralib e24c836796df | Initialises the serial interface and controllers, reporting which are present. | Exact bytes |
| `0x8003D1A0` | `__osPackRequestData` | `__osPackRequestData` | decompals/ultralib e24c836796df | Builds the joybus command block to query controllers' status. | Exact bytes |
| `0x8003D2C0` | `func_8003D2C0` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8003D2D0` | `guLookAtF` | `guLookAtF` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8003D650` | `guLookAt` | `guLookAt` | decompals/ultralib e24c836796df | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8003D9E0` | `guPerspectiveF` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8003DB90` | `guPerspective` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8003DF00` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8003DFA0` | `strchr` | `strchr` | decompals/ultralib e24c836796df | Returns a pointer to the first occurrence of a character in a string, or NULL. | Exact bytes |
| `0x8003E4C0` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8003ED30` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x8003EDC0` | `osSetTimer` | `osSetTimer` | decompals/ultralib e24c836796df | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Exact bytes |
| `0x8003EEF0` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8003F080` | `__osSetTimerIntr` | `__osSetTimerIntr` | decompals/ultralib e24c836796df | Programs the CPU compare register for the next timer interrupt. | Exact bytes |
| `0x8003F210` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x8003FC00` | `func_8003FC00` | `guMtxIdent` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FC60` | `func_8003FC60` | `guMtxIdentF` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FCC0` | `guMtxF2L` | `guMtxF2L` | libultra handwritten assembly | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8003FD40` | `guMtxL2F` | `guMtxL2F` | libultra handwritten assembly | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x8003FDC0` | `func_8003FDC0` | `guScale` | libultra handwritten assembly |  | Exact bytes |
| `0x80040290` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x8004059C` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x800406C0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8004086C` | `__osPfsReleasePages` | `__osPfsReleasePages` | libultra C library | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x800408E0` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x80040D20` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x80040EC0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80041080` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80041290` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x80041488` | `__osPfsCheckRamArea` | `__osPfsCheckRamArea` | decompals/ultralib e24c836796df | Tests that a Controller Pak's memory can be written and read back. | Exact bytes |
| `0x80041560` | `osPfsRepairId` | `osPfsRepairId` | decompals/ultralib e24c836796df | Repairs a Controller Pak's ID area from its backup copies. | Exact bytes |
| `0x800415C0` | `__osPfsGetStatus` | `__osPfsGetStatus` | decompals/ultralib e24c836796df | Returns whether a Controller Pak is inserted in a controller. | Exact bytes |
| `0x800416B0` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x80041744` | `__osPfsGetOneChannelData` | `__osPfsGetOneChannelData` | decompals/ultralib e24c836796df | Reads one channel's reply from a Controller Pak query. | Exact bytes |
| `0x80041F8C` | `__osPfsRWInode` | `__osPfsRWInode` | decompals/ultralib e24c836796df | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x800422D0` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x800424C0` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x80042AD0` | `osEepromRead` | `osEepromRead` | decompals/ultralib e24c836796df | Reads one 8-byte block of the cartridge EEPROM at the given block address. | Exact bytes |
| `0x8004371C` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra 2.0D | Saves the running thread's context, queues it and dispatches the next thread. | Exact bytes |
| `0x80043824` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8004386C` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80044080` | `bcmp` | `bcmp` | libultra handwritten assembly | Compares two byte buffers of a given length, returning zero if they are equal. | Exact bytes |
| `0x80044190` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x800444B0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x80044A30` | `_Putfld` | `_Putfld` | decompals/ultralib e24c836796df | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Exact bytes |
| `0x80044F00` | `func_80044F00` | `__osGetCause` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F10` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F20` | `func_80044F20` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F30` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F50` | `func_80044F50` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80044F60` | `func_80044F60` | `__osSetWatchLo` | libultra handwritten assembly |  | Exact bytes |
| `0x80045200` | `osDestroyThread` | `osDestroyThread` | decompals/ultralib e24c836796df | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Exact bytes |
| `0x800452E0` | `func_800452E0` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x80045340` | `func_80045340` | `osUnmapTLBAll` | libultra handwritten assembly |  | Exact bytes |
| `0x800454C0` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x80045A20` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80045CE0` | `osPfsIsPlug` | `osPfsIsPlug` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x80045E5C` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x80045FC0` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x80046210` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x8004665C` | `_Ldunscale` | `_Ldunscale` | decompals/ultralib e24c836796df | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Exact bytes |
| `0x800466F4` | `_Genld` | `_Genld` | decompals/ultralib e24c836796df | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Exact bytes |
| `0x80046CC0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x80046D44` | `lldiv` | `lldiv` | decompals/ultralib e24c836796df | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x800472D8` | `func_800472D8` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x800473D4` | `func_800473D4` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80047610` | `func_80047610` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
