#include "common.h"

extern u16 bonusCountLimit;
extern u16 bonusCount;

/* Returns the collected bonus count as a percentage of the limit, or 100 when there is no limit. */ s32 getBonusPercent(void) {
    if (bonusCountLimit == 0) {
        return 100;
    }
    return (bonusCount * 100) / bonusCountLimit;
}
