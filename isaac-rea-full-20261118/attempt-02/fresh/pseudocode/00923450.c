/* Static decompiler output; not original source. Address 0x00923450 */

void FUN_00923450(void)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_8;
  
  *(undefined8 *)(in_ECX + 0x36c) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x374) = 0x1100000011;
  local_8 = 0;
  *(undefined8 *)(in_ECX + 0x37c) = 0x1100000011;
  *(undefined8 *)(in_ECX + 900) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x38c) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x394) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x39c) = 0x1100000011;
  iVar5 = *(int *)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x18) = iVar5;
  iVar6 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8);
  iVar3 = iVar6 >> 0x1f;
  if (iVar6 / 0x18 + iVar3 != iVar3) {
    do {
      puVar1 = *(uint **)(in_ECX + 0x18);
      if (puVar1 == *(uint **)(in_ECX + 0x1c)) {
        FUN_0042c920(puVar1,&local_8);
      }
      else {
        *puVar1 = local_8;
        *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 4;
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)((*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8)) / 0x18));
    iVar5 = *(int *)(in_ECX + 0x14);
  }
  uVar8 = *(int *)(in_ECX + 0x18) - iVar5 >> 2;
  uVar4 = uVar8;
  while (uVar4 = uVar4 - 1, 0 < (int)uVar4) {
    if (uVar8 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_006eef60();
      uVar7 = uVar7 % uVar8;
    }
    uVar2 = *(undefined4 *)(iVar5 + uVar4 * 4);
    uVar8 = uVar8 - 1;
    *(undefined4 *)(iVar5 + uVar4 * 4) = *(undefined4 *)(iVar5 + uVar7 * 4);
    *(undefined4 *)(iVar5 + uVar7 * 4) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0x360) = 0;
  return;
}

