/* Static decompiler output; not original source. Address 0x00914de0 */

void FUN_00914de0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_EDX;
  
  uVar1 = param_1[1];
  *in_EDX = *param_1;
  in_EDX[1] = uVar1;
  in_EDX[2] = 0;
  in_EDX[3] = 0;
  iVar2 = FUN_00a0f4c0(0x20);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_EDX[2] = iVar2;
  in_EDX[2] = param_1[2];
  param_1[2] = iVar2;
  uVar1 = in_EDX[3];
  in_EDX[3] = param_1[3];
  param_1[3] = uVar1;
  return;
}

