/* Static decompiler output; not original source. Address 0x008feaa0 */

uint FUN_008feaa0(int param_1)

{
  uint in_EAX;
  int in_ECX;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = *(uint **)(in_ECX + 0x40);
  uVar1 = *(int *)(in_ECX + 0x44) - (int)puVar2 >> 3;
  uVar3 = 0;
  if (uVar1 != 0) {
    in_EAX = *(uint *)(param_1 + 0xc);
    do {
      if ((*puVar2 == in_EAX) && (puVar2[1] == 0)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar3 < uVar1);
  }
  return in_EAX & 0xffffff00;
}

