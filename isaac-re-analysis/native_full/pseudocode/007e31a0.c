/* Static decompiler output; not original source. Address 0x007e31a0 */

void FUN_007e31a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  *in_ECX = param_1;
  in_ECX[0x1cd] = 0;
  in_ECX[0x1cc] = 0;
  in_ECX[0x1d2] = 0;
  in_ECX[0x1d3] = 0;
  iVar1 = FUN_00a0f4c0(0x14);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined2 *)(iVar1 + 0xc) = 0x101;
  in_ECX[0x1d2] = iVar1;
  FUN_007e3260();
  return;
}

