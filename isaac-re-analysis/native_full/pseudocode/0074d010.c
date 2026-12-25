/* Static decompiler output; not original source. Address 0x0074d010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0074d010(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint *puVar16;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  int *local_68;
  uint local_64;
  uint local_60;
  undefined1 local_5c [8];
  int local_54;
  int local_50;
  int local_4c;
  int local_2c [6];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe20d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 < -0x13) {
    param_1 = -0x14;
  }
  iVar11 = 0xa8;
  if (param_1 < 0xa8) {
    iVar11 = param_1;
  }
  if (0x7fffffff < param_2) {
    param_2 = 0xffffffff;
  }
  uVar13 = 7;
  if ((int)param_2 < 7) {
    uVar13 = param_2;
  }
  local_14 = uVar5;
  iVar6 = FUN_00740bc0(iVar11,0xffffffff);
  FUN_0074cb50(local_5c,iVar11,uVar13);
  local_8 = 0;
  if (local_4c == 0) goto LAB_0074d2ca;
  piVar12 = (int *)0x0;
  if (local_54 < 0) {
    cVar4 = FUN_0074b710(uVar5);
    if (cVar4 == '\0') goto LAB_0074d2ca;
    if (7 < uVar13) {
LAB_0074d48f:
      FUN_0042a030();
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    puVar16 = (uint *)(iVar6 + (uVar13 >> 5) * 4 + 0x18);
    *puVar16 = *puVar16 | 1 << ((byte)uVar13 & 0x1f);
    *(undefined4 *)(iVar6 + 0x1c + uVar13 * 4) = 0xfffffffe;
    goto LAB_0074d412;
  }
  iVar7 = local_50 * 0x3a1;
  iVar1 = in_ECX[0x60cb];
  iVar11 = local_54 + 1;
  if (*in_ECX == 0xd) {
    local_60 = 0;
    uVar8 = FUN_007e90f0();
    puVar16 = &local_60;
    uVar15 = 10;
    uVar14 = 0xd;
    uVar5 = 0x23;
    piVar12 = (int *)&DAT_0000000b;
LAB_0074d2a9:
    iVar10 = FUN_0082c7d0(uVar8,0,uVar5,1,uVar14,0,0xffffffff,1,uVar15,puVar16,piVar12,0xffffffff);
    uVar8 = extraout_ECX_02;
    if (iVar10 == 0) {
LAB_0074d2bb:
      FUN_00a112c0(1,"failed to generate room with red key!\n");
      goto LAB_0074d2ca;
    }
  }
  else {
    iVar9 = FUN_0074cea0();
    local_60 = FUN_00738470(extraout_ECX);
    if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
      FUN_0074f690(local_50 * 0xd + local_54);
      local_60 = FUN_0082d030(0xffffffff);
    }
    local_74 = 1;
    local_70 = 0xf;
    local_6c = 0xffffffff;
    local_68 = (int *)0xffffffff;
    if ((iVar9 == 0xf) || (iVar9 == 0xe)) {
      local_6c = 99;
      local_68 = (int *)0x0;
      piVar12 = local_68;
      if ((iVar9 == 0xe) && (cVar4 = FUN_0044bfb0(0xae), piVar12 = (int *)0x0, cVar4 != '\0')) {
        piVar12 = (int *)0x1;
      }
    }
    else if ((iVar9 != 0xb) && (piVar12 = local_68, iVar9 == 6)) {
      local_74 = 1;
      local_70 = 1;
      if (6 < *in_ECX) {
        local_70 = 10;
        local_74 = 10;
      }
    }
    local_68 = piVar12;
    local_64 = 0xf;
    uVar8 = FUN_007e90f0();
    iVar10 = FUN_0082c7d0(uVar8,0,local_60,iVar9,1,0,local_6c,local_74,local_70,&local_64,local_68,
                          0xffffffff);
    uVar8 = extraout_ECX_00;
    if (iVar10 == 0) {
      if (iVar9 == 1) goto LAB_0074d2bb;
      local_64 = 0xf;
      uVar8 = FUN_007e90f0();
      iVar10 = FUN_0082c7d0(uVar8,0,0,iVar9,1,0,local_6c,local_74,local_70,&local_64,local_68,
                            0xffffffff);
      uVar8 = extraout_ECX_01;
      if (iVar10 == 0) {
        local_64 = 0xf;
        uVar8 = FUN_007e90f0();
        puVar16 = &local_64;
        uVar15 = 0xf;
        uVar14 = 1;
        uVar5 = local_60;
        piVar12 = local_68;
        goto LAB_0074d2a9;
      }
    }
  }
  cVar4 = FUN_00738ab0(local_5c,iVar10,(iVar1 + iVar7) * iVar11,uVar8,0);
  if (cVar4 != '\0') {
    iVar11 = in_ECX[0x60b3];
    in_ECX[iVar11 * 0x2e + -0x18] = in_ECX[iVar11 * 0x2e + -0x18] | 0x400;
    piVar12 = in_ECX + iVar11 * 0x2e + -0x29;
    uVar5 = 0;
    do {
      local_60 = FUN_0074c540(*piVar12,uVar5);
      FUN_0074c9e0(*piVar12,uVar5,&local_64,&local_6c);
      uVar3 = local_6c;
      if (-1 < (int)local_64) {
        if (7 < local_64) goto LAB_0074d48f;
        piVar12[(local_64 >> 5) + 6] = piVar12[(local_64 >> 5) + 6] | 1 << ((byte)local_64 & 0x1f);
        piVar12[6] = piVar12[6] & *(uint *)(piVar12[4] + 0x38);
        piVar12[local_64 + 7] = local_60;
      }
      if ((-1 < (int)local_6c) &&
         (local_60 = FUN_00740bc0(local_60,0xffffffff), *(int *)(local_60 + 0x10) != 0)) {
        if (7 < uVar3) goto LAB_0074d48f;
        puVar16 = (uint *)(local_60 + (uVar3 >> 5) * 4 + 0x18);
        *puVar16 = *puVar16 | 1 << ((byte)uVar3 & 0x1f);
        *(uint *)(local_60 + 0x18) =
             *(uint *)(local_60 + 0x18) & *(uint *)(*(int *)(local_60 + 0x10) + 0x38);
        *(int *)(local_60 + 0x1c + uVar3 * 4) = *piVar12;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
LAB_0074d412:
    if (iVar6 == *(int *)(in_ECX[0x60c0] + 4)) {
      FUN_00827550(uVar13,piVar12);
    }
    FUN_0073f940();
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_2c,*(undefined4 *)(local_2c[0] + 4));
    FUN_00aef15c(local_2c[0],0x14);
    ExceptionList = local_10;
    return 1;
  }
  FUN_00a112c0(1,"failed to place room at (%d, %d)\n",local_54,local_50);
LAB_0074d2ca:
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_2c,*(undefined4 *)(local_2c[0] + 4));
  FUN_00aef15c(local_2c[0],0x14);
  ExceptionList = local_10;
  return 0;
}

