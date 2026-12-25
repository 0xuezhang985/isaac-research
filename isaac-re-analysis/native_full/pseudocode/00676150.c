/* Static decompiler output; not original source. Address 0x00676150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00676150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int in_ECX;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uVar12;
  uint local_74;
  undefined1 local_70 [24];
  undefined4 local_58 [5];
  char *local_44 [3];
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af7975;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  piVar4 = (int *)FUN_00417170(&DAT_00c34920,uVar3);
  if (((*piVar4 != 0 || piVar4[1] != 0) || (piVar4[2] != 0 || piVar4[3] != 0)) &&
     (*(char *)(in_ECX + 0x5b5) == '\0')) {
    uStack_34 = 0;
    local_30 = 0xf;
    local_44[0] = (char *)0x0;
    local_44[0] = (char *)FUN_0040cf00();
    uStack_34 = 0x11;
    local_30 = 0x1f;
    builtin_strncpy(local_44[0],"gfx/TearHalo.anm2",0x12);
    local_14 = 0;
    FUN_0040bd50(local_44,1);
    local_14 = 0xffffffff;
    if (0xf < local_30) {
      uVar10 = local_30 + 1;
      pcVar8 = local_44[0];
      if (0xfff < uVar10) {
        pcVar8 = *(char **)(local_44[0] + -4);
        uVar10 = local_30 + 0x24;
        if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar8,uVar10);
    }
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  if (*(char *)(in_ECX + 0x6c9) != '\0') goto LAB_00676b9b;
  piVar4 = (int *)FUN_00417170(&DAT_00c34a00,uVar3);
  if ((*piVar4 != 0 || piVar4[1] != 0) || (piVar4[2] != 0 || piVar4[3] != 0)) {
    uStack_34 = 0;
    local_30 = 0xf;
    local_44[0] = (char *)0x0;
    local_44[0] = (char *)FUN_0040cf00();
    uStack_34 = 0x1d;
    local_30 = 0x1f;
    builtin_strncpy(local_44[0],"gfx/LittleHornTearEffect.anm2",0x1e);
    local_14 = 1;
    FUN_0040bd50(local_44,1);
    local_14 = 0xffffffff;
    if (0xf < local_30) {
      uVar3 = local_30 + 1;
      pcVar8 = local_44[0];
      if (0xfff < uVar3) {
        pcVar8 = *(char **)(local_44[0] + -4);
        uVar3 = local_30 + 0x24;
        if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar8,uVar3);
    }
    local_74 = 0;
    if (*(int *)(in_ECX + 0x640) != 0) {
      do {
        uVar3 = DAT_00c798e4;
        iVar5 = FUN_0040b220(local_74);
        uVar12 = 1;
        if ((uVar3 & 4) == 0) {
          uVar12 = 6;
        }
        *(undefined4 *)(iVar5 + 0x78) = 0;
        *(undefined4 *)(iVar5 + 0x7c) = uVar12;
        *(undefined4 *)(iVar5 + 0x80) = 1;
        *(undefined4 *)(iVar5 + 0x84) = 1;
        *(undefined4 *)(iVar5 + 0x88) = 1;
        local_74 = local_74 + 1;
      } while (local_74 < *(uint *)(in_ECX + 0x640));
    }
    pbVar7 = *(byte **)(in_ECX + 0x5f4);
    if (pbVar7 != (byte *)0x0) {
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pbVar6 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar7;
        bVar11 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00676b65:
          uVar3 = -(uint)bVar11 | 1;
          goto LAB_00676b6a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar11 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00676b65;
        pbVar7 = pbVar7 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00676b6a:
      if ((uVar3 == 0) &&
         ((*(char *)(*(int *)(in_ECX + 0x5f4) + 0x34) == '\0' || (*(char *)(in_ECX + 0x604) != '\0')
          ))) goto LAB_00676b9b;
    }
    cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x604) = 1;
    }
    goto LAB_00676b9b;
  }
  piVar4 = (int *)FUN_00417170(&DAT_00c34970,uVar3);
  if ((*piVar4 == 0 && piVar4[1] == 0) && (piVar4[2] == 0 && piVar4[3] == 0)) {
    piVar4 = (int *)FUN_00417170(&DAT_00c34ab0,uVar3);
    if ((*piVar4 == 0 && piVar4[1] == 0) && (piVar4[2] == 0 && piVar4[3] == 0)) {
      piVar4 = (int *)FUN_00417170(&DAT_00c34900);
      if ((*piVar4 == 0 && piVar4[1] == 0) && (piVar4[2] == 0 && piVar4[3] == 0)) {
        FUN_00417170(&DAT_00c34ac0);
        cVar2 = FUN_004171b0();
        if (cVar2 != '\0') {
          uStack_34 = 0;
          local_30 = 0xf;
          local_44[0] = (char *)0x0;
          local_44[0] = (char *)FUN_0040cf00();
          uStack_34 = 0x1d;
          local_30 = 0x1f;
          builtin_strncpy(local_44[0],"gfx/MysteriousTearEffect.anm2",0x1e);
          local_14 = 5;
          FUN_0040bd50(local_44,1);
          local_14 = 0xffffffff;
          if (0xf < local_30) {
            uVar3 = local_30 + 1;
            pcVar8 = local_44[0];
            if (0xfff < uVar3) {
              pcVar8 = *(char **)(local_44[0] + -4);
              uVar3 = local_30 + 0x24;
              if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pcVar8,uVar3);
          }
          *(uint *)(in_ECX + 0x6d0) = *(uint *)(in_ECX + 0x6d0) | 0x3000;
          iVar5 = FUN_0040b220(0);
          uVar12 = 1;
          *(undefined4 *)(iVar5 + 0x8c) = 0x1000;
          goto LAB_00676426;
        }
        FUN_00417170(&DAT_00c34c00);
        cVar2 = FUN_004171b0();
        if (cVar2 == '\0') {
          FUN_00417170(&DAT_00c34820);
          cVar2 = FUN_004171b0();
          if (cVar2 == '\0') goto LAB_00676b9b;
          FUN_0040c340("gfx/DarkMatterTearEffect.anm2");
          local_14 = 7;
          FUN_0040bd50(local_70,1);
          local_14 = 0xffffffff;
          FUN_0040d040();
        }
        else {
          uStack_34 = 0;
          local_30 = 0xf;
          local_44[0] = (char *)0x0;
          local_44[0] = (char *)FUN_0040cf00();
          uStack_34 = 0x1b;
          local_30 = 0x1f;
          builtin_strncpy(local_44[0],"gfx/FireMindTearEffect.anm2",0x1c);
          local_14 = 6;
          FUN_0040bd50(local_44,1);
          local_14 = 0xffffffff;
          if (0xf < local_30) {
            uVar3 = local_30 + 1;
            pcVar8 = local_44[0];
            if (0xfff < uVar3) {
              pcVar8 = *(char **)(local_44[0] + -4);
              uVar3 = local_30 + 0x24;
              if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pcVar8,uVar3);
          }
        }
        *(uint *)(in_ECX + 0x6d0) = *(uint *)(in_ECX + 0x6d0) | 0x3000;
        iVar5 = FUN_0040b220(0);
        *(undefined4 *)(iVar5 + 0x8c) = 0x1000;
      }
      else {
        uStack_34 = 0;
        local_30 = 0xf;
        local_44[0] = (char *)0x0;
        local_44[0] = (char *)FUN_0040cf00();
        uStack_34 = 0x1f;
        local_30 = 0x1f;
        builtin_strncpy(local_44[0],"gfx/JacobsLadderTearEffect.anm2",0x20);
        local_14 = 4;
        FUN_0040bd50(local_44,1);
        local_14 = 0xffffffff;
        if (0xf < local_30) {
          uVar3 = local_30 + 1;
          pcVar8 = local_44[0];
          if (0xfff < uVar3) {
            pcVar8 = *(char **)(local_44[0] + -4);
            uVar3 = local_30 + 0x24;
            if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar8,uVar3);
        }
        uVar12 = 0;
LAB_00676426:
        uVar3 = DAT_00c798e4;
        iVar5 = FUN_0040b220(uVar12);
        uVar12 = 1;
        if ((uVar3 & 4) == 0) {
          uVar12 = 6;
        }
        *(undefined4 *)(iVar5 + 0x78) = 0;
        *(undefined4 *)(iVar5 + 0x7c) = uVar12;
        *(undefined4 *)(iVar5 + 0x80) = 1;
        *(undefined4 *)(iVar5 + 0x84) = 1;
        *(undefined4 *)(iVar5 + 0x88) = 1;
      }
      FUN_0040a380(&DAT_00b1bc54,0);
      goto LAB_00676b9b;
    }
    uStack_34 = 0;
    local_30 = 0xf;
    local_44[0] = (char *)0x0;
    local_44[0] = (char *)FUN_0040cf00();
    uStack_34 = 0x1c;
    local_30 = 0x1f;
    builtin_strncpy(local_44[0],"gfx/HolyLightTearEffect.anm2",0x1d);
    local_14 = 3;
    FUN_0040bd50(local_44,1);
    local_14 = 0xffffffff;
    if (0xf < local_30) {
      uVar3 = local_30 + 1;
      pcVar8 = local_44[0];
      if (0xfff < uVar3) {
        pcVar8 = *(char **)(local_44[0] + -4);
        uVar3 = local_30 + 0x24;
        if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar8,uVar3);
    }
    uVar3 = DAT_00c798e4;
    iVar5 = FUN_0040b220(0);
    uVar12 = 1;
    if ((uVar3 & 4) == 0) {
      uVar12 = 6;
    }
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = uVar12;
    *(undefined4 *)(iVar5 + 0x80) = 1;
    *(undefined4 *)(iVar5 + 0x84) = 1;
    *(undefined4 *)(iVar5 + 0x88) = 1;
    pbVar7 = *(byte **)(in_ECX + 0x5f4);
    if (pbVar7 != (byte *)0x0) {
      pbVar6 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar6 = *(byte **)pbVar7;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) goto LAB_006767e0;
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_006767e0;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
LAB_006767dc:
      uVar3 = 0;
      goto LAB_006767e5;
    }
  }
  else {
    uStack_34 = 0;
    local_30 = 0xf;
    local_44[0] = (char *)0x0;
    local_44[0] = (char *)FUN_0040cf00();
    uStack_34 = 0x1d;
    local_30 = 0x1f;
    builtin_strncpy(local_44[0],"gfx/LittleHornTearEffect.anm2",0x1e);
    local_14 = 2;
    FUN_0040bd50(local_44,1);
    local_14 = 0xffffffff;
    if (0xf < local_30) {
      uVar3 = local_30 + 1;
      pcVar8 = local_44[0];
      if (0xfff < uVar3) {
        pcVar8 = *(char **)(local_44[0] + -4);
        uVar3 = local_30 + 0x24;
        if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar8,uVar3);
    }
    local_74 = 0;
    if (*(int *)(in_ECX + 0x640) != 0) {
      do {
        uVar3 = DAT_00c798e4;
        iVar5 = FUN_0040b220(local_74);
        local_38 = 0;
        uStack_34 = 0;
        uVar12 = 1;
        *(undefined4 *)(iVar5 + 0x78) = 0;
        if ((uVar3 & 4) == 0) {
          uVar12 = 6;
        }
        *(undefined4 *)(iVar5 + 0x80) = 1;
        *(undefined4 *)(iVar5 + 0x7c) = uVar12;
        *(undefined4 *)(iVar5 + 0x84) = 1;
        *(undefined4 *)(iVar5 + 0x88) = 1;
        local_30 = 0;
        iVar5 = FUN_0040b220(local_74);
        if ((undefined4 *)(iVar5 + 0x48) != local_58) {
          *(undefined4 *)(iVar5 + 0x48) = 0x3f800000;
          *(undefined4 *)(iVar5 + 0x4c) = 0x3f333333;
          *(undefined4 *)(iVar5 + 0x50) = 0x3f333333;
          *(undefined4 *)(iVar5 + 0x54) = 0x3f800000;
          *(undefined4 *)(iVar5 + 0x58) = 0;
          *(undefined4 *)(iVar5 + 0x5c) = 0;
          *(undefined4 *)(iVar5 + 0x60) = 0;
          *(undefined4 *)(iVar5 + 100) = 0;
          *(undefined4 *)(iVar5 + 0x68) = local_38;
          *(undefined4 *)(iVar5 + 0x6c) = uStack_34;
          *(uint *)(iVar5 + 0x70) = local_30;
        }
        local_74 = local_74 + 1;
      } while (local_74 < *(uint *)(in_ECX + 0x640));
    }
    pbVar7 = *(byte **)(in_ECX + 0x5f4);
    if (pbVar7 != (byte *)0x0) {
      pbVar6 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar6 = *(byte **)pbVar7;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) goto LAB_006767e0;
        if (bVar1 == 0) goto LAB_006767dc;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_006767e0;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_006767e5:
      if ((uVar3 == 0) && ((pbVar7[0x34] == 0 || (*(char *)(in_ECX + 0x604) != '\0'))))
      goto LAB_00676b9b;
    }
  }
  cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x604) = 1;
  }
LAB_00676b9b:
  *(undefined4 *)(in_ECX + 0x428) = param_1;
  *(undefined4 *)(in_ECX + 0x42c) = param_2;
  *(undefined4 *)(in_ECX + 0x430) = param_3;
  *(undefined4 *)(in_ECX + 0x434) = param_4;
  ExceptionList = local_1c;
  return;
LAB_006767e0:
  uVar3 = -(uint)bVar11 | 1;
  goto LAB_006767e5;
}

