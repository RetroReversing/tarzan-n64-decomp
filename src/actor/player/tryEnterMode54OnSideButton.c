#include "common_code_80240000_F2B90.h"

void setPlayerMode(s32);
extern s32 buttonsHeld;
extern s16 D_8024A274;
extern s16 D_8024A28E;

/* Enters player mode 0x36 when the left (0x200) or right (0x100) button is held while its gate flag is clear. Returns 1 when entered. */ s32 tryEnterMode54OnSideButton(void) {
    if (((buttonsHeld & 0x200) && (D_8024A274 == 0)) || ((buttonsHeld & 0x100) && (D_8024A28E == 0))) {
        setPlayerMode(0x36);
        return 1;
    }
    return 0;
}
