/* Static decompiler output; not original source. Address 0x00a58cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a58cb0(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 in_ECX;
  uint uVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  uint **ppuVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined1 local_68 [4];
  int *local_64;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  int local_38;
  int *local_34;
  undefined8 local_30;
  byte local_21;
  char local_20 [4];
  uint *local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12c04;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = CONCAT44(in_ECX,(undefined4)local_30);
  local_48 = param_1;
  local_1c = param_2;
  local_44 = param_3;
  local_4c = 0;
  uVar16 = FUN_00a68490(local_18);
  puVar6 = local_1c;
  uVar13 = (uint)(uVar16 >> 0x20);
  uVar2 = (uVar16 & 0xffffffff) * 0xd7b634db;
  lVar3 = (uVar16 & 0xffffffff) * 0x431bde82;
  iVar14 = (int)((ulonglong)lVar3 >> 0x20);
  local_40 = CONCAT44(iVar14,(int)uVar2);
  lVar4 = (ulonglong)uVar13 * 0x431bde82;
  local_50 = (undefined4)lVar4;
  lVar5 = (ulonglong)uVar13 * 0xd7b634db + (uVar2 >> 0x20);
  local_58 = (undefined4)(lVar5 + lVar3);
  lVar4 = lVar4 + (ulonglong)
                  CONCAT14(CARRY4((uint)((ulonglong)lVar5 >> 0x20),
                                  iVar14 + (uint)CARRY4((uint)lVar3,(uint)lVar5)),
                           (int)((ulonglong)(lVar5 + lVar3) >> 0x20));
  iVar14 = local_30._4_4_;
  uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar13 = (uint)lVar4 >> 0x12 | uVar15 * 0x4000;
  *(uint *)(local_30._4_4_ + 0x20) = uVar13;
  *(uint *)(local_30._4_4_ + 0x24) = uVar15 >> 0x12;
  local_21 = (byte)local_1c[1] & 1;
  FUN_009145f0(uVar13);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  if ((local_21 != 0) && (uVar13 = *(uint *)(iVar14 + 0x34), *puVar6 < uVar13)) {
    uVar18 = 4;
    strncpy(local_20,"ackn",4);
    local_1c = (uint *)(uVar13 - 1);
    FUN_00a2a030(iVar14 + 0xc,extraout_ECX,local_20,8,uVar18);
    uVar9 = local_48;
    FUN_009145f0(extraout_ECX_00);
    local_8 = 2;
    goto LAB_00a5904c;
  }
  if (*(byte *)((int)puVar6 + 7) < 2) {
    local_1c = (uint *)FUN_00a0f4c0(0x20);
    local_8._0_1_ = 6;
    if (local_1c == (uint *)0x0) {
      uVar18 = 0;
    }
    else {
      iVar10 = *(int *)(iVar14 + 0x10);
      if (iVar10 == 0) {
        local_30._4_4_ = 0;
        local_30._0_4_ = 0;
      }
      else {
        local_30._0_4_ = *(undefined4 *)(iVar10 + 8);
        local_30._4_4_ = *(undefined4 *)(iVar10 + 0xc);
      }
      uVar18 = FUN_00a59d50(puVar6,local_44,&local_30);
    }
    local_8._0_1_ = 1;
    FUN_00915b40(uVar18);
  }
  else {
    local_30 = CONCAT44(CONCAT31(local_30._5_3_,local_21),*puVar6);
    FUN_00a595c0(&local_1c,&local_30);
    puVar7 = local_1c;
    if (local_1c == *(uint **)(iVar14 + 0x38)) {
      puVar19 = (undefined8 *)0x20;
      uVar18 = 0xa58e0b;
      local_1c = (uint *)FUN_00a0f4c0(0x20);
      local_8._0_1_ = 3;
      if (local_1c == (uint *)0x0) {
        uVar9 = 0;
      }
      else {
        iVar10 = *(int *)(iVar14 + 0x10);
        if (iVar10 == 0) {
          local_40._4_4_ = 0;
          local_40._0_4_ = 0;
        }
        else {
          local_40._0_4_ = *(undefined4 *)(iVar10 + 8);
          local_40._4_4_ = *(undefined4 *)(iVar10 + 0xc);
        }
        puVar19 = &local_40;
        uVar18 = local_44;
        uVar9 = FUN_00a59d50(puVar6,local_44,puVar19);
      }
      local_8._0_1_ = 1;
      FUN_00a2a690(uVar9);
      iVar10 = FUN_00a584d0(uVar18,puVar19);
      local_8 = CONCAT31(local_8._1_3_,4);
      iVar11 = FUN_00a595a0(&local_30);
      if (iVar11 != iVar10) {
        FUN_00a59850(iVar10);
        uVar18 = *(undefined4 *)(iVar10 + 0xc);
        *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar10 + 8);
        *(undefined4 *)(iVar11 + 0xc) = uVar18;
        *(undefined1 *)(iVar11 + 0x10) = *(undefined1 *)(iVar10 + 0x10);
      }
      local_8._0_1_ = 5;
      if (local_64 != (int *)0x0) {
        cVar8 = (**(code **)(*local_64 + 0xc))();
        if ((cVar8 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
          (*DAT_00c7f070)(local_68);
        }
      }
      local_8._0_1_ = 1;
    }
    else {
      local_1c = (uint *)(local_1c[6] + 8);
      FUN_00a59d00(local_5c,(int)puVar6 + 6);
      if ((*(char *)(local_54 + 0xd) != '\0') ||
         (*(byte *)((int)puVar6 + 6) < *(byte *)(local_54 + 0x10))) {
        local_54 = *local_1c;
      }
      if (local_54 == *(uint *)(puVar7[6] + 8)) {
        FUN_00a59ed0(puVar6,local_44);
        uVar13 = *(uint *)(puVar7[6] + 0xc);
        if ((uVar13 != 0) && (uVar13 == *(byte *)(*(int *)(**(int **)(puVar7[6] + 8) + 0x14) + 7)))
        {
          if ((char)puVar7[10] == '\0') {
            FUN_00a59fd0(0);
            FUN_00a59850(puVar7 + 6);
          }
          FUN_00a598e0(puVar7);
        }
      }
    }
  }
  uVar9 = local_48;
  uVar18 = 0;
  if (local_38 == 0) {
LAB_00a59033:
    uVar9 = local_48;
    FUN_009145f0(uVar18);
    local_8 = 9;
  }
  else {
    if (*(int *)(local_38 + 0xc) != 0) {
      piVar12 = *(int **)(**(int **)(local_38 + 8) + 0x14);
      bVar1 = *(byte *)(piVar12 + 1);
      if (((bVar1 & 1) != 0) && (iVar10 = *piVar12, iVar10 != *(int *)(iVar14 + 0x34))) {
        puVar19 = &local_30;
        local_30 = CONCAT35(local_30._5_3_,CONCAT14(bVar1,iVar10)) & 0xffffff01ffffffff;
        ppuVar17 = &local_1c;
        piVar12 = (int *)FUN_00a595c0(ppuVar17,puVar19);
        uVar18 = extraout_ECX_01;
        if (*piVar12 == *(int *)(iVar14 + 0x38)) {
          FUN_008ef1d0(&local_38);
          uVar18 = FUN_00a584d0(ppuVar17,puVar19);
          local_8._0_1_ = 8;
          FUN_00a595a0(&local_30);
          FUN_00a58640(uVar18);
          local_8._0_1_ = 1;
          FUN_00a58c40();
          uVar18 = extraout_ECX_02;
        }
        goto LAB_00a59033;
      }
      if ((*(byte *)(*(int *)(**(int **)(local_38 + 8) + 0x14) + 4) & 1) != 0) {
        *(int *)(iVar14 + 0x34) = *(int *)(iVar14 + 0x34) + 1;
      }
    }
    FUN_008ef1d0(&local_38);
    local_8 = 7;
  }
LAB_00a5904c:
  local_4c = 1;
  if (local_34 != (int *)0x0) {
    cVar8 = (**(code **)(*local_34 + 0xc))();
    if ((cVar8 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_38);
    }
  }
  ExceptionList = local_10;
  return uVar9;
}

