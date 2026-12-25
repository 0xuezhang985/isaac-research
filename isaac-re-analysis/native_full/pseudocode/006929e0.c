/* Static decompiler output; not original source. Address 0x006929e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006929e0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  char **ppcVar8;
  char *pcVar9;
  int in_ECX;
  char *pcVar10;
  undefined4 extraout_ECX;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  char **ppcVar14;
  undefined1 local_70 [4];
  char *local_6c;
  int local_68;
  uint local_64;
  int local_60;
  char local_59;
  undefined1 local_58 [24];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af97c5;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_6c = param_1;
  if (*(int *)(in_ECX + 0x104) != 0) {
    pcVar9 = param_1 + 0x10;
    if (0xf < *(uint *)(param_1 + 0x14)) {
      param_1 = *(char **)param_1;
    }
    FUN_004997f0(param_1,*(undefined4 *)pcVar9);
    ExceptionList = local_10;
    return;
  }
  iVar11 = *(int *)(in_ECX + 0x50);
  if ((iVar11 == 0) ||
     (*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                       (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x10) != 0))
  {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  if ((*(int *)(in_ECX + 8) != iVar3) || (local_59 = '\x01', *(int *)(in_ECX + 0xc) != 0)) {
    local_59 = '\0';
  }
  local_60 = 0;
  if (iVar11 == 0) {
    local_59 = '\x01';
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = 0;
    local_8 = iVar11;
    FUN_0040cf50(local_30);
    local_40 = 0x96;
    local_3c = 0xffd3d3d3;
    local_38 = 0;
    local_34 = 1;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_006935c0(local_58);
    if (local_38 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar12 = &DAT_00c7f618;
      }
      else {
        puVar12 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar1 = *(uint *)(local_38 + -4);
      uVar13 = *puVar12;
      *puVar12 = *puVar12 - uVar1;
      puVar12[1] = puVar12[1] - (uint)(uVar13 < uVar1);
      free((void *)(local_38 + -4));
    }
    FUN_0040d040();
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
      uVar13 = local_1c + 1;
      iVar11 = local_30[0];
      if (0xfff < uVar13) {
        iVar11 = *(int *)(local_30[0] + -4);
        uVar13 = local_1c + 0x24;
        if (0x1f < (local_30[0] - iVar11) - 4U) {
LAB_00692d88:
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar13);
    }
    local_60 = 1;
  }
  pcVar9 = param_1;
  pcVar4 = param_1;
  if (0xf < *(uint *)(param_1 + 0x14)) {
    pcVar9 = *(char **)param_1;
    pcVar4 = pcVar9;
  }
  do {
    while( true ) {
      pcVar10 = param_1;
      if (0xf < *(uint *)(param_1 + 0x14)) {
        pcVar10 = *(char **)param_1;
      }
      if (pcVar9 == pcVar10 + *(int *)(param_1 + 0x10)) {
        pcVar9 = param_1;
        if (0xf < *(uint *)(param_1 + 0x14)) {
          pcVar9 = *(char **)param_1;
        }
        piVar6 = (int *)(param_1 + 0x10);
        if (pcVar4 < pcVar9 + *piVar6) {
          if (0xf < *(uint *)(param_1 + 0x14)) {
            param_1 = *(char **)param_1;
          }
          FUN_004997f0(pcVar4,param_1 + (*piVar6 - (int)pcVar4));
          *(undefined4 *)
           (*(int *)(*(int *)(in_ECX + 0x44) +
                    (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x1c) = param_2
          ;
          *(undefined4 *)
           (*(int *)(*(int *)(in_ECX + 0x44) +
                    (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x18) = param_3
          ;
          FUN_00692630(*(undefined4 *)
                        (*(int *)(in_ECX + 0x44) +
                        (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4),0);
        }
        if (local_59 != '\0') {
          if ((*(int *)(in_ECX + 0x50) != 0) &&
             (*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                               (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x10
                      ) == 0)) {
            *(undefined4 *)(in_ECX + 0xc) = 0;
            *(undefined4 *)(in_ECX + 8) = 1;
            ExceptionList = local_10;
            return;
          }
          *(undefined4 *)(in_ECX + 8) = 0;
          *(undefined4 *)(in_ECX + 0xc) = 0;
          ExceptionList = local_10;
          return;
        }
        if (local_60 == 0) {
          ExceptionList = local_10;
          return;
        }
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + local_60;
        piVar6 = (int *)FUN_006867e0(local_70);
        if ((*piVar6 < *(int *)(in_ECX + 8)) ||
           ((*piVar6 == *(int *)(in_ECX + 8) && (piVar6[1] < *(int *)(in_ECX + 0xc))))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        piVar7 = (int *)(in_ECX + 8);
        if (bVar2) {
          piVar7 = piVar6;
        }
        iVar11 = *piVar7;
        *(int *)(in_ECX + 0xc) = piVar7[1];
        *(int *)(in_ECX + 8) = iVar11;
        ppcVar14 = (char **)(in_ECX + 0xc);
        local_6c = (char *)(*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                                             (iVar11 + *(int *)(in_ECX + 0x4c) &
                                             *(int *)(in_ECX + 0x48) - 1U) * 4) + 0x24) + -1);
        ppcVar8 = &local_6c;
        if ((int)*ppcVar14 < (int)local_6c) {
          ppcVar8 = ppcVar14;
        }
        pcVar9 = *ppcVar8;
        if ((int)pcVar9 < 0) {
          pcVar9 = (char *)0x0;
        }
        *ppcVar14 = pcVar9;
        ExceptionList = local_10;
        return;
      }
      if (*pcVar9 == '\n') break;
      pcVar9 = pcVar9 + 1;
    }
    if (pcVar4 < pcVar9) {
      FUN_004997f0(pcVar4,(int)pcVar9 - (int)pcVar4);
      *(undefined4 *)
       (*(int *)(*(int *)(in_ECX + 0x44) +
                (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x1c) = param_2;
      *(undefined4 *)
       (*(int *)(*(int *)(in_ECX + 0x44) +
                (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x18) = param_3;
      FUN_00692630(*(undefined4 *)
                    (*(int *)(in_ECX + 0x44) +
                    (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4),0);
    }
    uVar13 = *(uint *)(in_ECX + 0x50);
    do {
      if (uVar13 < 0x400) goto LAB_00692c3a;
      iVar11 = *(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                                (*(int *)(in_ECX + 0x48) - 1U &
                                *(int *)(in_ECX + 0x4c) + -1 + uVar13) * 4) + 0x20);
      if (iVar11 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar12 = &DAT_00c7f618;
        }
        else {
          puVar12 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar1 = *(uint *)(iVar11 + -4);
        uVar13 = *puVar12;
        *puVar12 = *puVar12 - uVar1;
        puVar12[1] = puVar12[1] - (uint)(uVar13 < uVar1);
        free((void *)(iVar11 + -4));
      }
      FUN_0040d040();
      uVar13 = *(int *)(in_ECX + 0x50) - 1;
      *(uint *)(in_ECX + 0x50) = uVar13;
    } while (uVar13 != 0);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
LAB_00692c3a:
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = 0;
    local_8 = 4;
    FUN_0040cf50(local_30);
    local_40 = 0x96;
    local_3c = 0xffd3d3d3;
    local_38 = 0;
    local_34 = 1;
    local_8 = CONCAT31(local_8._1_3_,5);
    uVar13 = *(uint *)(in_ECX + 0x48);
    if (uVar13 <= *(int *)(in_ECX + 0x50) + 1U) {
      FUN_00693be0(extraout_ECX);
      uVar13 = *(uint *)(in_ECX + 0x48);
    }
    local_64 = uVar13 - 1 & *(uint *)(in_ECX + 0x4c);
    *(uint *)(in_ECX + 0x4c) = local_64;
    if (local_64 == 0) {
      local_64 = uVar13;
    }
    local_64 = local_64 - 1;
    iVar11 = *(int *)(in_ECX + 0x44);
    local_68 = (local_64 & uVar13 - 1) * 4;
    if (*(int *)(local_68 + iVar11) == 0) {
      uVar5 = FUN_00a0f4c0(0x28);
      *(undefined4 *)(local_68 + *(int *)(in_ECX + 0x44)) = uVar5;
      iVar11 = *(int *)(in_ECX + 0x44);
    }
    iVar11 = *(int *)(iVar11 + local_68);
    FUN_0040cf50(local_58);
    *(undefined4 *)(iVar11 + 0x18) = local_40;
    *(undefined4 *)(iVar11 + 0x1c) = local_3c;
    *(undefined4 *)(iVar11 + 0x24) = local_34;
    *(int *)(iVar11 + 0x20) = local_38;
    *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + 1;
    *(uint *)(in_ECX + 0x4c) = local_64;
    if (local_38 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar12 = &DAT_00c7f618;
      }
      else {
        puVar12 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar1 = *(uint *)(local_38 + -4);
      uVar13 = *puVar12;
      *puVar12 = *puVar12 - uVar1;
      puVar12[1] = puVar12[1] - (uint)(uVar13 < uVar1);
      free((void *)(local_38 + -4));
    }
    FUN_0040d040();
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
      uVar13 = local_1c + 1;
      iVar11 = local_30[0];
      if (0xfff < uVar13) {
        iVar11 = *(int *)(local_30[0] + -4);
        uVar13 = local_1c + 0x24;
        if (0x1f < (local_30[0] - iVar11) - 4U) goto LAB_00692d88;
      }
      FUN_00aef15c(iVar11,uVar13);
    }
    local_60 = local_60 + 1;
    pcVar9 = pcVar9 + 1;
    param_1 = local_6c;
    pcVar4 = pcVar9;
  } while( true );
}

