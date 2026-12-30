#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to __osMotorAccess in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osMotorAccess in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;
typedef struct { int status; OSMesgQueue *queue; int channel; } OSPfs;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
typedef struct {
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 addrh;
      u8 addrl;
      u8 data[32];
      u8 datacrc;
} __OSContRamReadFormat;

extern u8 __osContLastCmd;
extern s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
extern s32 __osSiRawStartDma(s32, void *);
void piAccessWait(void);
void piAccessRelease(void);
static OSPifRam __MotorDataBuf[4] __attribute__((aligned(8)));

/* Runs one rumble-pak command on the channel's 32-byte block. flag is the fill byte:
   0 switches the motor off (expects CRC 0), anything else switches it on (expects CRC
   0xEB). Returns 0 on success, 4 if the CRC is wrong, 5 if no pak is plugged in. */
/* Sends one rumble-pak command over the PI bus to the controller's 32-byte block, filling it with fillByte (0 = motor off, else on). Returns 0 on success, 4 on bad CRC, 5 if no pak. */ /* Runs one rumble-pak command on the channel's 32-byte block, switching the motor on or off. */ s32 __osMotorAccess(OSPfs *controller, s32 fillByte) {
    int i;
    s32 result;
    u8 *pakBlock = (u8 *)&__MotorDataBuf[controller->channel];

    if (!(controller->status & 0x8)) {
        return 5;
    }

    piAccessWait();
    __MotorDataBuf[controller->channel].pifstatus = 1;
    pakBlock += controller->channel;

    for (i = 0; i < 32; i++) {
        ((__OSContRamReadFormat *)pakBlock)->data[i] = fillByte;
    }

    __osContLastCmd = 0xfe;
    __osSiRawStartDma(1, &__MotorDataBuf[controller->channel]);
    osRecvMesg(controller->queue, 0, 1);
    result = __osSiRawStartDma(0, &__MotorDataBuf[controller->channel]);
    osRecvMesg(controller->queue, 0, 1);

    result = ((__OSContRamReadFormat *)pakBlock)->rxsize & 0xC0;
    if (!result) {
        if (!fillByte) {
            if (((__OSContRamReadFormat *)pakBlock)->datacrc != 0) {
                result = 0x4;
            }
        } else {
            if (((__OSContRamReadFormat *)pakBlock)->datacrc != 0xEB) {
                result = 0x4;
            }
        }
    }

    piAccessRelease();

    return result;
}

