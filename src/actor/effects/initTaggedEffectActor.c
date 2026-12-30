#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
s32 func_8000B3E8();
void *spawnComponent();
s32 func_8000BEA4();
s32 func_8000E9FC();
extern char D_8009ED00[];
extern s32 D_800E18A4;
extern char D_8024D954[];
typedef struct { s32 x, y, z; } Vec3;
/* Marks the owner as an effect, then spawns a tagged component on it and sets its timers and motion fields. Attaches the owner to the effect list. */ void initTaggedEffectActor(void *owner)
{
  char *comp;
  *((s32 *) (((char *) owner) + 0x28)) |= 0x200;
  comp = spawnComponent(owner, 0x64, 0x10000000);
  if (comp != NULL)
  {
    *((s32 *) ((*((char **) (((char *) owner) + 0x38))) + 0x10)) = D_800E18A4 + 0x2C4C;
    func_8000BEA4(*((void **) (((char *) owner) + 0x38)));
    *((s16 *) ((*((char **) (((char *) owner) + 0x38))) + 0xC)) = 0;
    *((s32 *) (comp + 0x2C)) = func_8000E9FC(owner, D_8024D954);
    *((s16 *) ((*((char **) (((char *) owner) + 0x38))) + 0xA6)) = 1;
    *((s16 *) ((*((char **) (((char *) owner) + 0x38))) + 0xA2)) = 0x200;
    *((s32 *) (comp + 0x3C)) = 0x200;
    *((s32 *) (comp + 0xC)) = 1;
    *((s32 *) (comp + 0x60)) = 1;
    *((s32 *) (comp + 0x1C)) = 8;
    *((s32 *) (comp + 0x10)) = 0x3C;
    *((s32 *) (comp + 0x14)) = 2;
    *((s32 *) (comp + 0x18)) = 2;
    *((s32 *) (comp + 0x30)) = 0x39;
    *((s32 *) (comp + 0x44)) = 0;
    *((s32 *) (comp + 0x4C)) = 0x1E;
    *(Vec3 *)(comp + 0x20) = *(Vec3 *)(*((char **) (((char *) owner) + 0x38)) + 0x14);
    *((s32 *) (comp + 0x34)) = 0;
    *((s32 *) (comp + 0x40)) = 0;
  }
  func_8000B3E8(D_8009ED00, owner);
}

