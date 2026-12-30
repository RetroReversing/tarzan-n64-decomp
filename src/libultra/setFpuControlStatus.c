#include "decompdecomp_sync_e4d78e14b3b7c487d5aa.h"
#line 1 "func.c"
/* Writes the FPU control/status register and returns its previous value. Called from osInitialize. */
unsigned int setFpuControlStatus(unsigned int fcsr) { return __builtin_mips_exchange_fcsr(fcsr); }

