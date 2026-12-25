/* Static decompiler output; not original source. Address 0x008d4040 */

void FUN_008d4040(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  undefined4 in_stack_ffffffb8;
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05d9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(in_ECX + 0x18);
  if ((uint)(*(int *)(in_ECX + 0x1c) - iVar2) < 4) {
    local_14 = 0;
    iVar2 = 0;
  }
  else {
    local_14 = *(int *)(iVar2 + *(int *)(in_ECX + 0x24) * 4);
    iVar2 = *(int *)(iVar2 + *(int *)(in_ECX + 0x24) * 4);
  }
  if ((*(uint *)(in_ECX + 0x28) < 2) &&
     (uVar7 = *(uint *)(iVar2 + 0x16c0 + *(uint *)(in_ECX + 0x28) * 4), uVar7 != 0)) {
    local_20 = in_ECX;
    if ((*(int *)(in_ECX + 0x4c) == 0) ||
       (iVar2 = local_14, uVar7 != *(uint *)(*(int *)(in_ECX + 0x4c) + 4))) {
      local_18 = (int *)(uVar7 & 0xffff7fff);
      FUN_004288a0(local_2c,&local_18);
      iVar2 = local_14;
      if ((*(char *)(local_24 + 0xd) != '\0') ||
         ((int)(uVar7 & 0xffff7fff) < *(int *)(local_24 + 0x10))) {
        local_24 = *(int *)(DAT_00c7169c + 0x2a538);
      }
      if (local_24 == *(int *)(DAT_00c7169c + 0x2a538)) {
        local_24 = DAT_00c7169c + 0x2a550;
      }
      else {
        local_24 = local_24 + 0x14;
      }
      *(int *)(in_ECX + 0x4c) = local_24;
      in_stack_ffffffb8 = 0x8d412a;
      FUN_0084e200(local_14,uVar7 >> 0xf & 1);
      uVar7 = *(uint *)(*(int *)(in_ECX + 0x4c) + 4) & 0x7fff;
      if (((int)uVar7 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
         (iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar7 * 4), iVar6 != 0)) {
        puVar3 = (undefined4 *)(iVar6 + 0x38);
        if (0xf < *(uint *)(iVar6 + 0x4c)) {
          puVar3 = (undefined4 *)*puVar3;
        }
        in_stack_ffffffb8 = 0x8d416d;
        uVar4 = FUN_009588a0(local_1c,puVar3);
        local_8 = 0;
        FUN_0040c3b0(uVar4);
        local_8 = 1;
        if (((local_18 != (int *)0x0) && (cVar1 = (**(code **)(*local_18 + 0xc))(), cVar1 != '\0'))
           && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_1c);
        }
        local_8 = 0xffffffff;
      }
      else {
        FUN_0040c7f0(0);
      }
    }
    if (*(int *)(in_ECX + 0x4c) != 0) {
      FUN_008d47c0(*(int *)(in_ECX + 0x4c),(int *)(in_ECX + 0x58),in_ECX + 0x5c,in_stack_ffffffb8,
                   0x41f00000,*(int *)(in_ECX + 0x14) == 2);
      uVar5 = FUN_0084e820(iVar2,*(undefined4 *)(iVar2 + 0x16c0));
      iVar2 = *(int *)(in_ECX + 0x58);
      iVar6 = FUN_0040b430("TrinketArrowUp");
      *(bool *)(iVar6 + 0x74) = 0 < iVar2;
      uVar7 = *(uint *)(local_20 + 0x5c);
      iVar2 = FUN_0040b430("TrinketArrowDown");
      *(bool *)(iVar2 + 0x74) = uVar7 < uVar5;
      ExceptionList = local_10;
      return;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    FUN_0040c7f0(0);
  }
  iVar2 = FUN_0040b430("TrinketArrowUp");
  *(undefined1 *)(iVar2 + 0x74) = 0;
  iVar2 = FUN_0040b430("TrinketArrowDown");
  *(undefined1 *)(iVar2 + 0x74) = 0;
  ExceptionList = local_10;
  return;
}

