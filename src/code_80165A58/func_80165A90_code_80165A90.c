#include "common.h"

extern u16 bonusCountLimit;
extern u16 bonusCount;

s32 func_80165A90_code_80165A90(void) {
    if (bonusCountLimit == 0) {
        return 100;
    }
    return (bonusCount * 100) / bonusCountLimit;
}
