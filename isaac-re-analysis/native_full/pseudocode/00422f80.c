/* Static decompiler output; not original source. Address 0x00422f80 */

void FUN_00422f80(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  
  uVar5 = 0;
  puVar7 = (undefined4 *)(in_ECX + 0x28);
  do {
    uVar1 = *puVar7;
    puVar7 = puVar7 + 0xf;
    *(undefined4 *)(param_1 + uVar5 * 4) = uVar1;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x25);
  FUN_00423090(*(undefined4 *)(in_ECX + 0x8b8),in_ECX);
  uVar5 = 0;
  do {
    iVar3 = (uVar5 >> 5) * 4;
    puVar6 = (uint *)(*(int *)(param_1 + 0x94) + iVar3);
    uVar4 = uVar5 & 0x1f;
    uVar2 = *puVar6;
    if ((*(uint *)(*(int *)(in_ECX + 0x8ac) + iVar3) & 1 << (sbyte)uVar4) == 0) {
      uVar2 = uVar2 & ~(1 << uVar4);
    }
    else {
      uVar2 = uVar2 | 1 << uVar4;
    }
    uVar5 = uVar5 + 1;
    *puVar6 = uVar2;
  } while (uVar5 < 0x68);
  return;
}

