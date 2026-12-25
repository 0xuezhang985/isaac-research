/* Static decompiler output; not original source. Address 0x007f0780 */

void FUN_007f0780(float param_1,float param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = (int)((param_1 - 40.0) / 40.0 + 0.5);
  iVar1 = (int)((param_2 - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar2) && (iVar2 < *(int *)(in_ECX + 0xc))) && (-1 < iVar1)) &&
     (iVar1 < *(int *)(in_ECX + 0x10))) {
    FUN_007f0800(*(int *)(in_ECX + 0xc) * iVar1 + iVar2);
    return;
  }
  FUN_007f0800(0xffffffff);
  return;
}

