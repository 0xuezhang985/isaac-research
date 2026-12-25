/* Static decompiler output; not original source. Address 0x009f6b70 */

int FUN_009f6b70(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  int *local_c [2];
  
  iVar2 = in_ECX[1];
  local_c[0] = in_ECX;
  if ((iVar2 == 0) ||
     (((*(int *)(iVar2 + 0x28) != 1 && (*(int *)(iVar2 + 0x28) != 3)) ||
      (iVar3 = FUN_007ae1d0(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0,
                            in_stack_ffffffe4), iVar3 == 0)))) {
    uVar4 = FUN_006eef60();
    iVar3 = FUN_006fe410(1000,0x71,param_1,param_2,local_c[0][1],0,uVar4,0);
    piVar1 = (int *)(iVar3 + 0x3bc);
    if (*(int *)(iVar3 + 0x3bc) != 0) {
      local_c[0] = piVar1;
      FUN_004cf210(local_c);
    }
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      FUN_004cdcf0(piVar1);
    }
    *(undefined4 *)(iVar3 + 0x34c) = *param_3;
    *(undefined4 *)(iVar3 + 0x350) = param_3[1];
    *(undefined4 *)(iVar3 + 0x45c) = 0x24;
    *(undefined4 *)(iVar3 + 0x460) = 0x24;
    *(undefined4 *)(iVar3 + 0x358) = 0x453b8000;
  }
  return iVar3;
}

