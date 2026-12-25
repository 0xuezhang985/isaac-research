/* Static decompiler output; not original source. Address 0x007460b0 */

undefined4 FUN_007460b0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  iVar2 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    local_20 = 9;
    FUN_004288a0(local_14,&local_20);
    if ((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 10)) {
      iVar6 = local_c;
      iVar8 = *(int *)(iVar2 + 0x1bbd8);
    }
    else {
      iVar6 = *(int *)(iVar2 + 0x1bbd8);
      iVar8 = iVar6;
    }
    local_20 = 0x10;
    local_1c = CONCAT31(local_1c._1_3_,iVar6 != iVar8);
    FUN_004288a0(local_14,&local_20);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x11)) &&
       (local_c != iVar8)) {
      local_20 = *(int *)(iVar2 + 0x269c4);
    }
    else {
      local_20 = 0;
    }
    uVar7 = *(uint *)(iVar2 + 0x26550);
    uVar1 = *(uint *)(in_ECX + 0xc);
    uVar3 = FUN_006f9400();
    uVar4 = FUN_006f95a0();
    uVar7 = ~uVar4 & (uVar3 | uVar7 | uVar1);
    uVar5 = FUN_0074f690(*(undefined4 *)(in_ECX + 0x18304));
    iVar6 = local_20;
    uVar9 = local_1c;
  }
  else {
    local_1c = 9;
    local_20 = in_ECX;
    FUN_004288a0(local_14,&local_1c);
    if ((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 10)) {
      iVar6 = local_c;
      iVar8 = *(int *)(iVar2 + 0x1bbd8);
    }
    else {
      iVar6 = *(int *)(iVar2 + 0x1bbd8);
      iVar8 = iVar6;
    }
    local_1c = 0x10;
    local_18 = CONCAT31(local_18._1_3_,iVar6 != iVar8);
    FUN_004288a0(local_14,&local_1c);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x11)) &&
       (local_c != iVar8)) {
      iVar6 = *(int *)(iVar2 + 0x269c4);
    }
    else {
      iVar6 = 0;
    }
    uVar7 = *(uint *)(iVar2 + 0x26550);
    uVar1 = *(uint *)(local_20 + 0xc);
    uVar3 = FUN_006f9400();
    uVar4 = FUN_006f95a0();
    uVar7 = ~uVar4 & (uVar3 | uVar7 | uVar1);
    uVar5 = *(undefined4 *)(local_20 + 4);
    uVar9 = local_18;
  }
  FUN_00745ca0(uVar5,uVar7,iVar6,uVar9,0xffffffff);
  return param_1;
}

