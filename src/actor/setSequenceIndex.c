#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj;

/* For sequence modes 1 and 2, stores the index and looks up its value in the sequence table, then sets the two sequence flags for the mode. */ void setSequenceIndex(Obj *obj, s32 index) {
    switch (obj->mode) {
    case 1:
        if (obj->m10 != 0) {
            obj->m18 = index;
            obj->mC = obj->m10[(s16)index];
        }
        obj->m16 = 0;
        obj->m14 = -1;
        break;
    case 2:
        if (obj->m10 != 0) {
            obj->m18 = index;
            obj->mC = obj->m10[(s16)index];
        }
        obj->m16 = -1;
        obj->m14 = -1;
        break;
    }
}

