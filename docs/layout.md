# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 96 bytes |  | 0 | 0 |
| `main` | `0x00001060` | `0x80000460` | 413,296 bytes |  | 1,037: `func_80000460`, `func_800004F0`, `func_800005D4`, `func_8000068C`, `func_8000079C`, … | 925 |
| `code_8015C000` | `0x00075510` | `0x8015C000` | 91,744 bytes |  | 274: `func_8015C000`, `func_8015C0B0`, `func_8015C110`, `func_8015C19C`, `func_8015C1EC`, … | 265 |
| `code_80232010` | `0x000A9550` | `0x80232010` | 31,520 bytes | `inferred_slot_A9550` | 142: `func_80232010_code_80232010`, `func_80232110`, `func_802322E0_code_80232010`, `func_802322F4_code_80232010`, `func_8023232C`, … | 141 |
| `code_80232018_B42F8` | `0x000B42F8` | `0x80232018` | 30,920 bytes | `inferred_slot_A9550` | 148: `func_8019ADE8`, [func\_8019AED4](../src/code_80232018_B42F8/func_8019AED4.c "[[func_8019AED4]]"), `func_80232314_code_80232018_B42F8`, `func_8023234C_code_80232018_B42F8`, `func_802323FC_code_80232018_B42F8`, … | 0 |
| `code_80232018_BF808` | `0x000BF808` | `0x80232018` | 21,496 bytes | `inferred_slot_A9550` | 79: `func_801A62F8`, `func_801A6380`, `func_801A652C`, `func_801A657C`, `func_801A65B4`, … | 0 |
| `code_801AC9D8` | `0x000C5EE8` | `0x801AC9D8` | 41,272 bytes |  | 53: `func_801AC9D8`, `func_801ACA54`, `func_801ACCE4`, `func_801AD138`, `func_801AD4CC`, … | 9 |
| `code_80240000_D1E20` | `0x000D1E20` | `0x80240000` | 25,728 bytes | `inferred_slot_D1E20` | 62: `func_801B8910`, `func_801B896C`, `func_801B8988`, `func_801B89E8`, `func_801B8A48`, … | 0 |
| `code_801C0380` | `0x000D9890` | `0x801C0380` | 94,496 bytes |  | 123: `func_801C0380`, `func_801C040C`, `func_801C0428`, `func_801C0494`, `func_801C04C8`, … | 15 |
| `code_80240000_F2B90` | `0x000F2B90` | `0x80240000` | 34,960 bytes | `inferred_slot_D1E20` | 134: `func_80240000`, `func_80240008`, `func_80240010`, `func_80240084`, `func_802400A0`, … | 130 |
| `code_801E38B8` | `0x000FCDC8` | `0x801E38B8` | 46,120 bytes |  | 70: `func_801E38B8`, `func_801E394C`, `func_801E3954`, `func_801E3AA4`, `func_801E3BD8`, … | 7 |
| `code_80240000_109C50` | `0x00109C50` | `0x80240000` | 25,600 bytes | `inferred_slot_D1E20` | 74: `func_801F0740`, `func_801F0760`, `func_801F07AC`, `func_801F07C8`, `func_801F07D0`, … | 0 |
| `code_80240000_112060` | `0x00112060` | `0x80240000` | 31,872 bytes | `inferred_slot_D1E20` | 79: `func_801F8B50`, `func_801F8B7C`, [func\_801F8B98](../src/code_80240000_112060/func_801F8B98.c "[[func_801F8B98]]"), `func_802400EC_code_80240000_112060`, `func_80240190_code_80240000_112060`, … | 0 |
| `code_80202EB0` | `0x0011C3C0` | `0x80202EB0` | 44,960 bytes |  | 51: `func_80202EB0`, `func_80202EF8`, `func_80203988`, `func_80203BFC`, `func_80203EC8`, … | 6 |
| `code_80240000_1285A0` | `0x001285A0` | `0x80240000` | 54,336 bytes | `inferred_slot_D1E20` | 114: `func_8020F090`, [func\_8024044C\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_8024044C_code_80240000_1285A0.c "[[func_8024044C_code_80240000_1285A0]]"), [func\_80240664\_code\_80240000\_1285A0](../src/code_80240000_1285A0/func_80240664_code_80240000_1285A0.c "[[func_80240664_code_80240000_1285A0]]"), `func_80240AE4_code_80240000_1285A0`, `func_80240AEC_code_80240000_1285A0`, … | 0 |
| `code_80240008` | `0x00137A88` | `0x80240008` | 22,104 bytes | `inferred_slot_D1E20` | 47: `func_8021E578`, [func\_802400B8\_code\_80240008](../src/code_80240008/func_802400B8_code_80240008.c "[[func_802400B8_code_80240008]]"), `func_802403D8_code_80240008`, `func_8024047C_code_80240008`, `func_802404D4_code_80240008`, … | 0 |
