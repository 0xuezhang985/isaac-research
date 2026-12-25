/* Static decompiler output; not original source. Address 0x0084ca00 */

void FUN_0084ca00(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((-1 < param_1) && (iVar1 = *(int *)(param_1 * 0xcc + 0x114 + in_ECX), iVar1 != 0)) {
    iVar1 = *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(iVar1 + 0x328);
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1 < iVar1);
    if ((param_2 & 1) != 0) {
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 2) != 0) {
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 4) != 0) {
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 8) != 0) {
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 0x10) != 0) {
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 0x20) != 0) {
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 0xc0) != 0) {
      FUN_007f92b0();
      FUN_00749830();
      FUN_007f96f0();
      if (*(char *)(in_ECX + 0x2ac) == '\0') {
        FUN_0084d6b0(uVar2);
      }
      else {
        FUN_0084d6b0(uVar2);
      }
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 0x100) != 0) {
      FUN_0084d6b0(uVar2);
    }
    if ((param_2 & 0x200) != 0) {
      FUN_0084d6b0(uVar2);
    }
  }
  return;
}

