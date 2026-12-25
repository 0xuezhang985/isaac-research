/* Static decompiler output; not original source. Address 0x00589f90 */

void FUN_00589f90(float *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar1) && (iVar1 < *(int *)(in_ECX + 0xc))) &&
      (iVar1 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), -1 < iVar1)) &&
     (iVar1 < *(int *)(in_ECX + 0x10))) {
    FUN_00822820();
    return;
  }
  FUN_00822820();
  return;
}

