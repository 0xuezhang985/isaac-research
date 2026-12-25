/* Static decompiler output; not original source. Address 0x0086f0d0 */

undefined4 FUN_0086f0d0(undefined4 param_1,undefined4 param_2,float *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  iVar4 = (int)((*param_3 - 40.0) / 40.0 + 0.5);
  if ((((iVar4 < 0) || (*(int *)(iVar1 + 0xc) <= iVar4)) ||
      (iVar2 = (int)((param_3[1] - 120.0) / 40.0 + 0.5), iVar2 < 0)) ||
     (*(int *)(iVar1 + 0x10) <= iVar2)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(int *)(iVar1 + 0xc) * iVar2 + iVar4;
    if (uVar5 < 0x1c0) {
      iVar1 = *(int *)(iVar1 + 0x24 + uVar5 * 4);
      if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 1)) &&
         ((iVar1 != 10 && (param_4 == '\0')))) {
        return 0;
      }
      uVar3 = FUN_006eef60();
      FUN_007ebca0(uVar5,param_1,param_2,uVar3,0);
      return *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar5 * 4);
    }
  }
  uVar3 = FUN_006eef60();
  FUN_007ebca0(uVar5,param_1,param_2,uVar3,0);
  return 0;
}

