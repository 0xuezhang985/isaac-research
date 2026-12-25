/* Static decompiler output; not original source. Address 0x009426b0 */

void FUN_009426b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x14))(param_1,param_2,&DAT_00c37944);
  if (iVar1 != 0) {
    pfVar2 = (float *)(iVar1 + 8);
    iVar1 = 4;
    do {
      *pfVar2 = *pfVar2 + 0.04 + 0.04 + 0.04 + 0.04;
      pfVar2 = pfVar2 + 9;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

