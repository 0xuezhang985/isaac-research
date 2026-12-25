/* Static decompiler output; not original source. Address 0x009f6980 */

int FUN_009f6980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 in_XMM3_Da;
  int *local_10;
  undefined4 local_c;
  
  iVar3 = *(int *)(in_ECX + 4);
  local_c = in_XMM3_Da;
  if ((iVar3 == 0) ||
     (((*(int *)(iVar3 + 0x28) != 1 && (*(int *)(iVar3 + 0x28) != 3)) ||
      (iVar3 = FUN_007cb230(param_1,param_2,in_XMM3_Da,iVar3,param_3), iVar3 == 0)))) {
    uVar4 = FUN_006eef60();
    iVar3 = FUN_006fe410(7,2,param_1,param_2,*(undefined4 *)(in_ECX + 4),2,uVar4,0);
    piVar1 = (int *)(iVar3 + 0x3bc);
    *(undefined4 *)(iVar3 + 0x34c) = 0;
    *(undefined4 *)(iVar3 + 0x350) = 0xc1a00000;
    iVar2 = *(int *)(in_ECX + 4);
    if (*piVar1 != 0) {
      local_10 = piVar1;
      FUN_004cf210(&local_10);
    }
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      FUN_004cdcf0(piVar1);
    }
    *(undefined4 *)(iVar3 + 0x358) = 0x453b8000;
    *(undefined4 *)(iVar3 + 0x4bc) = local_c;
  }
  return iVar3;
}

