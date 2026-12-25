/* Static decompiler output; not original source. Address 0x006e21f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006e21f0(char param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  int extraout_ECX;
  char *pcVar5;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afb00d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (iVar2 == 0x15e) {
    uVar4 = *(uint *)(in_ECX + 0x30) & 0x7fff;
    if ((int)uVar4 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) {
      iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar4 * 4);
    }
    else {
      iVar2 = 0;
    }
    puStack_20 = &stack0xfffffffc;
    FUN_0040cf50(iVar2 + 0x38);
    local_14 = 0;
    FUN_0040bf30(0,local_3c);
    *(uint *)(in_ECX + 0x158) = *(uint *)(in_ECX + 0x30) >> 8 & 0x80;
    iVar2 = extraout_ECX;
  }
  else {
    if (iVar2 == 100) {
      puStack_20 = &stack0xfffffffc;
      if (((param_1 == '\0') &&
          (puStack_20 = &stack0xfffffffc, *(int *)(DAT_00c71678 + 0x1830c) != 2)) &&
         ((puStack_20 = &stack0xfffffffc, uVar4 = FUN_00748490(), (uVar4 & 0x40) != 0 ||
          (*(char *)(in_ECX + 0x52e) != '\0')))) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      FUN_006e1e90(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x3ec),uVar3);
      iVar2 = extraout_ECX_01;
      puVar1 = puStack_20;
      goto switchD_006e23e9_caseD_1;
    }
    if ((iVar2 == 0x17c) && (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x13)) {
      puStack_20 = &stack0xfffffffc;
      local_3c[0] = (char *)FUN_0040cf00(local_24);
      local_2c = 0x26;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/Items/Pick Ups/IsaacBed_Barren.png",0x27);
      local_14 = 1;
      goto LAB_006e23b6;
    }
    puVar1 = &stack0xfffffffc;
    if (*(char *)(in_ECX + 0x52f) == '\0') goto switchD_006e23e9_caseD_1;
    iVar2 = iVar2 + -0x35;
    puVar1 = &stack0xfffffffc;
    switch(iVar2) {
    case 0:
    case 7:
      puStack_20 = &stack0xfffffffc;
      local_3c[0] = (char *)FUN_0040cf00(local_24);
      local_2c = 0x31;
      local_28 = 0x3f;
      builtin_strncpy(local_3c[0],"gfx/Items/Pick Ups/Pickup_005_Chests_coinslot.png",0x32);
      local_14 = 2;
      break;
    default:
      goto switchD_006e23e9_caseD_1;
    case 2:
      puStack_20 = &stack0xfffffffc;
      local_3c[0] = (char *)FUN_0040cf00(local_24);
      local_2c = 0x2b;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/Items/Pick Ups/dirty_chest_coinslot.png",0x2c);
      local_14 = 3;
      break;
    case 4:
      local_3c[0] = (char *)FUN_0040cf00(local_24);
      local_2c = 0x2a;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/Items/Pick Ups/mega_chest_coinslot.png",0x2b);
      local_14 = 4;
      FUN_0040bf30(0,local_3c);
      local_14 = 0xffffffff;
      iVar2 = extraout_ECX_03;
      puVar1 = puStack_20;
      if (local_28 < 0x10) goto switchD_006e23e9_caseD_1;
      uVar4 = local_28 + 1;
      pcVar5 = local_3c[0];
      if (0xfff < uVar4) {
        pcVar5 = *(char **)(local_3c[0] + -4);
        iVar2 = (int)local_3c[0] - (int)pcVar5;
        goto joined_r0x006e253b;
      }
      goto LAB_006e22cc;
    }
LAB_006e23b6:
    FUN_0040bf30(0,local_3c);
    iVar2 = extraout_ECX_02;
  }
  local_14 = 0xffffffff;
  puVar1 = puStack_20;
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    pcVar5 = local_3c[0];
    if (0xfff < uVar4) {
      pcVar5 = *(char **)(local_3c[0] + -4);
      iVar2 = (int)local_3c[0] - (int)pcVar5;
joined_r0x006e253b:
      uVar4 = local_28 + 0x24;
      if (0x1f < iVar2 - 4U) {
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
LAB_006e22cc:
    local_14 = 0xffffffff;
    FUN_00aef15c(pcVar5,uVar4);
    iVar2 = extraout_ECX_00;
    puVar1 = puStack_20;
  }
switchD_006e23e9_caseD_1:
  puStack_20 = puVar1;
  FUN_0040c000(iVar2);
  ExceptionList = local_1c;
  return;
}

