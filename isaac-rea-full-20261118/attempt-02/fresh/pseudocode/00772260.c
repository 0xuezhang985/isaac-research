/* Static decompiler output; not original source. Address 0x00772260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00772260(uint param_1)

{
  int *piVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff155;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    FUN_007584b0(local_18);
  }
  uVar7 = param_1 & 0x7fff;
  if (((int)uVar7 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
     (*(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar7 * 4) != 0)) {
    piVar1 = (int *)(in_ECX + 0x1748);
    if (((param_1 >> 0xf & 1) == 0) && (0 < *(short *)(*piVar1 + uVar7 * 4))) {
      local_38 = in_ECX + 0x13c4;
      if (0xf < *(uint *)(in_ECX + 0x13d8)) {
        local_38 = *(int *)local_38;
      }
      uVar4 = *(undefined4 *)(in_ECX + 0x161c);
      puVar3 = (undefined4 *)FUN_0072ff10(&local_30,0);
      local_8 = 0;
      if (0xf < (uint)puVar3[5]) {
        puVar3 = (undefined4 *)*puVar3;
      }
      FUN_00a112c0(1,"Removing smelted trinket %d (%s) from player %d (%s)\n",uVar7,puVar3,uVar4,
                   local_38);
      local_8 = 0xffffffff;
      if (0xf < uStack_1c) {
        uVar6 = uStack_1c + 1;
        iVar5 = local_30;
        if (0xfff < uVar6) {
          iVar5 = *(int *)(local_30 + -4);
          uVar6 = uStack_1c + 0x24;
          if (0x1f < (local_30 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar6);
      }
      psVar2 = (short *)(uVar7 * 4 + *piVar1);
      *psVar2 = *psVar2 + -1;
      FUN_007adb30(uVar7);
      local_30 = CONCAT31(local_30._1_3_,1);
      local_34 = *(undefined4 *)(DAT_00c71678 + 0x264f8);
      local_28 = 1;
      uStack_24 = 0;
      uStack_20 = 1;
      uStack_1c = 0;
      local_2c = uVar7;
      FUN_00721b70(&local_34);
    }
    else {
      if (*(short *)(*piVar1 + uVar7 * 4 + 2) < 1) goto LAB_00772509;
      local_38 = in_ECX + 0x13c4;
      if (0xf < *(uint *)(in_ECX + 0x13d8)) {
        local_38 = *(int *)local_38;
      }
      uVar4 = *(undefined4 *)(in_ECX + 0x161c);
      puVar3 = (undefined4 *)FUN_0072ff10(&local_30,0);
      local_8 = 1;
      if (0xf < (uint)puVar3[5]) {
        puVar3 = (undefined4 *)*puVar3;
      }
      FUN_00a112c0(1,"Removing smelted trinket %d (%s) from player %d (%s)\n",uVar7,puVar3,uVar4,
                   local_38);
      local_8 = 0xffffffff;
      if (0xf < uStack_1c) {
        uVar6 = uStack_1c + 1;
        iVar5 = local_30;
        if (0xfff < uVar6) {
          iVar5 = *(int *)(local_30 + -4);
          uVar6 = uStack_1c + 0x24;
          if (0x1f < (local_30 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar6);
      }
      psVar2 = (short *)(*piVar1 + 2 + uVar7 * 4);
      *psVar2 = *psVar2 + -1;
      FUN_007adb30(uVar7 | 0x8000);
      local_30 = CONCAT31(local_30._1_3_,1);
      local_34 = *(undefined4 *)(DAT_00c71678 + 0x264f8);
      local_28 = 1;
      uStack_24 = 0;
      uStack_20 = 1;
      uStack_1c = 0;
      local_2c = uVar7 | 0x8000;
      FUN_00721b70(&local_34);
    }
    if ((*(short *)(*piVar1 + uVar7 * 4) < 1) && (*(short *)(*piVar1 + 2 + uVar7 * 4) < 1)) {
      FUN_007ad3a0(uVar7);
    }
    uVar4 = 1;
  }
  else {
    FUN_00a112c0(4,"Tried to remove smelted trinket with invalid trinket type (%d) \n",param_1);
LAB_00772509:
    uVar4 = 0;
  }
  ExceptionList = local_10;
  return uVar4;
}

