/* Static decompiler output; not original source. Address 0x00421b50 */

void FUN_00421b50(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x8b8) != 0) {
    do {
      iVar6 = (uVar5 >> 5) * 4;
      uVar4 = uVar5 & 0x1f;
      puVar1 = (uint *)(*(int *)(in_ECX + 0x8ac) + iVar6);
      uVar2 = 1 << (sbyte)uVar4;
      uVar3 = *puVar1;
      if (((uVar2 & uVar3) == 0) && ((*(uint *)(*(int *)(in_ECX + 0x8bc) + iVar6) & uVar2) == 0)) {
        uVar3 = uVar3 & ~(1 << uVar4);
      }
      else {
        uVar3 = uVar3 | 1 << uVar4;
      }
      uVar5 = uVar5 + 1;
      *puVar1 = uVar3;
      *(uint *)(*(int *)(in_ECX + 0x8bc) + iVar6) =
           *(uint *)(*(int *)(in_ECX + 0x8bc) + iVar6) & ~(1 << uVar4);
    } while (uVar5 < *(uint *)(in_ECX + 0x8b8));
  }
  return;
}

