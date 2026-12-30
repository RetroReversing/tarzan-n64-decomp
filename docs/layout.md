# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 96 bytes |  | 0 | 0 |
| `main` | `0x00001060` | `0x80000460` | 413,296 bytes |  | 1,037: [resetRunState](../src/scene/resetRunState.c "[[resetRunState]]"), [initGameSystems](../src/scene/initGameSystems.c "[[initGameSystems]]"), [waitForDialogInput](../src/scene/waitForDialogInput.c "[[waitForDialogInput]]"), [playDialogClip](../src/audio/playDialogClip.c "[[playDialogClip]]"), [clearBonusEntries](../src/scene/clearBonusEntries.c "[[clearBonusEntries]]"), … | 947 |
| `code_8015C000_65ED0` | `0x00065ED0` | `0x8015C000` | 40 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C000_code_8015C000_65ED0` | 1 |
| `code_8015C028` | `0x00065EF8` | `0x8015C028` | 40 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C028_code_8015C028` | 1 |
| `code_8015C050` | `0x00065F20` | `0x8015C050` | 180 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C050_code_8015C050` | 0 |
| `code_8015C104` | `0x00065FD4` | `0x8015C104` | 224 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C104_code_8015C104` | 1 |
| `code_8015C1F0` | `0x000660C0` | `0x8015C1F0` | 48 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C1F0_code_8015C1F0` | 1 |
| `code_8015C220` | `0x000660F0` | `0x8015C220` | 1,620 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C220_code_8015C220` | 0 |
| `code_8015C874` | `0x00066744` | `0x8015C874` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015C874\_code\_8015C874](../src/code_8015C874/func_8015C874_code_8015C874.c "[[func_8015C874_code_8015C874]]") | 1 |
| `code_8015C87C` | `0x0006674C` | `0x8015C87C` | 268 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C87C_code_8015C87C` | 0 |
| `code_8015C988` | `0x00066858` | `0x8015C988` | 272 bytes | `runtime_overlap_00065EC4` | 1: `func_8015C988_code_8015C988` | 0 |
| `code_8015CA98` | `0x00066968` | `0x8015CA98` | 168 bytes | `runtime_overlap_00065EC4` | 1: `func_8015CA98_code_8015CA98` | 1 |
| `code_8015CB40` | `0x00066A10` | `0x8015CB40` | 68 bytes | `runtime_overlap_00065EC4` | 1: `func_8015CB40_code_8015CB40` | 1 |
| `code_8015CB90` | `0x00066A60` | `0x8015CB90` | 36 bytes | `runtime_overlap_00065EC4` | 1: `func_8015CB90_code_8015CB90` | 1 |
| `code_8015CBB4` | `0x00066A84` | `0x8015CBB4` | 28 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CBB4\_code\_8015CBB4](../src/code_8015CBB4/func_8015CBB4_code_8015CBB4.c "[[func_8015CBB4_code_8015CBB4]]") | 1 |
| `code_8015CBD0` | `0x00066AA0` | `0x8015CBD0` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CBD0\_code\_8015CBD0](../src/code_8015CBD0/func_8015CBD0_code_8015CBD0.c "[[func_8015CBD0_code_8015CBD0]]") | 1 |
| `code_8015CBD8` | `0x00066AA8` | `0x8015CBD8` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CBD8\_code\_8015CBD8](../src/code_8015CBD8/func_8015CBD8_code_8015CBD8.c "[[func_8015CBD8_code_8015CBD8]]") | 1 |
| `code_8015CC28` | `0x00066AF8` | `0x8015CC28` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CC28\_code\_8015CC28](../src/code_8015CC28/func_8015CC28_code_8015CC28.c "[[func_8015CC28_code_8015CC28]]") | 1 |
| `code_8015CC30` | `0x00066B00` | `0x8015CC30` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CC30\_code\_8015CC30](../src/code_8015CC30/func_8015CC30_code_8015CC30.c "[[func_8015CC30_code_8015CC30]]") | 1 |
| `code_8015CC38` | `0x00066B08` | `0x8015CC38` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CC38\_code\_8015CC38](../src/code_8015CC38/func_8015CC38_code_8015CC38.c "[[func_8015CC38_code_8015CC38]]") | 1 |
| `code_8015CC40` | `0x00066B10` | `0x8015CC40` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CC40\_code\_8015CC40](../src/code_8015CC40/func_8015CC40_code_8015CC40.c "[[func_8015CC40_code_8015CC40]]") | 1 |
| `code_8015CC48` | `0x00066B18` | `0x8015CC48` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CC48\_code\_8015CC48](../src/code_8015CC48/func_8015CC48_code_8015CC48.c "[[func_8015CC48_code_8015CC48]]") | 1 |
| `code_8015CC50` | `0x00066B20` | `0x8015CC50` | 6,028 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015CC50\_code\_8015CC50](../src/code_8015CC50/func_8015CC50_code_8015CC50.c "[[func_8015CC50_code_8015CC50]]") | 0 |
| `code_8015E3DC` | `0x000682AC` | `0x8015E3DC` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015E3DC\_code\_8015E3DC](../src/code_8015E3DC/func_8015E3DC_code_8015E3DC.c "[[func_8015E3DC_code_8015E3DC]]") | 1 |
| `code_8015E3E4` | `0x000682B4` | `0x8015E3E4` | 1,776 bytes | `runtime_overlap_00065EC4` | 1: `func_8015E3E4_code_8015E3E4` | 0 |
| `code_8015EAD4` | `0x000689A4` | `0x8015EAD4` | 84 bytes | `runtime_overlap_00065EC4` | 1: `func_8015EAD4_code_8015EAD4` | 0 |
| `code_8015EB28` | `0x000689F8` | `0x8015EB28` | 332 bytes | `runtime_overlap_00065EC4` | 1: `func_8015EB28_code_8015EB28` | 0 |
| `code_8015EC74` | `0x00068B44` | `0x8015EC74` | 76 bytes | `runtime_overlap_00065EC4` | 1: `func_8015EC74_code_8015EC74` | 0 |
| `code_8015ECC0` | `0x00068B90` | `0x8015ECC0` | 3,000 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015ECC0\_code\_8015ECC0](../src/code_8015ECC0/func_8015ECC0_code_8015ECC0.c "[[func_8015ECC0_code_8015ECC0]]") | 0 |
| `code_8015F878` | `0x00069748` | `0x8015F878` | 596 bytes | `runtime_overlap_00065EC4` | 1: `func_8015F878_code_8015F878` | 0 |
| `code_8015FACC` | `0x0006999C` | `0x8015FACC` | 328 bytes | `runtime_overlap_00065EC4` | 1: `func_8015FACC_code_8015FACC` | 0 |
| `code_8015FC14` | `0x00069AE4` | `0x8015FC14` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015FC14\_code\_8015FC14](../src/code_8015FC14/func_8015FC14_code_8015FC14.c "[[func_8015FC14_code_8015FC14]]") | 1 |
| `code_8015FC1C` | `0x00069AEC` | `0x8015FC1C` | 12 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015FC1C\_code\_8015FC1C](../src/code_8015FC1C/func_8015FC1C_code_8015FC1C.c "[[func_8015FC1C_code_8015FC1C]]") | 1 |
| `code_8015FC30` | `0x00069B00` | `0x8015FC30` | 96 bytes | `runtime_overlap_00065EC4` | 1: `func_8015FC30_code_8015FC30` | 1 |
| `code_8015FC90` | `0x00069B60` | `0x8015FC90` | 56 bytes | `runtime_overlap_00065EC4` | 1: `func_8015FC90_code_8015FC90` | 1 |
| `code_8015FCC8` | `0x00069B98` | `0x8015FCC8` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_8015FCC8\_code\_8015FCC8](../src/code_8015FCC8/func_8015FCC8_code_8015FCC8.c "[[func_8015FCC8_code_8015FCC8]]") | 1 |
| `code_8015FCD0` | `0x00069BA0` | `0x8015FCD0` | 456 bytes | `runtime_overlap_00065EC4` | 1: `func_8015FCD0_code_8015FCD0` | 0 |
| `code_8015FE98` | `0x00069D68` | `0x8015FE98` | 868 bytes | `runtime_overlap_00065EC4` | 1: `func_8015FE98_code_8015FE98` | 0 |
| `code_801601FC` | `0x0006A0CC` | `0x801601FC` | 100 bytes | `runtime_overlap_00065EC4` | 1: `func_801601FC_code_801601FC` | 0 |
| `code_80160260` | `0x0006A130` | `0x80160260` | 2,984 bytes | `runtime_overlap_00065EC4` | 1: [func\_80160260\_code\_80160260](../src/code_80160260/func_80160260_code_80160260.c "[[func_80160260_code_80160260]]") | 0 |
| `code_80160E08` | `0x0006ACD8` | `0x80160E08` | 328 bytes | `runtime_overlap_00065EC4` | 1: `func_80160E08_code_80160E08` | 0 |
| `code_80160F50` | `0x0006AE20` | `0x80160F50` | 920 bytes | `runtime_overlap_00065EC4` | 1: `func_80160F50_code_80160F50` | 0 |
| `code_801612E8` | `0x0006B1B8` | `0x801612E8` | 52 bytes | `runtime_overlap_00065EC4` | 1: `func_801612E8_code_801612E8` | 1 |
| `code_8016131C` | `0x0006B1EC` | `0x8016131C` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_8016131C_code_8016131C` | 1 |
| `code_80161348` | `0x0006B218` | `0x80161348` | 108 bytes | `runtime_overlap_00065EC4` | 1: `func_80161348_code_80161348` | 0 |
| `code_801613B4` | `0x0006B284` | `0x801613B4` | 160 bytes | `runtime_overlap_00065EC4` | 1: `func_801613B4_code_801613B4` | 0 |
| `code_80161454` | `0x0006B324` | `0x80161454` | 140 bytes | `runtime_overlap_00065EC4` | 1: `func_80161454_code_80161454` | 0 |
| `code_801614E0` | `0x0006B3B0` | `0x801614E0` | 288 bytes | `runtime_overlap_00065EC4` | 1: `func_801614E0_code_801614E0` | 0 |
| `code_80161600` | `0x0006B4D0` | `0x80161600` | 88 bytes | `runtime_overlap_00065EC4` | 1: `func_80161600_code_80161600` | 0 |
| `code_80161658` | `0x0006B528` | `0x80161658` | 68 bytes | `runtime_overlap_00065EC4` | 1: `func_80161658_code_80161658` | 1 |
| `code_8016169C` | `0x0006B56C` | `0x8016169C` | 1,648 bytes | `runtime_overlap_00065EC4` | 1: `func_8016169C_code_8016169C` | 0 |
| `code_80161D0C` | `0x0006BBDC` | `0x80161D0C` | 144 bytes | `runtime_overlap_00065EC4` | 1: `func_80161D0C_code_80161D0C` | 1 |
| `code_80161D9C` | `0x0006BC6C` | `0x80161D9C` | 2,148 bytes | `runtime_overlap_00065EC4` | 1: `func_80161D9C_code_80161D9C` | 0 |
| `code_80162600` | `0x0006C4D0` | `0x80162600` | 164 bytes | `runtime_overlap_00065EC4` | 1: `func_80162600_code_80162600` | 0 |
| `code_801626A4` | `0x0006C574` | `0x801626A4` | 168 bytes | `runtime_overlap_00065EC4` | 1: `func_801626A4_code_801626A4` | 1 |
| `code_8016274C` | `0x0006C61C` | `0x8016274C` | 104 bytes | `runtime_overlap_00065EC4` | 1: `func_8016274C_code_8016274C` | 1 |
| `code_801627B4` | `0x0006C684` | `0x801627B4` | 36 bytes | `runtime_overlap_00065EC4` | 1: `func_801627B4_code_801627B4` | 1 |
| `code_801627D8` | `0x0006C6A8` | `0x801627D8` | 108 bytes | `runtime_overlap_00065EC4` | 1: [func\_801627D8\_code\_801627D8](../src/code_801627D8/func_801627D8_code_801627D8.c "[[func_801627D8_code_801627D8]]") | 0 |
| `code_80162844` | `0x0006C714` | `0x80162844` | 144 bytes | `runtime_overlap_00065EC4` | 1: `func_80162844_code_80162844` | 1 |
| `code_801628D4` | `0x0006C7A4` | `0x801628D4` | 220 bytes | `runtime_overlap_00065EC4` | 1: `func_801628D4_code_801628D4` | 0 |
| `code_801629B0` | `0x0006C880` | `0x801629B0` | 1,528 bytes | `runtime_overlap_00065EC4` | 1: `func_801629B0_code_801629B0` | 0 |
| `code_80162FA8` | `0x0006CE78` | `0x80162FA8` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_80162FA8\_code\_80162FA8](../src/code_80162FA8/func_80162FA8_code_80162FA8.c "[[func_80162FA8_code_80162FA8]]") | 1 |
| `code_80162FB0` | `0x0006CE80` | `0x80162FB0` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_80162FB0\_code\_80162FB0](../src/code_80162FB0/func_80162FB0_code_80162FB0.c "[[func_80162FB0_code_80162FB0]]") | 1 |
| `code_80162FB8` | `0x0006CE88` | `0x80162FB8` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_80162FB8\_code\_80162FB8](../src/code_80162FB8/func_80162FB8_code_80162FB8.c "[[func_80162FB8_code_80162FB8]]") | 1 |
| `code_80162FC0` | `0x0006CE90` | `0x80162FC0` | 124 bytes | `runtime_overlap_00065EC4` | 1: `func_80162FC0_code_80162FC0` | 1 |
| `code_8016303C` | `0x0006CF0C` | `0x8016303C` | 104 bytes | `runtime_overlap_00065EC4` | 1: `func_8016303C_code_8016303C` | 1 |
| `code_801630A4` | `0x0006CF74` | `0x801630A4` | 112 bytes | `runtime_overlap_00065EC4` | 1: `func_801630A4_code_801630A4` | 1 |
| `code_80163114` | `0x0006CFE4` | `0x80163114` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_80163114_code_80163114` | 1 |
| `code_80163140` | `0x0006D010` | `0x80163140` | 52 bytes | `runtime_overlap_00065EC4` | 1: `func_80163140_code_80163140` | 1 |
| `code_80163174` | `0x0006D044` | `0x80163174` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_80163174\_code\_80163174](../src/code_80163174/func_80163174_code_80163174.c "[[func_80163174_code_80163174]]") | 1 |
| `code_8016317C` | `0x0006D04C` | `0x8016317C` | 28 bytes | `runtime_overlap_00065EC4` | 1: [func\_8016317C\_code\_8016317C](../src/code_8016317C/func_8016317C_code_8016317C.c "[[func_8016317C_code_8016317C]]") | 1 |
| `code_80163198` | `0x0006D068` | `0x80163198` | 12 bytes | `runtime_overlap_00065EC4` | 1: [func\_80163198\_code\_80163198](../src/code_80163198/func_80163198_code_80163198.c "[[func_80163198_code_80163198]]") | 1 |
| `code_801631A4` | `0x0006D074` | `0x801631A4` | 312 bytes | `runtime_overlap_00065EC4` | 1: `func_801631A4_code_801631A4` | 1 |
| `code_801632DC` | `0x0006D1AC` | `0x801632DC` | 20 bytes | `runtime_overlap_00065EC4` | 1: [func\_801632DC\_code\_801632DC](../src/code_801632DC/func_801632DC_code_801632DC.c "[[func_801632DC_code_801632DC]]") | 1 |
| `code_801632F0` | `0x0006D1C0` | `0x801632F0` | 28 bytes | `runtime_overlap_00065EC4` | 1: [func\_801632F0\_code\_801632F0](../src/code_801632F0/func_801632F0_code_801632F0.c "[[func_801632F0_code_801632F0]]") | 1 |
| `code_8016330C` | `0x0006D1DC` | `0x8016330C` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_8016330C_code_8016330C` | 1 |
| `code_80163338` | `0x0006D208` | `0x80163338` | 556 bytes | `runtime_overlap_00065EC4` | 1: `func_80163338_code_80163338` | 1 |
| `code_80163564` | `0x0006D434` | `0x80163564` | 52 bytes | `runtime_overlap_00065EC4` | 1: `func_80163564_code_80163564` | 1 |
| `code_80163598` | `0x0006D468` | `0x80163598` | 40 bytes | `runtime_overlap_00065EC4` | 1: `hos_05_curtain_callback_narration` | 1 |
| `code_801635C0` | `0x0006D490` | `0x801635C0` | 28 bytes | `runtime_overlap_00065EC4` | 1: [func\_801635C0\_code\_801635C0](../src/code_801635C0/func_801635C0_code_801635C0.c "[[func_801635C0_code_801635C0]]") | 1 |
| `code_801635DC` | `0x0006D4AC` | `0x801635DC` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_801635DC_code_801635DC` | 1 |
| `code_80163608` | `0x0006D4D8` | `0x80163608` | 20 bytes | `runtime_overlap_00065EC4` | 1: [func\_80163608\_code\_80163608](../src/code_80163608/func_80163608_code_80163608.c "[[func_80163608_code_80163608]]") | 1 |
| `code_8016361C` | `0x0006D4EC` | `0x8016361C` | 64 bytes | `runtime_overlap_00065EC4` | 1: `func_8016361C_code_8016361C` | 1 |
| `code_8016365C` | `0x0006D52C` | `0x8016365C` | 76 bytes | `runtime_overlap_00065EC4` | 1: `func_8016365C_code_8016365C` | 1 |
| `code_801636A8` | `0x0006D578` | `0x801636A8` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_801636A8\_code\_801636A8](../src/code_801636A8/func_801636A8_code_801636A8.c "[[func_801636A8_code_801636A8]]") | 1 |
| `code_801636B0` | `0x0006D580` | `0x801636B0` | 60 bytes | `runtime_overlap_00065EC4` | 1: `func_801636B0_code_801636B0` | 0 |
| `code_801636EC` | `0x0006D5BC` | `0x801636EC` | 104 bytes | `runtime_overlap_00065EC4` | 1: `func_801636EC_code_801636EC` | 0 |
| `code_80163754` | `0x0006D624` | `0x80163754` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_80163754_code_80163754` | 1 |
| `code_80163780` | `0x0006D650` | `0x80163780` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_80163780_code_80163780` | 1 |
| `code_801637AC` | `0x0006D67C` | `0x801637AC` | 196 bytes | `runtime_overlap_00065EC4` | 1: `func_801637AC_code_801637AC` | 0 |
| `code_80163870` | `0x0006D740` | `0x80163870` | 8 bytes | `runtime_overlap_00065EC4` | 1: [func\_80163870\_code\_80163870](../src/code_80163870/func_80163870_code_80163870.c "[[func_80163870_code_80163870]]") | 1 |
| `code_80163878` | `0x0006D748` | `0x80163878` | 120 bytes | `runtime_overlap_00065EC4` | 1: `func_80163878_code_80163878` | 1 |
| `code_801638F0` | `0x0006D7C0` | `0x801638F0` | 20 bytes | `runtime_overlap_00065EC4` | 1: [func\_801638F0\_code\_801638F0](../src/code_801638F0/func_801638F0_code_801638F0.c "[[func_801638F0_code_801638F0]]") | 1 |
| `code_80163904` | `0x0006D7D4` | `0x80163904` | 52 bytes | `runtime_overlap_00065EC4` | 1: `func_80163904_code_80163904` | 1 |
| `code_80163938` | `0x0006D808` | `0x80163938` | 308 bytes | `runtime_overlap_00065EC4` | 1: `func_80163938_code_80163938` | 1 |
| `code_80163A6C` | `0x0006D93C` | `0x80163A6C` | 100 bytes | `runtime_overlap_00065EC4` | 1: `func_80163A6C_code_80163A6C` | 1 |
| `code_80163AD0` | `0x0006D9A0` | `0x80163AD0` | 132 bytes | `runtime_overlap_00065EC4` | 1: `func_80163AD0_code_80163AD0` | 1 |
| `code_80163B54` | `0x0006DA24` | `0x80163B54` | 72 bytes | `runtime_overlap_00065EC4` | 1: `func_80163B54_code_80163B54` | 1 |
| `code_80163B9C` | `0x0006DA6C` | `0x80163B9C` | 232 bytes | `runtime_overlap_00065EC4` | 1: `func_80163B9C_code_80163B9C` | 0 |
| `code_80163C84` | `0x0006DB54` | `0x80163C84` | 72 bytes | `runtime_overlap_00065EC4` | 1: `func_80163C84_code_80163C84` | 1 |
| `code_80163CCC` | `0x0006DB9C` | `0x80163CCC` | 72 bytes | `runtime_overlap_00065EC4` | 1: `func_80163CCC_code_80163CCC` | 1 |
| `code_80163D14` | `0x0006DBE4` | `0x80163D14` | 88 bytes | `runtime_overlap_00065EC4` | 1: `func_80163D14_code_80163D14` | 1 |
| `code_80163D6C` | `0x0006DC3C` | `0x80163D6C` | 208 bytes | `runtime_overlap_00065EC4` | 1: `func_80163D6C_code_80163D6C` | 0 |
| `code_80163E3C` | `0x0006DD0C` | `0x80163E3C` | 560 bytes | `runtime_overlap_00065EC4` | 1: `func_80163E3C_code_80163E3C` | 0 |
| `code_8016406C` | `0x0006DF3C` | `0x8016406C` | 556 bytes | `runtime_overlap_00065EC4` | 1: `func_8016406C_code_8016406C` | 1 |
| `code_80164298` | `0x0006E168` | `0x80164298` | 132 bytes | `runtime_overlap_00065EC4` | 1: `func_80164298_code_80164298` | 0 |
| `code_8016431C` | `0x0006E1EC` | `0x8016431C` | 144 bytes | `runtime_overlap_00065EC4` | 1: `func_8016431C_code_8016431C` | 0 |
| `code_801643AC` | `0x0006E27C` | `0x801643AC` | 256 bytes | `runtime_overlap_00065EC4` | 1: `func_801643AC_code_801643AC` | 0 |
| `code_801644AC` | `0x0006E37C` | `0x801644AC` | 28 bytes | `runtime_overlap_00065EC4` | 1: [func\_801644AC\_code\_801644AC](../src/code_801644AC/func_801644AC_code_801644AC.c "[[func_801644AC_code_801644AC]]") | 1 |
| `code_801644C8` | `0x0006E398` | `0x801644C8` | 40 bytes | `runtime_overlap_00065EC4` | 1: `func_801644C8_code_801644C8` | 0 |
| `code_801644F0` | `0x0006E3C0` | `0x801644F0` | 52 bytes | `runtime_overlap_00065EC4` | 1: `func_801644F0_code_801644F0` | 0 |
| `code_80164524` | `0x0006E3F4` | `0x80164524` | 52 bytes | `runtime_overlap_00065EC4` | 1: `func_80164524_code_80164524` | 0 |
| `code_80164558` | `0x0006E428` | `0x80164558` | 36 bytes | `runtime_overlap_00065EC4` | 1: `func_80164558_code_80164558` | 0 |
| `code_8016457C` | `0x0006E44C` | `0x8016457C` | 208 bytes | `runtime_overlap_00065EC4` | 1: `func_8016457C_code_8016457C` | 0 |
| `code_8016464C` | `0x0006E51C` | `0x8016464C` | 72 bytes | `runtime_overlap_00065EC4` | 1: `func_8016464C_code_8016464C` | 1 |
| `code_80164694` | `0x0006E564` | `0x80164694` | 68 bytes | `runtime_overlap_00065EC4` | 1: `func_80164694_code_80164694` | 0 |
| `code_801646E0` | `0x0006E5B0` | `0x801646E0` | 64 bytes | `runtime_overlap_00065EC4` | 1: `func_801646E0_code_801646E0` | 0 |
| `code_80164720` | `0x0006E5F0` | `0x80164720` | 256 bytes | `runtime_overlap_00065EC4` | 1: `func_80164720_code_80164720` | 0 |
| `code_80164820` | `0x0006E6F0` | `0x80164820` | 380 bytes | `runtime_overlap_00065EC4` | 1: `func_80164820_code_80164820` | 0 |
| `code_8016499C` | `0x0006E86C` | `0x8016499C` | 472 bytes | `runtime_overlap_00065EC4` | 1: `func_8016499C_code_8016499C` | 0 |
| `code_80164B74` | `0x0006EA44` | `0x80164B74` | 736 bytes | `runtime_overlap_00065EC4` | 1: `func_80164B74_code_80164B74` | 0 |
| `code_80164E54` | `0x0006ED24` | `0x80164E54` | 476 bytes | `runtime_overlap_00065EC4` | 1: `func_80164E54_code_80164E54` | 0 |
| `code_80165030` | `0x0006EF00` | `0x80165030` | 72 bytes | `runtime_overlap_00065EC4` | 1: `func_80165030_code_80165030` | 0 |
| `code_80165078` | `0x0006EF48` | `0x80165078` | 36 bytes | `runtime_overlap_00065EC4` | 1: `func_80165078_code_80165078` | 0 |
| `code_8016509C` | `0x0006EF6C` | `0x8016509C` | 336 bytes | `runtime_overlap_00065EC4` | 1: `func_8016509C_code_8016509C` | 0 |
| `code_801651EC` | `0x0006F0BC` | `0x801651EC` | 92 bytes | `runtime_overlap_00065EC4` | 1: `func_801651EC_code_801651EC` | 0 |
| `code_80165248` | `0x0006F118` | `0x80165248` | 2,020 bytes | `runtime_overlap_00065EC4` | 1: `func_80165248_code_80165248` | 0 |
| `code_80165A2C` | `0x0006F8FC` | `0x80165A2C` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_80165A2C_code_80165A2C` | 0 |
| `code_80165A58` | `0x0006F928` | `0x80165A58` | 44 bytes | `runtime_overlap_00065EC4` | 1: `func_80165A58_code_80165A58` | 0 |
| `code_80165A90` | `0x0006F960` | `0x80165A90` | 84 bytes | `runtime_overlap_00065EC4` | 1: `func_80165A90_code_80165A90` | 0 |
| `code_80165AE4` | `0x0006F9B4` | `0x80165AE4` | 144 bytes | `runtime_overlap_00065EC4` | 1: `func_80165AE4_code_80165AE4` | 0 |
| `code_80165B74` | `0x0006FA44` | `0x80165B74` | 124 bytes | `runtime_overlap_00065EC4` | 1: `func_80165B74_code_80165B74` | 0 |
| `code_80165BF0` | `0x0006FAC0` | `0x80165BF0` | 420 bytes | `runtime_overlap_00065EC4` | 1: `func_80165BF0_code_80165BF0` | 0 |
| `code_80165D94` | `0x0006FC64` | `0x80165D94` | 72 bytes | `runtime_overlap_00065EC4` | 1: `func_80165D94_code_80165D94` | 1 |
| `code_80165DDC` | `0x0006FCAC` | `0x80165DDC` | 172 bytes | `runtime_overlap_00065EC4` | 1: `func_80165DDC_code_80165DDC` | 0 |
| `code_80165E88` | `0x0006FD58` | `0x80165E88` | 84 bytes | `runtime_overlap_00065EC4` | 1: `func_80165E88_code_80165E88` | 0 |
| `code_80165EDC` | `0x0006FDAC` | `0x80165EDC` | 64 bytes | `runtime_overlap_00065EC4` | 1: `func_80165EDC_code_80165EDC` | 1 |
| `code_80165F1C` | `0x0006FDEC` | `0x80165F1C` | 124 bytes | `runtime_overlap_00065EC4` | 1: `func_80165F1C_code_80165F1C` | 1 |
| `code_80165F98` | `0x0006FE68` | `0x80165F98` | 544 bytes | `runtime_overlap_00065EC4` | 1: `func_80165F98_code_80165F98` | 0 |
| `code_801661B8` | `0x00070088` | `0x801661B8` | 392 bytes | `runtime_overlap_00065EC4` | 1: `func_801661B8_code_801661B8` | 0 |
| `code_8015C000` | `0x00075510` | `0x8015C000` | 91,744 bytes | `runtime_overlap_00065EC4` | 274: [resetObjectLists](../src/actor/resetObjectLists.c "[[resetObjectLists]]"), [resetObjectSystem](../src/actor/resetObjectSystem.c "[[resetObjectSystem]]"), [startDialogScene](../src/scene/startDialogScene.c "[[startDialogScene]]"), [resetActorLists](../src/actor/resetActorLists.c "[[resetActorLists]]"), [enterItemSelectMode](../src/actor/enterItemSelectMode.c "[[enterItemSelectMode]]"), … | 274 |
| `code_80232010` | `0x000A9550` | `0x80232010` | 31,520 bytes | `inferred_slot_A9550` | 142: `func_80232010_code_80232010`, [updatePlayerStateTick](../src/actor/player/updatePlayerStateTick.c "[[updatePlayerStateTick]]"), [isNotTargetMode](../src/actor/player/isNotTargetMode.c "[[isNotTargetMode]]"), [clearToggleButtonLatchAlt](../src/actor/player/clearToggleButtonLatchAlt.c "[[clearToggleButtonLatchAlt]]"), [updatePlayerTargetInput](../src/actor/player/updatePlayerTargetInput.c "[[updatePlayerTargetInput]]"), … | 141 |
| `code_80232018_B42F8` | `0x000B42F8` | `0x80232018` | 30,920 bytes | `inferred_slot_A9550` | 148: `func_8019ADE8`, `func_8019AED4`, [clearToggleLatchIfPressed](../src/controller/clearToggleLatchIfPressed.c "[[clearToggleLatchIfPressed]]"), [tryTurnOnToggleButton](../src/actor/player/tryTurnOnToggleButton.c "[[tryTurnOnToggleButton]]"), [tryToggleNodeFlagOnButton](../src/actor/player/tryToggleNodeFlagOnButton.c "[[tryToggleNodeFlagOnButton]]"), … | 147 |
| `code_80232018_BF808` | `0x000BF808` | `0x80232018` | 21,496 bytes | `inferred_slot_A9550` | 79: `func_801A62F8`, [updatePlayerControlFrame](../src/actor/player/updatePlayerControlFrame.c "[[updatePlayerControlFrame]]"), [tryEnterMode10OnAnchor](../src/actor/player/tryEnterMode10OnAnchor.c "[[tryEnterMode10OnAnchor]]"), [clearToggleButtonLatch](../src/controller/clearToggleButtonLatch.c "[[clearToggleButtonLatch]]"), [tryEnterMode3OnToggle](../src/actor/player/tryEnterMode3OnToggle.c "[[tryEnterMode3OnToggle]]"), … | 78 |
| `code_80232008` | `0x000C5EE8` | `0x80232008` | 15,144 bytes | `inferred_slot_A9550` | 58: `func_801AC9D8`, [updateTrackCameraTarget](../src/actor/camera/updateTrackCameraTarget.c "[[updateTrackCameraTarget]]"), [updateCameraTrack](../src/actor/camera/updateCameraTrack.c "[[updateCameraTrack]]"), `func_801AD138`, [syncTrackFollowerFromPlayer](../src/actor/camera/syncTrackFollowerFromPlayer.c "[[syncTrackFollowerFromPlayer]]"), … | 32 |
| `code_80240000_CA5E0` | `0x000CA5E0` | `0x80240000` | 23,104 bytes | `inferred_slot_CA5E0` | 51: `func_80240000_code_80240000_CA5E0`, [tickAmbientSound](../src/audio/tickAmbientSound.c "[[tickAmbientSound]]"), [noopSegmentHandler](../src/audio/noopSegmentHandler.c "[[noopSegmentHandler]]"), [noopSegmentSlotHandler](../src/actor/noopSegmentSlotHandler.c "[[noopSegmentSlotHandler]]"), [noopOverlayCallback](../src/actor/noopOverlayCallback.c "[[noopOverlayCallback]]"), … | 49 |
| `code_80240000_D1E20` | `0x000D1E20` | `0x80240000` | 25,728 bytes | `inferred_slot_CA5E0` | 62: [resetVariantSlotWithSfx](../src/actor/effects/resetVariantSlotWithSfx.c "[[resetVariantSlotWithSfx]]"), [tickAmbientSoundAlt](../src/audio/tickAmbientSoundAlt.c "[[tickAmbientSoundAlt]]"), [tryRegisterCameraFollow](../src/actor/camera/tryRegisterCameraFollow.c "[[tryRegisterCameraFollow]]"), [tryRegisterCameraFollowByTag](../src/actor/camera/tryRegisterCameraFollowByTag.c "[[tryRegisterCameraFollowByTag]]"), [tickBurstTrigger](../src/actor/effects/tickBurstTrigger.c "[[tickBurstTrigger]]"), … | 62 |
| `code_80240000_D9890` | `0x000D9890` | `0x80240000` | 25,608 bytes | `inferred_slot_CA5E0` | 67: `func_801C0380`, [updateAmbientSoundTick](../src/audio/updateAmbientSoundTick.c "[[updateAmbientSoundTick]]"), [updateAnimSoundAndFree](../src/actor/updateAnimSoundAndFree.c "[[updateAnimSoundAndFree]]"), [releaseActorIfOutOfBounds](../src/actor/collision/releaseActorIfOutOfBounds.c "[[releaseActorIfOutOfBounds]]"), [noopOverlayCallbackB](../src/actor/noopOverlayCallbackB.c "[[noopOverlayCallbackB]]"), … | 58 |
| `code_80240000_E1400` | `0x000E1400` | `0x80240000` | 28,552 bytes | `inferred_slot_CA5E0` | 65: [func\_80240000\_code\_80240000\_E1400](../src/code_80240000_E1400/func_80240000_code_80240000_E1400.c "[[func_80240000_code_80240000_E1400]]"), [spawnTrackedActor](../src/actor/camera/spawnTrackedActor.c "[[spawnTrackedActor]]"), `func_801C7F30`, [func\_80240394\_code\_80240000\_E1400](../src/code_80240000_E1400/func_80240394_code_80240000_E1400.c "[[func_80240394_code_80240000_E1400]]"), [updateCameraOnTrack](../src/actor/camera/updateCameraOnTrack.c "[[updateCameraOnTrack]]"), … | 40 |
| `code_80240000_E91A0` | `0x000E91A0` | `0x80240000` | 30,736 bytes | `inferred_slot_CA5E0` | 72: `func_80240000_code_80240000_E91A0`, `func_80240134_code_80240000_E91A0`, `func_802402A0_code_80240000_E91A0`, `func_8024043C_code_80240000_E91A0`, `func_80240828_code_80240000_E91A0`, … | 68 |
| `code_80240000_F2B90` | `0x000F2B90` | `0x80240000` | 34,960 bytes | `inferred_slot_CA5E0` | 134: [noopEnemyComponentHook](../src/enemy/ai/noopEnemyComponentHook.c "[[noopEnemyComponentHook]]"), [emptyEnemyResetStub](../src/enemy/ai/emptyEnemyResetStub.c "[[emptyEnemyResetStub]]"), [clearCheckpointEntries](../src/actor/path/clearCheckpointEntries.c "[[clearCheckpointEntries]]"), [freeRoundTimerEntry](../src/actor/path/freeRoundTimerEntry.c "[[freeRoundTimerEntry]]"), [deactivateTimerEntry](../src/actor/path/deactivateTimerEntry.c "[[deactivateTimerEntry]]"), … | 134 |
| `code_80240008_FCDC8` | `0x000FCDC8` | `0x80240008` | 17,280 bytes | `inferred_slot_CA5E0` | 35: [initTrackFollowerData](../src/actor/path/initTrackFollowerData.c "[[initTrackFollowerData]]"), [noopOverlayHook](../src/overlay/noopOverlayHook.c "[[noopOverlayHook]]"), [initTrackRiderActor](../src/actor/path/initTrackRiderActor.c "[[initTrackRiderActor]]"), [restorePlayerFromAnchor](../src/actor/player/restorePlayerFromAnchor.c "[[restorePlayerFromAnchor]]"), [setupSpawnedActor](../src/actor/spawn/setupSpawnedActor.c "[[setupSpawnedActor]]"), … | 19 |
| `code_80240000_101A70` | `0x00101A70` | `0x80240000` | 26,496 bytes | `inferred_slot_CA5E0` | 75: `func_80240000_code_80240000_101A70`, [tickAmbientSoundFrame](../src/audio/tickAmbientSoundFrame.c "[[tickAmbientSoundFrame]]"), [noopOverlayIdleHandler](../src/actor/noopOverlayIdleHandler.c "[[noopOverlayIdleHandler]]"), `func_801E85FC`, `func_802401C0_code_80240000_101A70`, … | 65 |
| `code_80240000_109C50` | `0x00109C50` | `0x80240000` | 25,600 bytes | `inferred_slot_CA5E0` | 74: [resetSparkEffect](../src/actor/effects/resetSparkEffect.c "[[resetSparkEffect]]"), [initSparkEffectState](../src/actor/effects/initSparkEffectState.c "[[initSparkEffectState]]"), [tickAmbientSoundOverlay](../src/audio/tickAmbientSoundOverlay.c "[[tickAmbientSoundOverlay]]"), [noopActorHandler](../src/actor/noopActorHandler.c "[[noopActorHandler]]"), [resetSprayActor](../src/actor/effects/resetSprayActor.c "[[resetSprayActor]]"), … | 73 |
| `code_80240000_112060` | `0x00112060` | `0x80240000` | 31,872 bytes | `inferred_slot_CA5E0` | 79: [playAmbientSfxAndResetTimer](../src/audio/playAmbientSfxAndResetTimer.c "[[playAmbientSfxAndResetTimer]]"), [updateAmbientSoundSlot](../src/audio/updateAmbientSoundSlot.c "[[updateAmbientSoundSlot]]"), `func_801F8B98`, [initTrackedSpawnActor](../src/actor/spawn/initTrackedSpawnActor.c "[[initTrackedSpawnActor]]"), [initTimedSpawnActor](../src/actor/spawn/initTimedSpawnActor.c "[[initTimedSpawnActor]]"), … | 78 |
| `code_80240000_11C3C0` | `0x0011C3C0` | `0x80240000` | 22,664 bytes | `inferred_slot_CA5E0` | 45: [resetPickupState](../src/actor/pickup/resetPickupState.c "[[resetPickupState]]"), [func\_80202EF8](../src/code_80240000_11C3C0/func_80202EF8.c "[[func_80202EF8]]"), [func\_80240AC8\_code\_80240000\_11C3C0](../src/code_80240000_11C3C0/func_80240AC8_code_80240000_11C3C0.c "[[func_80240AC8_code_80240000_11C3C0]]"), [func\_80240AD0\_code\_80240000\_11C3C0](../src/code_80240000_11C3C0/func_80240AD0_code_80240000_11C3C0.c "[[func_80240AD0_code_80240000_11C3C0]]"), [updateTrackCameraFollow](../src/actor/camera/updateTrackCameraFollow.c "[[updateTrackCameraFollow]]"), … | 32 |
| `code_80240000_122360` | `0x00122360` | `0x80240000` | 20,480 bytes | `inferred_slot_CA5E0` | 36: [spawnArcProjectileActor](../src/actor/spawn/spawnArcProjectileActor.c "[[spawnArcProjectileActor]]"), [clearNearTargetTrigger](../src/actor/player/clearNearTargetTrigger.c "[[clearNearTargetTrigger]]"), `func_80208EA8`, `func_80208FD0`, [initTableActor](../src/actor/spawn/initTableActor.c "[[initTableActor]]"), … | 21 |
| `code_80240000_1285A0` | `0x001285A0` | `0x80240000` | 54,336 bytes | `inferred_slot_CA5E0` | 114: `func_8020F090`, `func_8024044C_code_80240000_1285A0`, `func_80240664_code_80240000_1285A0`, [noopEffectUpdateHandler](../src/actor/effects/noopEffectUpdateHandler.c "[[noopEffectUpdateHandler]]"), [noopEffectHandlerB](../src/actor/effects/noopEffectHandlerB.c "[[noopEffectHandlerB]]"), … | 112 |
| `code_80240008_137A88` | `0x00137A88` | `0x80240008` | 22,104 bytes | `inferred_slot_CA5E0` | 47: `func_8021E578`, `func_802400B8_code_80240008`, [advanceMovingActor](../src/actor/motion/advanceMovingActor.c "[[advanceMovingActor]]"), [getTrackDistanceToPlayer](../src/actor/path/getTrackDistanceToPlayer.c "[[getTrackDistanceToPlayer]]"), [getTrackDistanceFromPlayer](../src/actor/path/getTrackDistanceFromPlayer.c "[[getTrackDistanceFromPlayer]]"), … | 46 |
