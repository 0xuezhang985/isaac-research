/* Static decompiler output; not original source. Address 0x009cf000 */

void FUN_009cf000(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  FUN_00423090(0x68,in_ECX);
  uVar2 = 0;
  do {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x94) + (uVar2 >> 5) * 4);
    uVar3 = uVar2 & 0x1f;
    uVar2 = uVar2 + 1;
    *puVar1 = *puVar1 & ~(1 << uVar3);
  } while (uVar2 < 0x68);
  return;
}

