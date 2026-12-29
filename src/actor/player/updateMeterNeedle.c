#include "common_code_80232018_B42F8.h"

s32 func_80002630(u16, s32);
s32 func_8016DF24(void);
void func_801701DC(s32);
void func_802357E0(void);
extern u16 meterNeedleAngle;

/* Eases the meter needle toward zero by a fraction of the remaining angle, snapping it when close, then refreshes the meter. */
void updateMeterNeedle(void) {
    s32 delta;
    s32 magnitude;

    if (meterNeedleAngle != 0) {
        delta = func_80002630(meterNeedleAngle, -0x200) >> 4;
        magnitude = (delta >= 0) ? delta : -delta;
        if (magnitude < 2) {
            meterNeedleAngle = 0;
        } else {
            meterNeedleAngle += delta;
        }
    }
    func_801701DC(1);
    func_8016DF24();
    func_802357E0();
}
