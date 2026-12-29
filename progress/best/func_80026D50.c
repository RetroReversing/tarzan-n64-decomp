/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char D_80060ED0;
extern unsigned char D_80060ED1;
extern unsigned char D_80060ED2;
s32 resetRumbleCursor();
s32 resetRumbleEntryCount();
s32 printLogLine();
s32 isRumbleSlotReady();
s32 pollRumblePakReady();
s8 getRumbleSlotPakState();
s8 getRumbleSlotStatus();
s32 rumblePakDrawList();
s32 rumblePakProbeStep();
s32 stepRumblePakInit();
s32 rumblePakUpdate();
s32 updatePakIndex();
s32 isPakEntryValid();
s32 pollPakChecksum();
s32 scanControllerPaks();
s32 queuePakCommand();
s32 updatePakSaveState();
s32 allocPakEntry();
s32 takePakFileIndex();
s32 debugPrintf();
extern s32 D_80060DF4;
extern s32 D_80060DF8;
extern s32 D_80060DFC;
extern char s_Unknown_case_d_8006496C[];
extern char pakSlotInfo[];
extern s8 D_800699FC;
extern s8 firstPakErrorSlot;
extern s8 pakSlot;
extern s8 D_80069A00;
extern s32 pakSaveSize;
extern s32 D_80069A40;
extern s32 D_80069A44;
extern s32 D_80069A48;
extern u8 D_80069A4C;
extern char D_80069A50[];
extern char D_80069A54[];
extern char D_80069A58[];
extern char D_80069A5E[];
extern char pakEntries[];
extern s32 pakFileIndex;
extern s8 rumblePakFound;
extern s32 pakTimeout;
extern s32 pakResult;
extern u8 pakCommand;
extern s8 D_800A5518;
extern char rumbleSlots[];
extern s8 currentRumbleSlot;

