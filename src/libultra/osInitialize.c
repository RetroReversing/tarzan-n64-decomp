#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to osInitialize in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 words[4]; } ExceptionPreamble;
#define MMIO32(address) (*(volatile u32 *)(address))

extern void bzero(void *, s32);
extern void osWritebackDCache(void *, s32);
extern void osInvalICache(void *, s32);
extern u32 func_80044F00(void);
extern u32 func_80044F20(void);
extern void setFpuControlStatus(u32);
extern void func_80044F50(u32);
extern void func_80044F60(u32);
extern s32 siRawReadIo(u32, u32 *);
extern s32 siWriteWord(u32, u32);
extern void func_800452E0(void);
extern void func_80045340(void);
extern u64 func_80047610(u64, u64);
extern void func_800430A0(void);
extern ExceptionPreamble D_80000000;
extern s32 osTvType, D_8000030C;
extern u8 D_8000031C[];
extern u64 osClockRate;
extern s32 osViClock, D_800E20D0;
extern u8 cartBusTimingBackupMarker, cartDom2Latency, sCartDom2PageSize, cartDom2Release, cartDom2PulseSaved;
extern u8 sCartBusTimingValid, sCartDom1LatencyBackup, cartDom1PageTiming, sCartDom1ReleaseBackup, cartDom1PulseTiming;

/* Boots the libultra system: sets up the PI/SI/RI hardware, copies the exception vectors, and reads the cart timing and TV type. */ /* Boots the libultra system: sets up the PI/SI/RI hardware, copies the exception vectors, and reads the cart timing and TV type. */ void osInitialize(void)
{
    u32 pif;
    u32 dom1Latency, dom1Pulse, dom1Page, dom1Release;
    u32 dom2Latency, dom2Pulse, dom2Page, dom2Release;
    s32 clock;

    D_800E20D0 = 1;
    func_80044F50(func_80044F20() | 0x20000000);
    setFpuControlStatus(0x01000800);
    func_80044F60(0x04900000);
    while (siRawReadIo(0x1FC007FC, &pif) != 0) {}
    while (siWriteWord(0x1FC007FC, pif | 8) != 0) {}

    *(ExceptionPreamble *)0x80000000 = *(const ExceptionPreamble *)func_800430A0;
    *(ExceptionPreamble *)0x80000080 = *(const ExceptionPreamble *)func_800430A0;
    *(ExceptionPreamble *)0x80000100 = *(const ExceptionPreamble *)func_800430A0;
    *(ExceptionPreamble *)0x80000180 = *(const ExceptionPreamble *)func_800430A0;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);

    dom1Latency = MMIO32(0xA4600014);
    dom1Pulse = MMIO32(0xA4600018);
    dom1Page = MMIO32(0xA460001C);
    dom1Release = MMIO32(0xA4600020);
    dom2Latency = MMIO32(0xA4600024);
    dom2Pulse = MMIO32(0xA4600028);
    dom2Page = MMIO32(0xA460002C);
    dom2Release = MMIO32(0xA4600030);
    sCartBusTimingValid = 7;
    cartBusTimingBackupMarker = 7;
    sCartDom1LatencyBackup = dom1Latency;
    cartDom1PulseTiming = dom1Pulse;
    cartDom1PageTiming = dom1Page;
    sCartDom1ReleaseBackup = dom1Release;
    cartDom2Latency = dom2Latency;
    cartDom2PulseSaved = dom2Pulse;
    sCartDom2PageSize = dom2Page;
    cartDom2Release = dom2Release;
    func_80045340();
    func_800452E0();

    osClockRate = func_80047610(osClockRate * 3, 4);
    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    if (osTvType == 0) {
        osViClock = 0x02F5B2D2;
    } else if (osTvType == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }
    if (func_80044F00() & 0x1000) {
        for (;;) {}
    }
    MMIO32(0xA4500008) = 1;
    MMIO32(0xA4500010) = 0x3FFF;
    MMIO32(0xA4500014) = 0xF;
}

