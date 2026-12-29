/* identical to updateFadeTimerActor (matched), with its names changed by decompdecomp */
typedef struct { char p[0x30]; s32 m30; char p2[0x74]; s32 mA8, mAC, mB0; } G_;
typedef struct { char p[0x38]; G_ *m38; } O_;
typedef struct { char p[0xC]; s16 mC, mE, m10, m12; } H_;
H_ *findComponentByTag(void *, s32);
void freeActorWithLinkedFlag(void *);

void func_801C06DC(O_ *arg0) {
    H_ *t = findComponentByTag(arg0, 0x10000000);
    if (t != NULL) {
        t->mC += (u16) t->mE;
        if (t->mC > t->m10) {
            t->mC = t->m10;
        }
        arg0->m38->mA8 = t->mC + 0x1000;
        arg0->m38->mAC = t->mC + 0x1000;
        arg0->m38->mB0 = t->mC + 0x1000;
        if (arg0->m38->m30 <= 0) {
            freeActorWithLinkedFlag(arg0);
        } else {
            arg0->m38->m30 -= t->m12;
        }
    }
}
