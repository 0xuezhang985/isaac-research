/* Static decompiler output; not original source. Address 0x0083d6e0 */

void FUN_0083d6e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  FUN_0040c7f0(0);
  in_ECX[1] = 0;
  *in_ECX = 0;
  local_8 = 0xffffffff;
  FUN_009c3ab0(in_ECX + 0xde,&local_8);
  in_ECX[0xde] = 0xffffffff;
  iVar1 = in_ECX[0xfa];
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x120);
    FUN_00415800(iVar1 + 0x120,*(undefined4 *)(iVar2 + 4));
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
    *(undefined4 *)(iVar1 + 0x124) = 0;
  }
  return;
}

