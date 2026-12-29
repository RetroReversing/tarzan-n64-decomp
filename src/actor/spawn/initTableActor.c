#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct { u16 a; s16 b, c, d, e, f; } E_;
typedef struct { char p[0xC]; s16 mC; char p1[2]; s32 m10; char p2[4]; s32 m18, m1C; char p3[0x14]; s32 m34, m38; } Q_;
typedef struct { char p[0xC]; s16 mC; char p0[2]; s32 m10; char p1[0x8E]; s16 mA2; char p2[2]; s16 mA6; char p3[0x60]; s32 m108; char p4[0x26]; u16 m132; } G_;
typedef struct { char p[0x14]; u16 m14; } I_;
typedef struct { char p[0x34]; I_ *m34; G_ *m38; char p2[8]; u16 m44; char p3[6]; s32 m4C; } O_;
extern E_ actorInitTable[];
extern s32 D_8008A780[];
extern char D_8009ED00[];
void func_80005EB0(s32, s32, void *);
Q_ *allocActorFromTemplate(void *);
G_ *attachActorDataBlock(void *, s32);
void func_8000B3E8(void *, void *);
void func_8000AD60(void *);
/* Sets up an actor from its init table entry: copies the entry's values onto the body and its components, then adds the actor to the active list. */ void initTableActor(O_ *owner) {
    s32 entryIndex = 0;
    G_ *s;
    Q_ *q;
    G_ *c;
    if (owner->m34 != NULL) {
        entryIndex = owner->m34->m14;
    }
    s = owner->m38;
    if (s != NULL) {
        s->m10 = D_8008A780[0];
        s->mA6 = 1;
        s->mC = actorInitTable[entryIndex].a;
        if (s->m108 == 1) {
            func_80005EB0(0, 0, s);
            s->mA2 = s->m132 ^ 0x800;
        }
        q = allocActorFromTemplate(owner);
        if (q != NULL) {
            q->m1C = actorInitTable[entryIndex].c;
            q->m18 = actorInitTable[entryIndex].d;
            q->m34 = actorInitTable[entryIndex].e;
            q->m38 = actorInitTable[entryIndex].f;
        }
        owner->m4C = actorInitTable[entryIndex].b;
        if (owner->m4C & 1) {
            c = attachActorDataBlock(owner, 2);
            if (c != NULL) {
                c->m10 = D_8008A780[0];
                c->mA6 = 1;
                c->mC = 0x2015;
                c->mA2 = s->mA2;
            }
        }
        func_8000B3E8(D_8009ED00, owner);
    }
    if (owner->m44 != 0) {
        func_8000AD60(owner);
    }
}

