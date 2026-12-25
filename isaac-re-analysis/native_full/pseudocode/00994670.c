/* Static decompiler output; not original source. Address 0x00994670 */

void FUN_00994670(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  uint local_68;
  int local_64;
  
  uVar6 = DAT_00c79910;
  uVar5 = DAT_00c7990c;
  uVar4 = DAT_00c79908;
  uVar3 = DAT_00c79904;
  uVar2 = DAT_00c79900;
  if (*(char *)(in_ECX + 8) != '\0') {
    iVar9 = *(int *)(in_ECX + 0x18);
    iVar8 = *(int *)(in_ECX + 0x1c) - iVar9;
    local_68 = 0;
    iVar1 = iVar8 >> 0x1f;
    if (iVar8 / 0x4c + iVar1 != iVar1) {
      local_64 = 0;
      do {
        if (*(int *)(local_64 + 0x2c + iVar9) == 3) {
          puVar7 = (undefined4 *)FUN_00a114d0(*(undefined4 *)(local_64 + iVar9 + 0x44),local_68);
          DAT_00c79900 = *puVar7;
          DAT_00c79904 = puVar7[1];
          DAT_00c79908 = puVar7[2];
          DAT_00c7990c = puVar7[3];
          DAT_00c79910 = puVar7[4];
          FUN_00994120(local_68);
        }
        iVar9 = *(int *)(in_ECX + 0x18);
        local_64 = local_64 + 0x4c;
        local_68 = local_68 + 1;
      } while (local_68 < (uint)((*(int *)(in_ECX + 0x1c) - iVar9) / 0x4c));
    }
  }
  DAT_00c79900 = uVar2;
  DAT_00c79904 = uVar3;
  DAT_00c79908 = uVar4;
  DAT_00c7990c = uVar5;
  DAT_00c79910 = uVar6;
  return;
}

