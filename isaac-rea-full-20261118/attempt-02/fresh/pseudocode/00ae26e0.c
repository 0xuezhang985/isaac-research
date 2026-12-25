/* Static decompiler output; not original source. Address 0x00ae26e0 */

int FUN_00ae26e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = 0;
  do {
    iVar2 = (uint)*(byte *)(param_1 + 1 + iVar3 * 2) - param_2;
    if (iVar2 < 0x20) {
      iVar3 = iVar3 + 1;
      uVar1 = 0x80000000 >> ((byte)iVar2 & 0x1f);
    }
    else {
      iVar2 = FUN_00ae26e0(param_1 + iVar3 * 2,param_2 + 0x1f);
      iVar3 = iVar3 + iVar2;
      uVar1 = 1;
    }
    uVar4 = uVar4 + uVar1;
  } while (uVar4 < 0x80000000);
  return iVar3;
}

