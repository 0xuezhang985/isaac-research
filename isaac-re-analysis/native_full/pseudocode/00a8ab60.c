/* Static decompiler output; not original source. Address 0x00a8ab60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00a8ab60(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uStack_104;
  undefined4 *local_f0;
  int *local_e4;
  int *local_e0;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined8 local_b0;
  int local_a8 [5];
  uint local_94;
  uint local_90 [4];
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined8 local_20;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar8 = DAT_00c78d9c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14934;
  local_10 = ExceptionList;
  uStack_104 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_104;
  ExceptionList = &local_10;
  local_e0 = param_1;
  puVar11 = *(undefined4 **)(DAT_00c78d9c + 0x28);
  local_f0 = (undefined4 *)0x0;
  local_18 = uStack_104;
  puVar4 = &uStack_104;
  if (puVar11 != (undefined4 *)0x0) {
    FUN_00aaaf50();
    local_f0 = puVar11;
    puVar4 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar4;
  local_8 = 0;
  local_e4 = *(int **)(iVar8 + 0x24);
  piVar12 = (int *)0x0;
  uVar3 = FUN_00aaac60();
  local_8._0_1_ = 1;
  (**(code **)(*local_e0 + 0x18))(local_90);
  local_8._0_1_ = 2;
  puVar4 = (uint *)FUN_00651b10(0,"Creating video from data source: ",0x21);
  local_30 = *puVar4;
  uStack_2c = puVar4[1];
  uStack_28 = puVar4[2];
  uStack_24 = puVar4[3];
  local_20 = *(undefined8 *)(puVar4 + 4);
  puVar4[4] = 0;
  puVar4[5] = 0xf;
  *(undefined1 *)puVar4 = 0;
  local_8._0_1_ = 3;
  piVar5 = (int *)FUN_004997f0(&DAT_00ba5d50,2);
  local_c0 = *piVar5;
  iStack_bc = piVar5[1];
  iStack_b8 = piVar5[2];
  iStack_b4 = piVar5[3];
  local_b0 = *(undefined8 *)(piVar5 + 4);
  piVar5[4] = 0;
  piVar5[5] = 0xf;
  *(undefined1 *)piVar5 = 0;
  local_8._0_1_ = 4;
  FUN_00431070(iVar8,&local_c0,uVar3);
  local_8._0_1_ = 5;
  puVar4 = (uint *)FUN_004997f0(" precached frames].",0x13);
  local_60 = *puVar4;
  uStack_5c = puVar4[1];
  uStack_58 = puVar4[2];
  uStack_54 = puVar4[3];
  local_50 = puVar4[4];
  uStack_4c = puVar4[5];
  puVar4[4] = 0;
  puVar4[5] = 0xf;
  *(undefined1 *)puVar4 = 0;
  local_8._0_1_ = 6;
  (*(code *)PTR_FUN_00c5aa7c)(&local_60);
  local_8._0_1_ = 5;
  uVar1 = (undefined1)local_8;
  local_8._0_1_ = 5;
  if (0xf < uStack_4c) {
    uVar9 = uStack_4c + 1;
    uVar10 = local_60;
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_60 - 4);
      uVar9 = uStack_4c + 0x24;
      if (0x1f < (local_60 - uVar10) - 4) goto LAB_00a8ae70;
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_8._0_1_ = 4;
  local_50 = 0;
  uStack_4c = 0xf;
  local_60 = local_60 & 0xffffff00;
  if (0xf < local_64) {
    uVar9 = local_64 + 1;
    uVar10 = local_78;
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_78 - 4);
      uVar9 = local_64 + 0x24;
      uVar1 = (undefined1)local_8;
      if (0x1f < (local_78 - uVar10) - 4) goto LAB_00a8ae70;
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_8._0_1_ = 3;
  local_68 = 0;
  local_64 = 0xf;
  local_78 = local_78 & 0xffffff00;
  if (0xf < local_b0._4_4_) {
    uVar10 = local_b0._4_4_ + 1;
    iVar7 = local_c0;
    if (0xfff < uVar10) {
      iVar7 = *(int *)(local_c0 + -4);
      uVar10 = local_b0._4_4_ + 0x24;
      uVar1 = (undefined1)local_8;
      if (0x1f < (local_c0 - iVar7) - 4U) goto LAB_00a8ae70;
    }
    FUN_00aef15c(iVar7,uVar10);
  }
  local_8._0_1_ = 2;
  if (0xf < local_20._4_4_) {
    uVar9 = local_20._4_4_ + 1;
    uVar10 = local_30;
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_30 - 4);
      uVar9 = local_20._4_4_ + 0x24;
      uVar1 = (undefined1)local_8;
      if (0x1f < (local_30 - uVar10) - 4) goto LAB_00a8ae70;
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_8._0_1_ = 1;
  local_20 = 0xf00000000;
  local_30 = local_30 & 0xffffff00;
  if (0xf < local_7c) {
    uVar9 = local_7c + 1;
    uVar10 = local_90[0];
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_90[0] - 4);
      uVar9 = local_7c + 0x24;
      uVar1 = (undefined1)local_8;
      if (0x1f < (local_90[0] - uVar10) - 4) goto LAB_00a8ae70;
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_8._0_1_ = 0;
  local_80 = 0;
  local_7c = 0xf;
  local_90[0] = local_90[0] & 0xffffff00;
  if (0xf < local_94) {
    uVar10 = local_94 + 1;
    iVar7 = local_a8[0];
    if (0xfff < uVar10) {
      iVar7 = *(int *)(local_a8[0] + -4);
      uVar10 = local_94 + 0x24;
      uVar1 = (undefined1)local_8;
      if (0x1f < (local_a8[0] - iVar7) - 4U) {
LAB_00a8ae70:
        local_8._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar10);
  }
  (**(code **)(*local_e0 + 4))(local_48);
  local_8 = CONCAT31(local_8._1_3_,7);
  cVar2 = FUN_0040cae0(&DAT_00b1a4ec,0);
  if ((cVar2 == '\0') && (puVar11 = DAT_00c79be0, DAT_00c79be0 != DAT_00c79be4)) {
    do {
      puVar6 = puVar11;
      if (0xf < (uint)puVar11[5]) {
        puVar6 = (undefined4 *)*puVar11;
      }
      cVar2 = FUN_0040cae0(puVar6,puVar11[4]);
      if (cVar2 != '\0') {
        piVar12 = (int *)(*(code *)puVar11[0xc])(local_e0,1,local_e4,0);
        local_e4 = piVar12;
        if (piVar12 != (int *)0x0) {
          local_8 = CONCAT31(local_8._1_3_,8);
          (**(code **)(*piVar12 + 8))(local_e0);
          local_8 = 7;
          (**(code **)(*piVar12 + 0x10))();
          puVar11 = *(undefined4 **)(iVar8 + 0x14);
          if (puVar11 == *(undefined4 **)(iVar8 + 0x18)) {
            FUN_00428590(puVar11,&local_e4);
          }
          else {
            *puVar11 = piVar12;
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 4;
          }
          goto LAB_00a8b05e;
        }
        break;
      }
      puVar11 = puVar11 + 0xd;
    } while (puVar11 != DAT_00c79be4);
  }
  (**(code **)(*local_e0 + 0x18))(local_a8);
  local_8._0_1_ = 10;
  puVar4 = (uint *)FUN_00651b10(0,"ERROR: Failed creating video clip: ",0x23);
  local_30 = *puVar4;
  uStack_2c = puVar4[1];
  uStack_28 = puVar4[2];
  uStack_24 = puVar4[3];
  local_20 = *(undefined8 *)(puVar4 + 4);
  puVar4[4] = 0;
  puVar4[5] = 0xf;
  *(undefined1 *)puVar4 = 0;
  local_8 = CONCAT31(local_8._1_3_,0xb);
  (*(code *)PTR_FUN_00c5aa7c)(&local_30);
  if (0xf < local_20._4_4_) {
    uVar9 = local_20._4_4_ + 1;
    uVar10 = local_30;
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_30 - 4);
      uVar9 = local_20._4_4_ + 0x24;
      if (0x1f < (local_30 - uVar10) - 4) goto LAB_00a8afdf;
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_20 = 0xf00000000;
  local_30 = local_30 & 0xffffff00;
  if (0xf < local_94) {
    uVar10 = local_94 + 1;
    iVar8 = local_a8[0];
    if (0xfff < uVar10) {
      iVar8 = *(int *)(local_a8[0] + -4);
      uVar10 = local_94 + 0x24;
      if (0x1f < (local_a8[0] - iVar8) - 4U) {
LAB_00a8afdf:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar10);
  }
LAB_00a8b05e:
  if (local_f0 != (undefined4 *)0x0) {
    *(undefined1 *)(local_f0 + 1) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_f0);
  }
  if (0xf < local_34) {
    uVar9 = local_34 + 1;
    uVar10 = local_48[0];
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_48[0] - 4);
      uVar9 = local_34 + 0x24;
      if (0x1f < (local_48[0] - uVar10) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_38 = 0;
  local_34 = 0xf;
  local_48[0] = local_48[0] & 0xffffff00;
  FUN_00aaae20();
  ExceptionList = local_10;
  return piVar12;
}

