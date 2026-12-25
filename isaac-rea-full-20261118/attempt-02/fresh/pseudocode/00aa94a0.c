/* Static decompiler output; not original source. Address 0x00aa94a0 */

void FUN_00aa94a0(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  *(int *)(in_ECX + 0x80c) = *(int *)(in_ECX + 0x80c) + 1;
  *(int *)(in_ECX + 0x808) = *(int *)(in_ECX + 0x808) + *(int *)(in_ECX + 0x80c);
  uVar4 = 0;
  puVar5 = (uint *)(in_ECX + 0x404);
  do {
    uVar2 = *puVar5;
    switch(uVar4 & 3) {
    case 0:
      uVar1 = *(uint *)(in_ECX + 0x804);
      uVar3 = uVar1 << 0xd;
      break;
    case 1:
      uVar1 = *(uint *)(in_ECX + 0x804);
      uVar3 = uVar1 >> 6;
      break;
    case 2:
      uVar1 = *(uint *)(in_ECX + 0x804);
      uVar3 = uVar1 * 4;
      break;
    case 3:
      uVar1 = *(uint *)(in_ECX + 0x804);
      uVar3 = uVar1 >> 0x10;
    }
    *(uint *)(in_ECX + 0x804) = uVar3 ^ uVar1;
    uVar3 = uVar4 - 0x80;
    uVar4 = uVar4 + 1;
    *(int *)(in_ECX + 0x804) =
         *(int *)(in_ECX + 0x804) + *(int *)(in_ECX + 0x404 + (uVar3 & 0xff) * 4);
    uVar3 = *(int *)(in_ECX + 0x404 + (uVar2 >> 2 & 0xff) * 4) + *(int *)(in_ECX + 0x804) +
            *(int *)(in_ECX + 0x808);
    *puVar5 = uVar3;
    uVar2 = *(int *)(in_ECX + 0x404 + (uVar3 >> 10 & 0xff) * 4) + uVar2;
    *(uint *)(in_ECX + 0x808) = uVar2;
    puVar5[-0x100] = uVar2;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 0x100);
  return;
}

