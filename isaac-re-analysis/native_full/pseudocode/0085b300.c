/* Static decompiler output; not original source. Address 0x0085b300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0085b300(undefined4 param_1,int *param_2,int *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint *in_ECX;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 local_d0;
  int *local_c4;
  uint local_c0;
  int *local_bc;
  int *local_b8;
  uint local_b4;
  int local_b0;
  uint *local_ac;
  int *local_a8;
  int *local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  int local_88;
  uint local_84;
  undefined1 local_80 [104];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b038ea;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_b4 = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_ac = in_ECX;
  if (param_2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*param_2 + 0x3c))(local_18);
  }
  *in_ECX = (uint)(iVar4 != 3);
  if (param_2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(*param_2 + 0x1c))();
  }
  in_ECX[3] = uVar5;
  if (param_2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(*param_2 + 0x30))("lobby_mode");
  }
  in_ECX[1] = uVar5;
  if (param_2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(*param_2 + 0x30))("lobby_tag");
  }
  in_ECX[5] = uVar5;
  if (param_2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(*param_2 + 0x30))("lobby_challenge");
  }
  in_ECX[2] = uVar5;
  if (param_2 == (int *)0x0) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*param_2 + 0x2c))("lobby_seed");
  }
  pcVar8 = pcVar6;
  do {
    cVar3 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
  if (param_2 == (int *)0x0) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*param_2 + 0x2c))("lobby_password");
  }
  pcVar8 = pcVar6;
  do {
    cVar3 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
  in_ECX[0x13] = in_ECX[0x12];
  local_b0 = 0;
  if (param_2 == (int *)0x0) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*param_2 + 0x2c))("lobby_banned");
  }
  local_88 = 0;
  local_84 = 0xf;
  local_98 = 0;
  pcVar8 = pcVar6;
  do {
    cVar3 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
  uVar5 = 0;
  while (local_88 != 0) {
    local_8._0_1_ = 2;
    local_b4 = uVar5 | 1;
    local_a8 = (int *)0x0;
    local_a4 = (int *)0x0;
    local_a0 = 0;
    local_9c = local_b4;
    FUN_0067f420(&local_a8);
    local_c4 = local_a8;
    uVar5 = 0;
    local_c0 = ((int)local_a4 - (int)local_a8) / 0x18;
    piVar10 = local_a8;
    if (local_c0 != 0) {
      do {
        local_bc = _errno();
        piVar11 = piVar10;
        if (0xf < (uint)piVar10[5]) {
          piVar11 = (int *)*piVar10;
        }
        *local_bc = 0;
        uVar12 = strtoull(piVar11,&local_b8,10);
        if (piVar11 == local_b8) {
          std::_Xinvalid_argument("invalid stoull argument");
          goto LAB_0085b6fb;
        }
        if (*local_bc == 0x22) {
                    /* WARNING: Subroutine does not return */
          std::_Xout_of_range("stoull argument out of range");
        }
        puVar1 = (undefined8 *)local_ac[0x13];
        local_d0 = uVar12;
        if (puVar1 == (undefined8 *)local_ac[0x14]) {
          FUN_004267f0(puVar1,&local_d0);
        }
        else {
          *puVar1 = uVar12;
          local_ac[0x13] = local_ac[0x13] + 8;
        }
        uVar5 = uVar5 + 1;
        piVar10 = piVar10 + 6;
      } while (uVar5 < local_c0);
    }
    piVar10 = local_c4;
    local_b0 = local_b0 + 1;
    FUN_0041e420(local_80,100,&DAT_00b69520,"lobby_banned",local_b0);
    if (param_2 == (int *)0x0) {
      pcVar6 = (char *)0x0;
    }
    else {
      pcVar6 = (char *)(**(code **)(*param_2 + 0x2c))(local_80);
    }
    pcVar8 = pcVar6;
    do {
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
    piVar2 = local_a4;
    local_9c = local_9c & 0xfffffffe;
    local_8._0_1_ = 1;
    piVar11 = piVar10;
    uVar5 = local_9c;
    if (piVar10 != (int *)0x0) {
      for (; piVar11 != piVar2; piVar11 = piVar11 + 6) {
        uVar5 = piVar11[5];
        if (0xf < uVar5) {
          iVar4 = *piVar11;
          uVar9 = uVar5 + 1;
          iVar7 = iVar4;
          if (0xfff < uVar9) {
            iVar7 = *(int *)(iVar4 + -4);
            uVar9 = uVar5 + 0x24;
            if (0x1f < (iVar4 - iVar7) - 4U) goto LAB_0085b728;
          }
          FUN_00aef15c(iVar7,uVar9);
        }
        piVar11[4] = 0;
        piVar11[5] = 0xf;
        *(undefined1 *)piVar11 = 0;
      }
      uVar5 = ((local_a0 - (int)piVar10) / 0x18) * 0x18;
      piVar11 = piVar10;
      if (0xfff < uVar5) {
        piVar11 = (int *)piVar10[-1];
        uVar5 = uVar5 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)piVar10 + (-4 - (int)piVar11)))
        goto LAB_0085b728;
      }
      FUN_00aef15c(piVar11,uVar5);
      local_a8 = (int *)0x0;
      local_a4 = (int *)0x0;
      local_a0 = 0;
      uVar5 = local_9c;
    }
  }
LAB_0085b6fb:
  local_8._0_1_ = 0;
  if (0xf < local_84) {
    uVar5 = local_84 + 1;
    iVar4 = local_98;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_98 + -4);
      uVar5 = local_84 + 0x24;
      if (0x1f < (local_98 - iVar4) - 4U) {
LAB_0085b728:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  local_8 = 3;
  if (param_3 != (int *)0x0) {
    cVar3 = (**(code **)(*param_3 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

