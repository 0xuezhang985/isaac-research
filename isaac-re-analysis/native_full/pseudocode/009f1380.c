/* Static decompiler output; not original source. Address 0x009f1380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_009f1380(int param_1,float *param_2,float *param_3,undefined4 *param_4,float *param_5,
            float param_6,int *param_7,undefined4 *param_8,int *param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  ulong uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  code *pcVar17;
  int *piVar18;
  int *piVar19;
  undefined8 uVar20;
  double dVar21;
  float local_74;
  undefined4 *local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  int local_60;
  undefined1 local_59;
  int *local_58;
  int local_54;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b1003d;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pcVar15 = (char *)(*param_7 + param_1);
  local_70 = param_4;
  local_44 = 0;
  local_40 = 0xf;
  local_54 = 0;
  pcVar12 = pcVar15;
  do {
    cVar6 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar6 != '\0');
  local_24 = uVar8;
  FUN_0040ccd0(pcVar15,(int)pcVar12 - (int)(pcVar15 + 1));
  local_14 = 0;
  FUN_0067fdf0(uVar8);
  local_14._0_1_ = 1;
  FUN_0067f580(0x3d);
  local_14 = CONCAT31(local_14._1_3_,2);
  iVar13 = (int)local_68 - (int)local_6c;
  piVar18 = local_6c;
  if (iVar13 - 0x30U < 0x18) {
    local_58 = (int *)0x0;
    if (iVar13 / 0x18 + (iVar13 >> 0x1f) != iVar13 >> 0x1f) {
      local_60 = 0;
      do {
        pcVar12 = (char *)(local_60 + (int)piVar18);
        iVar13 = *(int *)(local_60 + 0x10 + (int)piVar18);
        while (iVar13 != 0) {
          uVar20 = FUN_004170e0(0);
          iVar13 = (int)((ulonglong)uVar20 >> 0x20);
          if (*(char *)uVar20 != ' ') {
            uVar20 = FUN_004170e0(0);
            iVar13 = (int)((ulonglong)uVar20 >> 0x20);
            piVar18 = local_6c;
            if (*(char *)uVar20 != '\t') break;
          }
          pcVar15 = pcVar12;
          if (0xf < *(uint *)(pcVar12 + 0x14)) {
            pcVar15 = *(char **)pcVar12;
          }
          iVar16 = iVar13 - (uint)(iVar13 != 0);
          *(int *)(pcVar12 + 0x10) = iVar16;
          memmove(pcVar15,pcVar15 + (iVar13 != 0),iVar16 + 1);
          piVar18 = local_6c;
          iVar13 = *(int *)(pcVar12 + 0x10);
        }
        local_60 = local_60 + 0x18;
        local_58 = (int *)((int)local_58 + 1);
      } while (local_58 < (uint)(((int)local_68 - (int)piVar18) / 0x18));
    }
    local_58 = (int *)0x0;
    iVar13 = (int)local_68 - (int)piVar18 >> 0x1f;
    if (((int)local_68 - (int)piVar18) / 0x18 + iVar13 != iVar13) {
      local_60 = 0;
      do {
        pcVar12 = (char *)(local_60 + (int)piVar18);
        uVar8 = *(uint *)(local_60 + 0x10 + (int)piVar18);
        while (uVar8 != 0) {
          uVar14 = *(uint *)(pcVar12 + 0x14);
          pcVar15 = pcVar12;
          if (0xf < uVar14) {
            pcVar15 = *(char **)pcVar12;
          }
          piVar18 = local_6c;
          if (pcVar15[uVar8 - 1] != ' ') {
            pcVar15 = pcVar12;
            if (0xf < uVar14) {
              pcVar15 = *(char **)pcVar12;
            }
            if (pcVar15[uVar8 - 1] != '\t') break;
          }
          uVar1 = uVar8 - 1;
          if (uVar8 < uVar1) {
            FUN_00499950();
            pcVar17 = (code *)swi(3);
            uVar7 = (*pcVar17)();
            return uVar7;
          }
          pcVar15 = pcVar12;
          if (0xf < uVar14) {
            pcVar15 = *(char **)pcVar12;
          }
          *(uint *)(pcVar12 + 0x10) = uVar1;
          pcVar15[uVar1] = pcVar15[uVar8];
          uVar8 = *(uint *)(pcVar12 + 0x10);
        }
        local_60 = local_60 + 0x18;
        local_58 = (int *)((int)local_58 + 1);
      } while (local_58 < (uint)(((int)local_68 - (int)piVar18) / 0x18));
    }
    piVar19 = piVar18;
    if (0xf < (uint)piVar18[5]) {
      piVar19 = (int *)*piVar18;
    }
    piVar9 = (int *)(piVar18[4] + (int)piVar19);
    pcVar17 = tolower_exref;
    if (piVar19 != piVar9) {
      local_60 = 0;
      local_58 = piVar9;
      do {
        cVar6 = (*pcVar17)((int)(char)*piVar19);
        pcVar17 = tolower_exref;
        *(char *)(local_60 + (int)piVar19) = cVar6;
        piVar19 = (int *)((int)piVar19 + 1);
        piVar18 = local_6c;
      } while (piVar19 != piVar9);
    }
    piVar19 = piVar18 + 6;
    if (0xf < (uint)piVar18[0xb]) {
      piVar19 = (int *)*piVar19;
    }
    local_58 = (int *)(piVar18[10] + (int)piVar19);
    if (piVar19 != local_58) {
      local_60 = 0;
      do {
        cVar6 = (*pcVar17)((int)(char)*piVar19);
        pcVar17 = tolower_exref;
        *(char *)piVar19 = cVar6;
        piVar19 = (int *)((int)piVar19 + 1);
        piVar18 = local_6c;
      } while (piVar19 != local_58);
    }
    cVar6 = FUN_0040cae0("player",6);
    if (cVar6 == '\0') {
      cVar6 = FUN_0040cae0("pickup",6);
      if (cVar6 == '\0') {
        cVar6 = FUN_0040cae0("rooms",5);
        if (cVar6 == '\0') {
          cVar6 = FUN_0040cae0("collectible",0xb);
          if (cVar6 == '\0') {
            cVar6 = FUN_0040cae0(&DAT_00b69770,4);
            if (cVar6 == '\0') {
              cVar6 = FUN_0040cae0("color",5);
              puVar5 = local_70;
              if (cVar6 != '\0') {
                piVar19 = piVar18 + 6;
                local_70 = (undefined4 *)local_70[3];
                if (0xf < (uint)piVar18[0xb]) {
                  piVar19 = (int *)*piVar19;
                }
                uVar10 = strtoul((char *)piVar19,(char **)0x0,0x10);
                puVar11 = (undefined4 *)FUN_00a0f550(uVar10);
                uVar2 = puVar11[1];
                uVar3 = puVar11[2];
                uVar4 = puVar11[3];
                *puVar5 = *puVar11;
                puVar5[1] = uVar2;
                puVar5[2] = uVar3;
                puVar5[3] = uVar4;
                puVar5[4] = puVar11[4];
                puVar5[3] = (float)local_70 * (float)puVar5[3];
                piVar18 = local_6c;
              }
            }
            else {
              piVar19 = piVar18 + 6;
              cVar6 = FUN_0040cae0("default",7);
              if (cVar6 == '\0') {
                if (0xf < (uint)piVar18[0xb]) {
                  piVar19 = (int *)*piVar19;
                }
                dVar21 = atof((char *)piVar19);
                local_58 = (int *)(float)dVar21;
                *param_5 = (float)local_58;
                piVar18 = local_6c;
              }
              else {
                *param_5 = param_6;
              }
            }
          }
          else {
            piVar19 = piVar18 + 6;
            if (0xf < (uint)piVar18[0xb]) {
              piVar19 = (int *)*piVar19;
            }
            iVar13 = atoi((char *)piVar19);
            *param_9 = iVar13;
            *param_2 = *param_2 + 2.0;
            FUN_009f2c10(2,*param_9);
            FUN_009f28b0(&local_74);
            *param_3 = local_74 * *param_5 + 4.0 + *param_3;
            *param_8 = 3;
            piVar18 = local_6c;
          }
        }
        else {
          piVar19 = piVar18 + 6;
          if (0xf < (uint)piVar18[0xb]) {
            piVar19 = (int *)*piVar19;
          }
          iVar13 = atoi((char *)piVar19);
          *param_9 = iVar13;
          FUN_009f2c10(3,iVar13);
          FUN_009f28b0(&local_74);
          *param_3 = local_74 + *param_3;
          *param_8 = 4;
          piVar18 = local_6c;
        }
      }
      else {
        uVar8 = piVar18[0xb];
        piVar18 = piVar18 + 6;
        cVar6 = FUN_0040cae0(&DAT_00b80fac,4);
        if (cVar6 == '\0') {
          cVar6 = FUN_0040cae0(&DAT_00b80fdc,3);
          if (cVar6 == '\0') {
            cVar6 = FUN_0040cae0(&DAT_00b69f24,4);
            if (cVar6 == '\0') {
              cVar6 = FUN_0040cae0("redheart",8);
              if (cVar6 == '\0') {
                cVar6 = FUN_0040cae0("soulheart",9);
                if (cVar6 == '\0') {
                  cVar6 = FUN_0040cae0("blackheart",10);
                  if (cVar6 == '\0') {
                    if (0xf < uVar8) {
                      piVar18 = (int *)*piVar18;
                    }
                    iVar13 = atoi((char *)piVar18);
                  }
                  else {
                    iVar13 = 5;
                  }
                }
                else {
                  iVar13 = 4;
                }
              }
              else {
                iVar13 = 3;
              }
            }
            else {
              iVar13 = 2;
            }
          }
          else {
            iVar13 = 1;
          }
        }
        else {
          iVar13 = 0;
        }
        *param_9 = iVar13;
        *param_2 = *param_2 + 2.0;
        FUN_009f2c10(1,*param_9);
        FUN_009f28b0(&local_74);
        *param_3 = local_74 * *param_5 + 4.0 + *param_3;
        *param_8 = 2;
        piVar18 = local_6c;
      }
    }
    else {
      piVar19 = piVar18 + 6;
      if (0xf < (uint)piVar18[0xb]) {
        piVar19 = (int *)*piVar19;
      }
      iVar13 = atoi((char *)piVar19);
      *param_9 = iVar13;
      *param_2 = *param_2 + 2.0;
      FUN_009f2c10(0,*param_9);
      FUN_009f28b0(&local_74);
      *param_3 = local_74 * *param_5 + 4.0 + *param_3;
      *param_8 = 1;
      piVar18 = local_6c;
    }
    local_59 = 1;
    *param_7 = *param_7 + local_2c + 2;
  }
  else {
    local_59 = 0;
  }
  piVar9 = local_68;
  piVar19 = piVar18;
  if (piVar18 != (int *)0x0) {
    for (; piVar18 != piVar9; piVar18 = piVar18 + 6) {
      uVar8 = piVar18[5];
      if (0xf < uVar8) {
        iVar13 = *piVar18;
        uVar14 = uVar8 + 1;
        iVar16 = iVar13;
        if (0xfff < uVar14) {
          iVar16 = *(int *)(iVar13 + -4);
          uVar14 = uVar8 + 0x24;
          if (0x1f < (iVar13 - iVar16) - 4U) goto LAB_009f1b9f;
        }
        FUN_00aef15c(iVar16,uVar14);
      }
      piVar18[4] = 0;
      piVar18[5] = 0xf;
      *(char *)piVar18 = '\0';
      piVar19 = local_6c;
    }
    uVar8 = ((local_64 - (int)piVar19) / 0x18) * 0x18;
    piVar18 = piVar19;
    if (0xfff < uVar8) {
      piVar18 = (int *)piVar19[-1];
      uVar8 = uVar8 + 0x23;
      if ((char *)0x1f < (char *)((int)piVar19 + (-4 - (int)piVar18))) goto LAB_009f1b9f;
    }
    FUN_00aef15c(piVar18,uVar8);
    local_6c = (int *)0x0;
    local_68 = (int *)0x0;
    local_64 = 0;
  }
  if (0xf < local_28) {
    uVar14 = local_28 + 1;
    uVar8 = local_3c;
    if (0xfff < uVar14) {
      uVar8 = *(uint *)(local_3c - 4);
      uVar14 = local_28 + 0x24;
      if (0x1f < (local_3c - uVar8) - 4) goto LAB_009f1b9f;
    }
    FUN_00aef15c(uVar8,uVar14);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_40) {
    uVar8 = local_40 + 1;
    iVar13 = local_54;
    if (0xfff < uVar8) {
      iVar13 = *(int *)(local_54 + -4);
      uVar8 = local_40 + 0x24;
      if (0x1f < (local_54 - iVar13) - 4U) {
LAB_009f1b9f:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar13,uVar8);
  }
  ExceptionList = local_1c;
  return local_59;
}

