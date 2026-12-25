/* Static decompiler output; not original source. Address 0x0078f840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0078f840(int param_1,char param_2,uint param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff665;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar3;
  local_34 = (int *)FUN_0072fd10(param_1);
  if (local_34 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    FUN_007584b0(uVar3);
  }
  if (param_2 == '\0') {
    if ((*local_34 == 3) && (((int)param_3 < 0 || (iVar4 = FUN_0042a2f0(param_3), iVar4 == 0x1dd))))
    {
      for (piVar6 = *(int **)(in_ECX + 0x1754); piVar6 != *(int **)(in_ECX + 0x1758);
          piVar6 = piVar6 + 1) {
        if (*piVar6 == param_1) {
          piVar9 = (int *)(in_ECX + 0x13c4);
          if (0xf < *(uint *)(in_ECX + 0x13d8)) {
            piVar9 = (int *)*piVar9;
          }
          local_38 = *(int **)(in_ECX + 0x161c);
          puVar5 = (undefined4 *)FUN_0072ff10(&local_2c,0);
          piVar1 = local_34;
          local_8 = 0;
          if (0xf < (uint)puVar5[5]) {
            puVar5 = (undefined4 *)*puVar5;
          }
          FUN_00a112c0(1,"Removing voided collectible %d (%s) from player %d (%s)\n",local_34[1],
                       puVar5,local_38,piVar9);
          local_8 = 0xffffffff;
          if (0xf < uStack_18) {
            uVar8 = uStack_18 + 1;
            uVar3 = local_2c;
            if (0xfff < uVar8) {
              uVar3 = *(uint *)(local_2c - 4);
              uVar8 = uStack_18 + 0x24;
              if (0x1f < (local_2c - uVar3) - 4) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(uVar3,uVar8);
          }
          memmove(piVar6,piVar6 + 1,*(int *)(in_ECX + 0x1758) - (int)(piVar6 + 1));
          *(int *)(in_ECX + 0x1758) = *(int *)(in_ECX + 0x1758) + -4;
          *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | piVar1[0x15];
          FUN_00763570();
          ExceptionList = local_10;
          return;
        }
      }
    }
    if (((*(char *)(in_ECX + 0x170) == '\0') || (*(int *)(in_ECX + 0x1e6c) == 0)) ||
       (cVar2 = FUN_007706e0(param_1,1), cVar2 == '\0')) goto LAB_0078fa44;
    if (*local_34 != 3) {
      FUN_0078f840(param_1,0,0,1);
      if (((param_1 != 0xee) && (param_1 != 0xef)) && ((param_1 != 0x272 && (param_1 != 0x273)))) {
        ExceptionList = local_10;
        return;
      }
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | local_34[0x15];
      FUN_00763570();
      ExceptionList = local_10;
      return;
    }
LAB_0078fa4c:
    if ((int)param_3 < 0) {
      ExceptionList = local_10;
      return;
    }
    if (3 < (int)param_3) {
      ExceptionList = local_10;
      return;
    }
  }
  else {
LAB_0078fa44:
    if (*local_34 == 3) goto LAB_0078fa4c;
  }
  piVar6 = (int *)(in_ECX + 0x13c4);
  if (0xf < *(uint *)(in_ECX + 0x13d8)) {
    piVar6 = (int *)*piVar6;
  }
  local_38 = *(int **)(in_ECX + 0x161c);
  puVar5 = (undefined4 *)FUN_0072ff10(&local_2c,0);
  local_8 = 1;
  if (0xf < (uint)puVar5[5]) {
    puVar5 = (undefined4 *)*puVar5;
  }
  FUN_00a112c0(1,"Removing collectible %d (%s) from player %d (%s)\n",local_34[1],puVar5,local_38,
               piVar6);
  local_8 = 0xffffffff;
  if (0xf < uStack_18) {
    uVar8 = uStack_18 + 1;
    uVar3 = local_2c;
    if (0xfff < uVar8) {
      uVar3 = *(uint *)(local_2c - 4);
      uVar8 = uStack_18 + 0x24;
      if (0x1f < (local_2c - uVar3) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar3,uVar8);
  }
  uStack_1c = 0;
  uStack_18 = 0xf;
  local_2c = local_2c & 0xffffff00;
  if (param_1 < 0) {
    FUN_009e0450(param_1);
  }
  else {
    piVar6 = (int *)(*(int *)(in_ECX + 0x16c8) + param_1 * 4);
    iVar4 = *piVar6;
    if (iVar4 < 1) {
      piVar6 = *(int **)(in_ECX + 0x1fcc);
      local_38 = (int *)*piVar6;
      if (local_38 != piVar6) {
        do {
          uVar3 = ~local_38[4];
          if ((local_38[4] < 0) &&
             (piVar6 = *(int **)(in_ECX + 0x1fcc),
             (int)uVar3 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2))
          {
            piVar6 = *(int **)(in_ECX + 0x1fcc);
            iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x67758) + uVar3 * 4);
            if (((iVar4 != 0) && (piVar9 = *(int **)(iVar4 + 0x10), piVar9 != (int *)0x0)) &&
               ((((iVar4 = *piVar9, iVar4 == 1 || (iVar4 == 3)) || (iVar4 == 4)) &&
                (piVar9[1] == param_1)))) {
              if ((local_38[4] != 0) && (*(int *)(in_ECX + 0x1fc8) != 0)) {
                FUN_0078f840(local_38[4],0,0,1);
              }
              break;
            }
          }
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_38);
        } while (local_38 != piVar6);
      }
    }
    else {
      *piVar6 = iVar4 + -1;
    }
  }
  uVar8 = 0;
  uVar3 = 4;
  if (((-1 < (int)param_3) && (uVar3 = 4, param_3 < 4)) &&
     (*(int *)((param_3 + 0xac) * 0x20 + in_ECX) == param_1)) {
    uVar3 = param_3 + 1;
    uVar8 = param_3;
  }
  if (uVar8 < uVar3) {
    piVar6 = (int *)((uVar8 + 0xac) * 0x20 + in_ECX);
    do {
      if (*piVar6 == param_1) {
        *(undefined4 *)(uVar8 * 0x20 + 0x158c + in_ECX) = 0;
        *(undefined4 *)((uVar8 + 0xac) * 0x20 + in_ECX) = 0;
        if (uVar8 == 0) {
          FUN_007a4760();
        }
        break;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 8;
    } while (uVar8 < uVar3);
  }
  FUN_0078ff90(param_1);
  if (param_1 == 0x76) {
    iVar4 = FUN_00770ca0(0x76,0);
    if (iVar4 < 2) {
      if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
          0xb5) {
        FUN_0075d850(0);
      }
      else {
        FUN_0075d850(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xb4));
      }
    }
  }
  else if (param_1 == 0x299) {
    iVar4 = FUN_00770ca0(0x299,0);
    if (iVar4 < 2) {
      if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
          0x1f5) {
        FUN_0075d850(0);
      }
      else {
        FUN_0075d850(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 500));
      }
    }
  }
  else if (param_1 == 0x2da) {
    iVar4 = FUN_00770ca0(0x2da,0);
    if (iVar4 < 2) {
      if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
          0x1f9) {
        FUN_0075d850(0);
      }
      else {
        FUN_0075d850(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1f8));
      }
    }
  }
  else if (param_1 < 0) goto LAB_0078fda9;
  piVar6 = local_34;
  if (*(int *)(*(int *)(in_ECX + 0x16c8) + param_1 * 4) < 1) {
    if ((*(char *)((int)local_34 + 0xb2) != '\0') &&
       (cVar2 = FUN_007706e0(param_1,0), cVar2 == '\0')) {
      FUN_0075d850(piVar6);
    }
    if (param_1 == 0x251) {
      if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
          0xe9) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xe8);
      }
      FUN_0075d850(uVar7);
    }
  }
LAB_0078fda9:
  if (param_4 != '\0') {
    uVar3 = 0;
    do {
      if (((-1 < (int)uVar3) &&
          ((int)uVar3 < *(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2))
         && (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a448) + uVar3 * 4), iVar4 != 0)) {
        if ((*(int *)(iVar4 + 8) != 0 || *(int *)(iVar4 + 0xc) != 0) &&
           (cVar2 = FUN_0072fe80(*(int *)(iVar4 + 8),*(int *)(iVar4 + 0xc)), cVar2 != '\0')) {
          FUN_0075e320(uVar3,0xffffffff);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x10);
  }
  local_2c = local_2c & 0xffffff00;
  local_28 = param_1;
  local_30 = *(undefined4 *)(DAT_00c71678 + 0x264f8);
  local_24 = 1;
  uStack_20 = 0;
  uStack_1c = 1;
  uStack_18 = 0;
  FUN_00721b70(&local_30);
  piVar6 = local_34;
  *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | local_34[0x15];
  cVar2 = FUN_007706e0(0x298,0);
  if ((cVar2 != '\0') && ((piVar6[0x2e] & 0x40000U) != 0)) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
        0xa61) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xa60);
    }
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | *(uint *)(iVar4 + 0x54);
  }
  FUN_00763570();
  FUN_007d3200(0);
  ExceptionList = local_10;
  return;
}

