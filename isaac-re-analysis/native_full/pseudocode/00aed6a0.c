/* Static decompiler output; not original source. Address 0x00aed6a0 */

int FUN_00aed6a0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar3 = param_3;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  if (param_2 < 0x10001) {
    if (param_3 == 0) {
      ExceptionList = &local_10;
      uVar2 = FUN_00aed620(param_2);
      iVar3 = (uVar2 & 0xff) * 3 + 0x82;
      iVar1 = param_1[iVar3];
      if ((iVar1 != 0) && (FUN_00aed1f0(iVar1,0), *(int *)(iVar1 + 0x10) != 0)) {
        *(byte *)(iVar1 + 0xf) = *(byte *)(iVar1 + 0xf) & 1;
        ExceptionList = local_10;
        return iVar1;
      }
      iVar3 = FUN_00aedb40(param_1,param_1 + iVar3,1);
      ExceptionList = local_10;
      return iVar3;
    }
  }
  else if (0x7fffffff < param_2) {
    ExceptionList = &local_10;
    FUN_00ae7510(0x84,"allocation request is too large (%zu bytes)\n",param_2);
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = &local_10;
  uVar2 = FUN_00ae85d0(param_2);
  if ((uVar2 < 0x200001) && (iVar3 == 0)) {
    uVar4 = FUN_00aed620(uVar2);
    param_2 = param_1 + (uVar4 & 0xff) * 3 + 0x82;
  }
  else {
    param_2 = (int *)0x0;
  }
  iVar3 = FUN_00aeb300(param_1,uVar2,iVar3,*param_1 + 0x14,*param_1 + 0x1dc);
  if (iVar3 != 0) {
    if ((param_2 == (int *)0x0) &&
       (uVar2 = *(uint *)(iVar3 + 0x18), 0x7fffffff < *(uint *)(iVar3 + 0x18))) {
      FUN_00aeb3f0(iVar3 - 1U & 0xffc00000,iVar3,&local_14);
      uVar2 = local_14;
    }
    iVar1 = *param_1;
    uVar5 = iVar3 - 1U & 0xffc00000;
    *(int **)(iVar3 + 0x24) = param_1;
    uVar4 = 0x80000000;
    if (uVar2 < 0x80000000) {
      uVar4 = uVar2;
    }
    *(uint *)(iVar3 + 0x18) = uVar4;
    FUN_00aeb3f0(uVar5,iVar3,&local_18);
    *(short *)(iVar3 + 0xc) = (short)(local_18 / uVar2);
    *(byte *)(iVar3 + 0xf) =
         *(byte *)(iVar3 + 0xf) ^ (*(byte *)(iVar3 + 8) >> 2 ^ *(byte *)(iVar3 + 0xf)) & 1;
    FUN_00aed9b0(param_1,iVar3,iVar1);
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
    else {
      FUN_00aedd50(param_1,param_2,iVar3);
    }
    if (0x7fffffff < *(uint *)(iVar3 + 0x18)) {
      FUN_00aeb3f0(uVar5,iVar3,&param_2);
    }
    ExceptionList = local_10;
    return iVar3;
  }
  ExceptionList = local_10;
  return 0;
}

