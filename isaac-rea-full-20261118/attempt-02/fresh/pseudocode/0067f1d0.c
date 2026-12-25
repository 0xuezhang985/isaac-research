/* Static decompiler output; not original source. Address 0x0067f1d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067f1d0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  uint in_EDX;
  
  uVar1 = DAT_00c7b644;
  if (in_EDX < 4) {
    if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80020) {
      FUN_00aef29d(&DAT_00c80020);
      if (DAT_00c80020 == -1) {
        _DAT_00c80024 = &DAT_bf800000;
        _DAT_00c80028 = 0;
        uRam00c8002c = 0;
        puRam00c80030 = &DAT_bf800000;
        _DAT_00c80034 = 0x3f800000;
        uRam00c80038 = 0;
        uRam00c8003c = 0;
        uRam00c80040 = 0x3f800000;
        FUN_00aef253(&DAT_00c80020);
      }
    }
    uVar1 = *(undefined4 *)(&DAT_00c80028 + in_EDX * 8);
    *in_ECX = *(undefined4 *)(&DAT_00c80024 + in_EDX * 8);
    in_ECX[1] = uVar1;
    return;
  }
  *in_ECX = DAT_00c7b640;
  in_ECX[1] = uVar1;
  return;
}

