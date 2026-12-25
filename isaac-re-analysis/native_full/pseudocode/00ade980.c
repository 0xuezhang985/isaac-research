/* Static decompiler output; not original source. Address 0x00ade980 */

int FUN_00ade980(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_00adbdd0(0xdf60,0x10);
    if (iVar1 != 0) {
      iVar2 = FUN_00add260(iVar1,param_1,param_2);
      if (-1 < iVar2) {
        *(undefined4 *)(iVar1 + 0x380) = 0;
        *(undefined4 *)(iVar1 + 900) = 0;
        return iVar1;
      }
    }
    FUN_00adbdb0(iVar1);
    return 0;
  }
  return 0;
}

