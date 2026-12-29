#include "decompdecomp_sync_686592f2928ed957fe0a.h"
#line 1 "func.c"
/* Writes the FPU control/status register and returns its previous value. Called from osInitialize. */
unsigned int setFpuControlStatus(unsigned int fcsr) { return __builtin_mips_exchange_fcsr(fcsr); }

