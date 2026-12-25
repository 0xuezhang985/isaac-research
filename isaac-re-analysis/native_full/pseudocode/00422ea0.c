/* Static decompiler output; not original source. Address 0x00422ea0 */

void FUN_00422ea0(int param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  
  uVar5 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x28);
  do {
    uVar1 = *(undefined4 *)(param_1 + uVar5 * 4);
    *(undefined8 *)(puVar3 + 1) = 0x1500000002;
    uVar5 = uVar5 + 1;
    *puVar3 = uVar1;
    puVar3[3] = 9;
    puVar3 = puVar3 + 0xf;
  } while (uVar5 < 0x25);
  FUN_00423090(0x68,in_ECX);
  FUN_00423090(0x68,extraout_ECX);
  local_18 = 0;
  do {
    uVar6 = local_18 & 0x1f;
    iVar4 = (local_18 >> 5) * 4;
    puVar2 = (uint *)(*(int *)(in_ECX + 0x8ac) + iVar4);
    uVar5 = *puVar2;
    if ((*(uint *)(iVar4 + *(int *)(param_1 + 0x94)) & 1 << (sbyte)uVar6) == 0) {
      uVar5 = uVar5 & ~(1 << uVar6);
    }
    else {
      uVar5 = uVar5 | 1 << uVar6;
    }
    *puVar2 = uVar5;
    *(uint *)(*(int *)(in_ECX + 0x8bc) + iVar4) =
         *(uint *)(*(int *)(in_ECX + 0x8bc) + iVar4) & ~(1 << uVar6);
    local_18 = local_18 + 1;
  } while (local_18 < 0x68);
  return;
}

