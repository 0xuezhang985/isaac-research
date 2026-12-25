/* Static decompiler output; not original source. Address 0x00ae73c0 */

int FUN_00ae73c0(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uVar1 = param_3;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00aeb3f0(param_1,param_2,0);
  uVar4 = *(uint *)(param_2 + 0x18);
  if (uVar4 < 0x80000000) {
    iVar2 = uVar1 - (uVar1 - iVar2) % uVar4;
  }
  else {
    uVar3 = param_2 - 1U & 0xffc00000;
    FUN_00aeb3f0(uVar3,param_2,&param_3);
    iVar2 = uVar1 - (uVar1 - iVar2) % param_3;
    uVar4 = *(uint *)(param_2 + 0x18);
    if (0x7fffffff < *(uint *)(param_2 + 0x18)) {
      FUN_00aeb3f0(uVar3,param_2,&local_14);
      uVar4 = local_14;
    }
  }
  ExceptionList = local_10;
  return iVar2 + (uVar4 - uVar1);
}

