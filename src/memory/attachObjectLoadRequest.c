#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void attachFileLoadRequest(void *, void **); /* matched callee */
/* Attaches a load request to the object's load slot at +0xC; called from updateObjectLoad. */ void attachObjectLoadRequest(void *request, s32 object) {
    attachFileLoadRequest(request, object + 0xC);
}

