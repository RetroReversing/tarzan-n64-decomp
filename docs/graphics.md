# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 7: [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]"), [osViBlack](../progress/src/osViBlack.c "[[osViBlack]]"), … | 1,056 bytes | Its functions |
| decompals/ultralib e24c836796df |  | 3: `guLookAt`, `guPerspectiveF`, `guPerspective` | 1,788 bytes | Its functions |
| libultra handwritten assembly | libultra 2.0K–2.0L | 3: `func_8003FC00`, `func_8003FC60`, `func_8003FDC0` | 332 bytes | Its functions |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 1: `guLookAtF` | 896 bytes | Its functions |
| libultra handwritten assembly | scheduled MGU fixed-point packer | 1: `guMtxF2L` | 100 bytes | Its functions |
| libultra handwritten assembly | scheduled MGU fixed-point unpacker | 1: `guMtxL2F` | 108 bytes | Its functions |
| libultra handwritten assembly | scheduled MGU float matrix product | 1: `guMtxCatF` | 240 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80002490` | `renderEntryListsReset` |  | Its name | Matched C |
| `0x80017A94` | `func_80017A94` |  | Calls osViBlack | Matched C |
| `0x8001F690` | `func_8001F690` |  | Calls osViSetEvent | Matched C |
| `0x80021010` | [main](../progress/src/main.c "[[main]]") |  | Calls osViBlack | Matched C |
| `0x800213B8` | `func_800213B8` |  | Calls osViBlack, osViSetMode | Matched C |
| `0x8002149C` | `func_8002149C` |  | Calls osViBlack | Matched C |
| `0x80021684` | `func_80021684` |  | Calls osViBlack, osViSetMode, osViSetSpecialFeatures | Matched C |
| `0x80021C3C` | `func_80021C3C` |  | Calls guLookAt, guMtxCatL, guMtxL2F and 1 more | Matched C |
| `0x800220D4` | `func_800220D4` |  | Calls osViSwapBuffer | Not matched yet |
| `0x800221D4` | `func_800221D4` |  | Calls func_8003FC00, func_8003FDC0 | Matched C |
| `0x80026224` | `func_80026224` |  | Calls osViBlack | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8003D2D0` | `guLookAtF` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8003D650` | `guLookAt` | decompals/ultralib e24c836796df | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8003D9E0` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8003DB90` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8003F610` | [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8003F670` | [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]") | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8003F6C0` | [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x8003F830` | [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8003FB90` | [osViBlack](../progress/src/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x8003FC00` | `func_8003FC00` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FC60` | `func_8003FC60` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FCC0` | `guMtxF2L` | libultra handwritten assembly | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8003FD40` | `guMtxL2F` | libultra handwritten assembly | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x8003FDC0` | `func_8003FDC0` | libultra handwritten assembly |  | Exact bytes |
| `0x8003FE80` | [guMtxCatL](../progress/src/guMtxCatL.c "[[guMtxCatL]]") | libultra | Multiplies two fixed-point 4x4 matrices. | Its name |
| `0x80045390` | [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x800454C0` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
