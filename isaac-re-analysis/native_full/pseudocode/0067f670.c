/* Static decompiler output; not original source. Address 0x0067f670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0067f670(char *param_1)

{
  char ****ppppcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *in_ECX;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *in_EDX;
  char ****ppppcVar9;
  int *piVar10;
  undefined1 *puVar11;
  int local_160 [8];
  basic_iostream<char,std::char_traits<char>_> local_140 [72];
  basic_ios<char,std::char_traits<char>_> local_f8 [80];
  char *local_a8;
  uint local_a4;
  int *local_a0;
  int *local_9c;
  int local_98;
  uint local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  uint local_84;
  undefined4 local_74;
  uint local_70;
  char ***local_6c [4];
  int local_5c;
  uint local_58;
  int local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 local_44;
  uint uStack_40;
  char ***local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af7bd3;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_a8 = param_1;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = (char ***)0x0;
  pcVar6 = in_ECX;
  do {
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  local_24 = uVar4;
  FUN_0040ccd0(in_ECX,(int)pcVar6 - (int)(in_ECX + 1));
  local_14 = 0;
  ppppcVar9 = local_6c;
  if (0xf < local_58) {
    ppppcVar9 = (char ****)local_6c[0];
  }
  ppppcVar9 = (char ****)((int)ppppcVar9 + local_5c);
  ppppcVar1 = local_6c;
  if (0xf < local_58) {
    ppppcVar1 = (char ****)local_6c[0];
  }
  for (; ppppcVar1 != ppppcVar9; ppppcVar1 = (char ****)((int)ppppcVar1 + 1)) {
    if (*(char *)ppppcVar1 == '\\') {
      *(char *)ppppcVar1 = '/';
    }
  }
  FUN_0067f580(0x2f,uVar4);
  piVar10 = local_8c;
  local_14._0_1_ = 1;
  uVar4 = local_8c[-1];
  if (0xf < uVar4) {
    iVar8 = local_8c[-6];
    uVar7 = uVar4 + 1;
    iVar5 = iVar8;
    if (0xfff < uVar7) {
      iVar5 = *(int *)(iVar8 + -4);
      uVar7 = uVar4 + 0x24;
      if (0x1f < (iVar8 - iVar5) - 4U) goto LAB_0067fdbc;
    }
    FUN_00aef15c(iVar5,uVar7);
  }
  piVar10[-2] = 0;
  piVar10[-1] = 0xf;
  *(undefined1 *)(piVar10 + -6) = 0;
  local_8c = local_8c + -6;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ***)0x0;
  pcVar6 = in_EDX;
  do {
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(in_EDX,(int)pcVar6 - (int)(in_EDX + 1));
  local_14._0_1_ = 2;
  ppppcVar9 = local_3c;
  if (0xf < local_28) {
    ppppcVar9 = (char ****)local_3c[0];
  }
  ppppcVar9 = (char ****)((int)ppppcVar9 + local_2c);
  ppppcVar1 = local_3c;
  if (0xf < local_28) {
    ppppcVar1 = (char ****)local_3c[0];
  }
  for (; ppppcVar1 != ppppcVar9; ppppcVar1 = (char ****)((int)ppppcVar1 + 1)) {
    if (*(char *)ppppcVar1 == '\\') {
      *(char *)ppppcVar1 = '/';
    }
  }
  FUN_0067f580(0x2f);
  local_14._0_1_ = 3;
  FUN_0040cf50(local_9c + -6);
  piVar10 = local_9c;
  local_14._0_1_ = 4;
  uVar4 = local_9c[-1];
  if (0xf < uVar4) {
    iVar8 = local_9c[-6];
    uVar7 = uVar4 + 1;
    iVar5 = iVar8;
    if (0xfff < uVar7) {
      iVar5 = *(int *)(iVar8 + -4);
      uVar7 = uVar4 + 0x24;
      if (0x1f < (iVar8 - iVar5) - 4U) goto LAB_0067fdbc;
    }
    FUN_00aef15c(iVar5,uVar7);
  }
  piVar10[-2] = 0;
  piVar10[-1] = 0xf;
  *(undefined1 *)(piVar10 + -6) = 0;
  local_9c = local_9c + -6;
  iVar8 = (int)local_9c - (int)local_a0;
  local_a4 = 0;
  if (iVar8 / 0x18 + (iVar8 >> 0x1f) != iVar8 >> 0x1f) {
    local_94 = 0;
    do {
      piVar10 = local_8c;
      puVar11 = (undefined1 *)((int)local_a0 + local_94);
      cVar3 = FUN_0040cae0(&DAT_00b1ceb8,2);
      if (cVar3 == '\0') {
        if (piVar10 == local_88) {
          FUN_006851f0(piVar10,puVar11);
        }
        else {
          FUN_0040cf50(puVar11);
          local_8c = local_8c + 6;
        }
      }
      else {
        iVar8 = (int)piVar10 - (int)local_90 >> 0x1f;
        if (((int)piVar10 - (int)local_90) / 0x18 + iVar8 == iVar8) {
          uStack_40 = 0xf;
          local_44 = 2;
          local_54 = 0x2e2e;
          local_14._0_1_ = 5;
          if (piVar10 == local_88) {
            FUN_0042f2f0(piVar10,&local_54);
          }
          else {
            *piVar10 = 0;
            local_54 = 0x2e00;
            *piVar10 = 0x2e2e;
            piVar10[1] = iStack_50;
            piVar10[2] = iStack_4c;
            piVar10[3] = iStack_48;
            piVar10[4] = 2;
            piVar10[5] = 0xf;
            local_8c = local_8c + 6;
          }
          local_14._0_1_ = 4;
          if (0xf < uStack_40) {
            uVar4 = uStack_40 + 1;
            iVar8 = local_54;
            if (0xfff < uVar4) {
              iVar8 = *(int *)(local_54 + -4);
              uVar4 = uStack_40 + 0x24;
              if (0x1f < (local_54 - iVar8) - 4U) goto LAB_0067fdbc;
            }
            FUN_00aef15c(iVar8,uVar4);
          }
        }
        else {
          uVar4 = piVar10[-1];
          if (0xf < uVar4) {
            iVar8 = piVar10[-6];
            uVar7 = uVar4 + 1;
            iVar5 = iVar8;
            if (0xfff < uVar7) {
              iVar5 = *(int *)(iVar8 + -4);
              uVar7 = uVar4 + 0x24;
              if (0x1f < (iVar8 - iVar5) - 4U) goto LAB_0067fdbc;
            }
            FUN_00aef15c(iVar5,uVar7);
          }
          piVar10[-2] = 0;
          piVar10[-1] = 0xf;
          *(undefined1 *)(piVar10 + -6) = 0;
          local_8c = local_8c + -6;
        }
      }
      iVar8 = (int)local_9c - (int)local_a0;
      local_a4 = local_a4 + 1;
      local_94 = local_94 + 0x18;
    } while (local_a4 < (uint)(iVar8 / 0x18));
  }
  FUN_00414330(iVar8);
  local_14._0_1_ = 6;
  local_94 = 0;
  iVar8 = (int)local_8c - (int)local_90 >> 0x1f;
  if (((int)local_8c - (int)local_90) / 0x18 + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      FUN_00685a20(*(undefined4 *)((int)local_90 + iVar8 + 0x10));
      FUN_00685000();
      iVar8 = iVar8 + 0x18;
      local_94 = local_94 + 1;
    } while (local_94 < (uint)(((int)local_8c - (int)local_90) / 0x18));
  }
  FUN_00685a20(local_74);
  pcVar6 = (char *)FUN_00414250(&local_54);
  if (0xf < *(uint *)(pcVar6 + 0x14)) {
    pcVar6 = *(char **)pcVar6;
  }
  strncpy(local_a8,pcVar6,0x104);
  if (0xf < uStack_40) {
    uVar4 = uStack_40 + 1;
    iVar8 = local_54;
    if (0xfff < uVar4) {
      iVar8 = *(int *)(local_54 + -4);
      uVar4 = uStack_40 + 0x24;
      if (0x1f < (local_54 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar4);
  }
  *(undefined ***)((int)local_160 + *(int *)(local_160[0] + 4)) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)((int)local_160 + *(int *)(local_160[0] + 4) + -4) = *(int *)(local_160[0] + 4) + -0x68;
  FUN_004141a0();
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_140);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_f8);
  if (0xf < local_70) {
    uVar7 = local_70 + 1;
    uVar4 = local_84;
    if (0xfff < uVar7) {
      uVar4 = *(uint *)(local_84 - 4);
      uVar7 = local_70 + 0x24;
      if (0x1f < (local_84 - uVar4) - 4) goto LAB_0067fdbc;
    }
    FUN_00aef15c(uVar4,uVar7);
  }
  piVar2 = local_9c;
  local_74 = 0;
  local_70 = 0xf;
  local_84 = local_84 & 0xffffff00;
  piVar10 = local_a0;
  if (local_a0 != (int *)0x0) {
    for (; piVar10 != piVar2; piVar10 = piVar10 + 6) {
      uVar4 = piVar10[5];
      if (0xf < uVar4) {
        iVar8 = *piVar10;
        uVar7 = uVar4 + 1;
        iVar5 = iVar8;
        if (0xfff < uVar7) {
          iVar5 = *(int *)(iVar8 + -4);
          uVar7 = uVar4 + 0x24;
          if (0x1f < (iVar8 - iVar5) - 4U) goto LAB_0067fdbc;
        }
        FUN_00aef15c(iVar5,uVar7);
      }
      piVar10[4] = 0;
      piVar10[5] = 0xf;
      *(undefined1 *)piVar10 = 0;
    }
    uVar4 = ((local_98 - (int)local_a0) / 0x18) * 0x18;
    piVar10 = local_a0;
    if (0xfff < uVar4) {
      piVar10 = (int *)local_a0[-1];
      uVar4 = uVar4 + 0x23;
      if ((undefined1 *)0x1f < (undefined1 *)((int)local_a0 + (-4 - (int)piVar10)))
      goto LAB_0067fdbc;
    }
    FUN_00aef15c(piVar10,uVar4);
    local_a0 = (int *)0x0;
    local_9c = (int *)0x0;
    local_98 = 0;
  }
  if (0xf < local_28) {
    uVar4 = local_28 + 1;
    ppppcVar9 = (char ****)local_3c[0];
    if (0xfff < uVar4) {
      ppppcVar9 = (char ****)local_3c[0][-1];
      uVar4 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppcVar9))) goto LAB_0067fdbc;
    }
    FUN_00aef15c(ppppcVar9,uVar4);
  }
  piVar2 = local_8c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char ***)((uint)local_3c[0] & 0xffffff00);
  piVar10 = local_90;
  if (local_90 != (int *)0x0) {
    for (; piVar10 != piVar2; piVar10 = piVar10 + 6) {
      uVar4 = piVar10[5];
      if (0xf < uVar4) {
        iVar8 = *piVar10;
        uVar7 = uVar4 + 1;
        iVar5 = iVar8;
        if (0xfff < uVar7) {
          iVar5 = *(int *)(iVar8 + -4);
          uVar7 = uVar4 + 0x24;
          if (0x1f < (iVar8 - iVar5) - 4U) goto LAB_0067fdbc;
        }
        FUN_00aef15c(iVar5,uVar7);
      }
      piVar10[4] = 0;
      piVar10[5] = 0xf;
      *(undefined1 *)piVar10 = 0;
    }
    uVar4 = (((int)local_88 - (int)local_90) / 0x18) * 0x18;
    piVar10 = local_90;
    if (0xfff < uVar4) {
      piVar10 = (int *)local_90[-1];
      uVar4 = uVar4 + 0x23;
      if ((undefined1 *)0x1f < (undefined1 *)((int)local_90 + (-4 - (int)piVar10)))
      goto LAB_0067fdbc;
    }
    FUN_00aef15c(piVar10,uVar4);
    local_90 = (int *)0x0;
    local_8c = (int *)0x0;
    local_88 = (int *)0x0;
  }
  if (0xf < local_58) {
    uVar4 = local_58 + 1;
    ppppcVar9 = (char ****)local_6c[0];
    if (0xfff < uVar4) {
      ppppcVar9 = (char ****)local_6c[0][-1];
      uVar4 = local_58 + 0x24;
      if ((char *)0x1f < (char *)((int)local_6c[0] + (-4 - (int)ppppcVar9))) {
LAB_0067fdbc:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar9,uVar4);
  }
  ExceptionList = local_1c;
  return;
}

