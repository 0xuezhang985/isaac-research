/* Static decompiler output; not original source. Address 0x00a8b190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a8b190(int *param_1)

{
  undefined4 **ppuVar1;
  undefined4 **ppuVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  int *_Dst;
  undefined4 **ppuVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  int local_6c;
  uint local_58;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_44;
  uint uStack_40;
  char *local_3c [3];
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 **local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  iVar8 = DAT_00c78d9c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b1498d;
  local_1c = ExceptionList;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (param_1 != (int *)0x0) {
    local_24 = uVar9;
    FUN_0040cf50(param_1 + 1);
    local_14 = 0;
    puVar10 = (uint *)FUN_00651b10(0,"Destroying video clip: ",0x17);
    local_54 = *puVar10;
    uStack_50 = puVar10[1];
    uStack_4c = puVar10[2];
    uStack_48 = puVar10[3];
    local_44 = puVar10[4];
    uStack_40 = puVar10[5];
    puVar10[4] = 0;
    puVar10[5] = 0xf;
    *(undefined1 *)puVar10 = 0;
    local_14._0_1_ = 1;
    (*(code *)PTR_FUN_00c5aa7c)(&local_54,uVar9);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < uStack_40) {
      uVar13 = uStack_40 + 1;
      uVar9 = local_54;
      if (0xfff < uVar13) {
        uVar9 = *(uint *)(local_54 - 4);
        uVar13 = uStack_40 + 0x24;
        if (0x1f < (local_54 - uVar9) - 4) goto LAB_00a8b2be;
      }
      FUN_00aef15c(uVar9,uVar13);
    }
    local_14 = -1;
    local_44 = 0;
    uStack_40 = 0xf;
    local_54 = local_54 & 0xffffff00;
    if (0xf < local_58) {
      uVar9 = local_58 + 1;
      iVar11 = local_6c;
      if (0xfff < uVar9) {
        iVar11 = *(int *)(local_6c + -4);
        uVar9 = local_58 + 0x24;
        if (0x1f < (local_6c - iVar11) - 4U) {
LAB_00a8b2be:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar9);
    }
    if (*(int *)(iVar8 + 0x28) != 0) {
      FUN_00aaaf50();
    }
    local_14 = 2;
    bVar6 = false;
    if (param_1[0xc] != 0) {
      do {
        if (!bVar6) {
          local_2c = (undefined4 *)0x0;
          local_28 = (undefined4 **)0xf;
          local_3c[0] = (char *)0x0;
          local_3c[0] = (char *)FUN_0040cf00();
          local_2c = (undefined4 *)0x42;
          local_28 = (undefined4 **)0x4f;
          builtin_strncpy(local_3c[0],
                          " - Waiting for WorkerThread to finish decoding in order to destroy",0x43)
          ;
          local_14._0_1_ = 3;
          (*(code *)PTR_FUN_00c5aa7c)(local_3c);
          local_14 = CONCAT31(local_14._1_3_,2);
          if (0xf < local_28) {
            uVar9 = (int)local_28 + 1;
            pcVar12 = local_3c[0];
            if (0xfff < uVar9) {
              pcVar12 = *(char **)(local_3c[0] + -4);
              uVar9 = (int)local_28 + 0x24;
              if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) goto LAB_00a8b2be;
            }
            FUN_00aef15c(pcVar12,uVar9);
          }
          bVar6 = true;
        }
        Sleep(1);
      } while (param_1[0xc] != 0);
      if (bVar6) {
        local_2c = (undefined4 *)0x0;
        local_28 = (undefined4 **)0xf;
        local_3c[0] = (char *)0x0;
        local_3c[0] = (char *)FUN_0040cf00();
        local_2c = (undefined4 *)0x2c;
        local_28 = (undefined4 **)0x2f;
        builtin_strncpy(local_3c[0]," - WorkerThread done, destroying clip now...",0x2d);
        local_14._0_1_ = 4;
        (*(code *)PTR_FUN_00c5aa7c)(local_3c);
        local_14 = CONCAT31(local_14._1_3_,2);
        if (0xf < local_28) {
          uVar9 = (int)local_28 + 1;
          pcVar12 = local_3c[0];
          if (0xfff < uVar9) {
            pcVar12 = *(char **)(local_3c[0] + -4);
            uVar9 = (int)local_28 + 0x24;
            if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar12,uVar9);
        }
      }
    }
    piVar4 = *(int **)(iVar8 + 0x10);
    do {
      _Dst = piVar4;
      if (_Dst == *(int **)(iVar8 + 0x14)) goto LAB_00a8b4d0;
      piVar4 = _Dst + 1;
    } while ((int *)*_Dst != param_1);
    memmove(_Dst,piVar4,(int)*(int **)(iVar8 + 0x14) - (int)piVar4);
    *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -4;
LAB_00a8b4d0:
    local_30 = (undefined4 *)(iVar8 + 0x1c);
    ppuVar1 = (undefined4 **)*local_30;
    local_2c = (undefined4 *)0x0;
    local_28 = &local_2c;
    ppuVar2 = (undefined4 **)*ppuVar1;
    while (ppuVar7 = ppuVar2, puVar3 = local_2c, ppuVar7 != ppuVar1) {
      ppuVar2 = (undefined4 **)*ppuVar7;
      if (ppuVar7[2] == param_1) {
        *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + -1;
        puVar3 = *ppuVar7;
        *ppuVar7 = (undefined4 *)0x0;
        piVar4 = ppuVar7[1];
        *piVar4 = (int)puVar3;
        puVar3[1] = piVar4;
        *local_28 = ppuVar7;
        local_28 = ppuVar7;
      }
    }
    while (puVar3 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar3;
      FUN_00aef15c(puVar3,0xc);
      puVar3 = puVar5;
    }
    (**(code **)(*param_1 + 4))(1);
    FUN_00aaae20();
  }
  ExceptionList = local_1c;
  return;
}

