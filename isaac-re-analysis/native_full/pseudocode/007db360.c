/* Static decompiler output; not original source. Address 0x007db360 */

int FUN_007db360(void)

{
  uint3 uVar1;
  int in_ECX;
  float fVar2;
  
  uVar1 = (uint3)((uint)DAT_00c71678 >> 8);
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    return CONCAT31(uVar1,*(int *)(in_ECX + 0x1344) == 2);
  }
  fVar2 = (float)*(int *)(in_ECX + 0x1344) / (float)*(int *)(in_ECX + 0x1340);
  if ((0.1 <= fVar2) && (fVar2 <= 0.3)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

