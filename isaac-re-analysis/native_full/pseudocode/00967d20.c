/* Static decompiler output; not original source. Address 0x00967d20 */

void FUN_00967d20(void)

{
  float *pfVar1;
  int in_ECX;
  uint uVar2;
  float local_10;
  float local_c;
  
  uVar2 = 0;
  pfVar1 = (float *)(in_ECX + 0x33c);
  while ((FUN_008131e0(&local_10,pfVar1,0xc2c80000,0xc2c80000,0xc2c80000), local_10 != *pfVar1 ||
         (local_c != *(float *)(in_ECX + 0x340)))) {
    uVar2 = uVar2 + 1;
    *pfVar1 = local_10;
    *(float *)(in_ECX + 0x340) = local_c;
    if (3 < uVar2) {
      return;
    }
  }
  return;
}