s32 func_80026D50(u8 arg0) {
    s32 temp_s2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 var_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    s8 temp_v0;
    s8 temp_v0_3;
    s8 temp_v0_4;
    s8 temp_v0_5;
    s8 temp_v0_7;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_6;
    u8 temp_a0;
    u8 temp_v0_2;
    u8 temp_v0_6;
    u8 var_v0_2;

    var_s2 = 0;
    if (D_80060ED0 != arg0) {
        D_80060ED1 = 0U;
        D_80060ED0 = arg0;
    }
    switch (D_80060ED1) {      /* switch 1 */
    case 0x0:                                       /* switch 1 */
        D_800A5518 = 0;
        if (pakFileIndex < 0) {
            pakFileIndex = 0;
        }
        if (pakSlot >= 0) {
            D_80060ED1 = 0x22U;
            return 1;
        }
        D_80060ED1 = 1U;
        return 1;
    case 0x1:                                       /* switch 1 */
        var_v0 = 0;
        if (scanControllerPaks() & 0xFF) {
            if (firstPakErrorSlot > 0) {
                pakSlot = firstPakErrorSlot;
                D_80060ED1 = 8U;
                var_s2 = 0x5B;
                goto block_197;
            }
            if (pakSlot >= 0) {
                var_v0_2 = 0x78;
                if (D_80069A00 == 0) {
                    var_s2 = 1;
block_147:
                    D_80060ED1 = 2U;
                    return var_s2;
                }
block_182:
                D_80060ED2 = var_v0_2;
                D_80060ED1 = 0x53U;
                return var_s2;
            }
block_42:
            D_80060ED1 = 0xBU;
            var_s2 = 0x5A;
switch_2_0x0:
block_197:
            var_v0 = var_s2;
            /* Duplicate return node #198. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    case 0x2:                                       /* switch 1 */
        if (!(updatePakIndex() & 0xFF)) {
            var_s2 = 1;
            goto block_197;
        }
        if (pakResult == 0) {
            if ((D_80060ED0 == 1) && ((var_s1 = 0, ((D_80069A44 < D_80069A40) == 0)) || (D_80069A48 < pakSaveSize))) {
                var_s0 = 0;
                do {
                    var_s1 += isPakEntryValid(var_s0) != 0;
                    var_s0 += 1;
                } while (var_s0 < 0x10);
                if (var_s1 == 0) {
                    D_80060ED1 = 0x59U;
                    return 0;
                }
                goto block_170;
            }
block_170:
            D_80060ED1 = 3U;
            return var_s2;
        }
block_157:
        D_80060ED1 = 6U;
        return 0;
    case 0x3:                                       /* switch 1 */
        rumblePakDrawList();
        if (D_80060ED0 == 0) {
            temp_s2 = (-(isPakEntryValid(pakFileIndex) == 0) & 3) | 2;
            D_80060ED1 = 0x14U;
            return temp_s2;
        }
        if (D_80060ED0 == 2) {
            D_80060ED1 = 0x4FU;
            var_s2 = (-(*(pakEntries + (pakFileIndex * 0x17)) != 0) & 0xD) | 4;
            goto block_197;
        }
        var_s2_2 = 4;
        if (*(pakEntries + (pakFileIndex * 0x17)) != 0) {
            var_v0_3 = (u32) (*(D_80069A50 + (pakFileIndex << 5)) + D_80069A48) < 0x200U;
        } else {
            var_v0_3 = (u8) D_80069A4C < 2U;
        }
        if (var_v0_3 == 0) {
            var_s2_2 = 0xA;
        }
        D_80060ED1 = 0x3CU;
        return var_s2_2;
    case 0x4:                                       /* switch 1 */
        var_v0 = 0;
        if (pollRumblePakReady() & 0xFF) {
block_195:
            D_80060ED1 = 5U;
            return var_s2;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x5:                                       /* switch 1 */
        var_s2 = 0x64;
switch_3_2:
block_38:
        D_80060ED1 = 0U;
        return var_s2;
    case 0x6:                                       /* switch 1 */
        temp_v1 = rumblePakUpdate() & 0xFF;
        switch (temp_v1) {                          /* switch 2; irregular */
case 0x0: goto switch_2_0x0;
        case 0x5A:                                  /* switch 2 */
            goto block_42;
        case 0x5B:                                  /* switch 2 */
            var_s2 = 0x5B;
            goto block_197;
        case 0x5D:                                  /* switch 2 */
            var_s2 = 0x5D;
            goto block_197;
        case 0x5E:                                  /* switch 2 */
            var_s2 = 0x5E;
            goto block_197;
        case 0x5F:                                  /* switch 2 */
            pakFileIndex = 0;
            var_s2 = 0x5F;
            goto block_197;
        case 0x61:                                  /* switch 2 */
            var_s2 = 0x61;
            goto block_197;
        case 0x63:                                  /* switch 2 */
            var_s2 = 0x63;
            goto block_197;
        case 0x32:                                  /* switch 2 */
block_186:
            pakFileIndex = 0;
            goto block_38;
        }
        break;
    case 0x7:                                       /* switch 1 */
        temp_v1_2 = pakTimeout;
        pakTimeout = temp_v1_2 - 1;
        var_v0 = 0;
        if (temp_v1_2 == 0) {
            goto block_157;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x8:                                       /* switch 1 */
        var_s2 = 0x5B;
        temp_v0 = getRumbleSlotStatus();
        switch (temp_v0) {                          /* switch 3; irregular */
case 2: goto switch_3_2;
        default:                                    /* switch 3 */
            queuePakCommand(8, (pakSlot * 0x68) + pakSlotInfo, 0U, 0, NULL, NULL, 0, 0);
            D_80060ED1 = 9U;
            return 0x5B;
        case 1:                                     /* switch 3 */
block_68:
            D_80060ED1 = 4U;
            return var_s2;
        }
        break;
    case 0x9:                                       /* switch 1 */
        var_v0 = 0;
        if (pakCommand == 0) {
            if (pakResult != 0) {
                printLogLine(1, D_80060DF4);
                var_a1 = D_80060DF8;
            } else {
                var_a1 = D_80060DFC;
            }
            printLogLine(1, var_a1);
            goto block_68;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0xA:                                       /* switch 1 */
        var_v0 = 0;
        if (pollRumblePakReady() & 0xFF) {
            goto block_38;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0xB:                                       /* switch 1 */
        var_s2 = 0x5A;
        var_v0 = 0x5A;
        if (isRumbleSlotReady() & 0xFF) {
            goto block_195;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x14:                                      /* switch 1 */
        var_s2 = 4;
        if (*(pakEntries + (pakFileIndex * 0x17)) != 0) {
            var_s2 = (-(isPakEntryValid(pakFileIndex) == 0) & 3) | 2;
        }
        temp_v1_3 = *(rumbleSlots + (currentRumbleSlot * 8));
        if (temp_v1_3 & 0x4000) {
            resetRumbleCursor();
            goto block_195;
        }
        if (temp_v1_3 & 0x800) {
            takePakFileIndex(0);
            goto block_170;
        }
        if (temp_v1_3 & 0x400) {
            allocPakEntry(0);
            goto block_170;
        }
        var_v0 = var_s2;
        if (temp_v1_3 & 0x8000) {
            var_v0 = var_s2;
            if (*(pakEntries + (pakFileIndex * 0x17)) != 0) {
                var_v0 = var_s2;
                if (isPakEntryValid(pakFileIndex) != 0) {
                    resetRumbleCursor();
                    D_80060ED1 = 0x15U;
                    return var_s2;
                }
            }
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x15:                                      /* switch 1 */
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                D_80060ED1 = 0x19U;
                return 0;
            }
block_175:
            if (pakResult == 2) {
                D_800699FC = 1;
            }
block_177:
            D_80060ED1 = 0x23U;
            return var_s2;
        }
        goto block_197;
    case 0x19:                                      /* switch 1 */
        if (pollPakChecksum() & 0xFF) {
            if (pakResult == 0) {
                var_s2 = 0x65;
block_130:
                D_800A5518 = 1;
                goto block_38;
            }
            if (pakResult == -1) {
                D_80060ED2 = 0x78U;
block_183:
                D_80060ED1 = 0x24U;
                return var_s2;
            }
            goto block_157;
        }
        goto block_197;
    case 0x22:                                      /* switch 1 */
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                var_s2 = 1;
                goto block_147;
            }
block_96:
            if (pakResult != 0xA) {
                goto block_177;
            }
            goto block_157;
        }
        goto block_197;
    case 0x23:                                      /* switch 1 */
        var_v0 = 0;
        if (rumblePakProbeStep() & 0xFF) {
            if (rumblePakFound != 0) {
                D_80060ED1 = 0x21U;
                return 0;
            }
            if (D_800699FC != 0) {
                pakResult = 2;
            } else {
switch_4_10:
block_156:
            }
            goto block_157;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x21:                                      /* switch 1 */
        var_s2 = 0x5A;
        var_v0 = 0x5A;
        if (isRumbleSlotReady() & 0xFF) {
            goto block_195;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x24:                                      /* switch 1 */
        var_s2 = 0x61;
block_188:
        temp_v0_2 = D_80060ED2 - 1;
        D_80060ED2 = temp_v0_2;
        var_v0 = var_s2;
        if (!(temp_v0_2 & 0xFF)) {
            goto block_38;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x3C:                                      /* switch 1 */
        var_s2 = 4;
        if (*(pakEntries + (pakFileIndex * 0x17)) != 0) {
            var_v0_4 = (u32) (*(D_80069A50 + (pakFileIndex << 5)) + D_80069A48) < 0x200U;
        } else {
            var_v0_4 = (u8) D_80069A4C < 2U;
        }
        if (var_v0_4 == 0) {
            var_s2 = 0xA;
        }
        temp_v1_4 = *(rumbleSlots + (currentRumbleSlot * 8));
        if (temp_v1_4 & 0x4000) {
            resetRumbleCursor();
            goto block_195;
        }
        if (temp_v1_4 & 0x800) {
            takePakFileIndex(1);
            goto block_170;
        }
        if (temp_v1_4 & 0x400) {
            allocPakEntry(1);
            goto block_170;
        }
        var_v0 = var_s2;
        if ((temp_v1_4 >> 0xF) & (var_s2 != 4)) {
            if (*(pakEntries + (pakFileIndex * 0x17)) != 0) {
                if (isPakEntryValid(pakFileIndex) != 0) {
                    resetRumbleCursor();
                    D_80060ED1 = 0x3DU;
                    return var_s2;
                }
                resetRumbleCursor();
                D_80060ED1 = 0x43U;
                return var_s2;
            }
            resetRumbleCursor(pakFileIndex);
block_126:
            D_80060ED1 = 0x46U;
            return var_s2;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x3D:                                      /* switch 1 */
        var_s2 = 0xB;
        temp_v0_3 = getRumbleSlotPakState();
        if (temp_v0_3 >= 0) {
            if (temp_v0_3 == 0) {
                goto block_126;
            }
            goto block_170;
        }
        goto block_197;
    case 0x40:                                      /* switch 1 */
        var_v0 = 0;
        if (updatePakSaveState() & 0xFF) {
            if (pakResult == 0) {
                var_s2 = 0x66;
                goto block_130;
            }
            goto block_157;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x43:                                      /* switch 1 */
        var_s2 = 0xB;
        temp_v0_4 = getRumbleSlotPakState();
        if (temp_v0_4 >= 0) {
            if (temp_v0_4 != 1) {
                D_80060ED1 = 0x48U;
                return 0xB;
            }
block_169:
            goto block_170;
        }
        goto block_197;
    case 0x44:                                      /* switch 1 */
        if (pakCommand == 0) {
            if (pakResult != 0) {
                if (pakResult == 2) {
                    var_v0_2 = 0x78;
                    goto block_182;
                }
                goto block_157;
            }
            *(pakEntries + (pakFileIndex * 0x17)) = 0;
            D_80060ED1 = 0x46U;
            return 0;
        }
        goto block_197;
    case 0x46:                                      /* switch 1 */
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                D_80060ED1 = 0x40U;
                return 0;
            }
            goto block_175;
        }
        goto block_197;
    case 0x48:                                      /* switch 1 */
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                temp_v1_5 = pakFileIndex << 5;
                queuePakCommand(6, (pakSlot * 0x68) + pakSlotInfo, *(D_80069A58 + temp_v1_5), *(D_80069A54 + temp_v1_5), temp_v1_5 + D_80069A5E, temp_v1_5 + (D_80069A5E - 4), 0, 0);
                D_80060ED1 = 0x44U;
                return 0;
            }
            goto block_175;
        }
        goto block_197;
    case 0x4A:                                      /* switch 1 */
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                goto block_147;
            }
            goto block_96;
        }
        goto block_197;
    case 0x49:                                      /* switch 1 */
        var_s2 = 0x5A;
        var_v0 = 0x5A;
        if (isRumbleSlotReady() & 0xFF) {
            goto block_195;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x4D:                                      /* switch 1 */
        if (stepRumblePakInit() & 0xFF) {
            switch (pakResult) {                   /* switch 4; irregular */
case 10: goto switch_4_10;
            case 0:                                 /* switch 4 */
                D_80060ED1 = 0x3FU;
                return 0;
            case 2:                                 /* switch 4 */
                D_800699FC = 1;
                if (pakResult == 0xA) {
                    goto block_156;
                }
                goto block_177;
            }
        } else {
            goto block_197;
        }
        break;
    case 0x4F:                                      /* switch 1 */
        temp_a0 = *(pakEntries + (pakFileIndex * 0x17));
        temp_v1_6 = *(rumbleSlots + (currentRumbleSlot * 8));
        var_s2 = (-(temp_a0 != 0) & 0xD) | 4;
        if (temp_v1_6 & 0x4000) {
            resetRumbleCursor((s32) temp_a0);
            goto block_195;
        }
        if (temp_v1_6 & 0x800) {
            takePakFileIndex(2);
            goto block_170;
        }
        if (temp_v1_6 & 0x400) {
            allocPakEntry(2);
            goto block_170;
        }
        var_v0 = var_s2;
        if ((temp_v1_6 & 0x8000) && (temp_a0 != 0)) {
            resetRumbleCursor((s32) temp_a0);
            D_80060ED1 = 0x50U;
            return var_s2;
        }
        /* Duplicate return node #198. Try simplifying control flow for better match */
        return var_v0;
    case 0x50:                                      /* switch 1 */
        var_s2 = 0x14;
        resetRumbleEntryCount();
        temp_v0_5 = getRumbleSlotPakState();
        if (temp_v0_5 >= 0) {
            if (temp_v0_5 == 1) {
                goto block_169;
            }
            D_80060ED1 = 0x51U;
            return 0x14;
        }
        goto block_197;
    case 0x51:                                      /* switch 1 */
        var_s2 = 0x15;
        if (stepRumblePakInit() & 0xFF) {
            if (pakResult == 0) {
                temp_v1_7 = pakFileIndex << 5;
                queuePakCommand(6, (pakSlot * 0x68) + pakSlotInfo, *(D_80069A58 + temp_v1_7), *(D_80069A54 + temp_v1_7), temp_v1_7 + D_80069A5E, temp_v1_7 + (D_80069A5E - 4), 0, 0);
                D_80060ED1 = 0x52U;
                return 0x15;
            }
            goto block_175;
        }
        goto block_197;
    case 0x52:                                      /* switch 1 */
        var_s2 = 0x15;
        if (pakCommand == 0) {
            if (pakResult != 0) {
                if (pakResult == 2) {
                    var_v0_2 = 0x5A;
                    goto block_182;
                }
                goto block_183;
            }
            D_80060ED2 = 0x5AU;
            D_80060ED1 = 0x54U;
            return 0x15;
        }
        goto block_197;
    case 0x53:                                      /* switch 1 */
        temp_v0_6 = D_80060ED2 - 1;
        D_80060ED2 = temp_v0_6;
        var_s2 = 0x5F;
        if (!(temp_v0_6 & 0xFF)) {
            goto block_186;
        }
        goto block_197;
    case 0x54:                                      /* switch 1 */
        var_s2 = 0x60;
        goto block_188;
    case 0x59:                                      /* switch 1 */
        var_s2 = 0x62;
        temp_v0_7 = getRumbleSlotPakState();
        if (temp_v0_7 >= 0) {
            if (temp_v0_7 != 1) {
                var_s2 = 0x6E;
                goto block_38;
            }
            goto block_195;
        }
        goto block_197;
    default:                                        /* switch 1 */
        debugPrintf(s_Unknown_case_d_8006496C, D_80060ED1);
        goto block_197;
    }
}
