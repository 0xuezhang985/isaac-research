/* Static decompiler output; not original source. Address 0x005b1a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005b1a20(void)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char *pcVar9;
  undefined4 extraout_EDX;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  float fVar13;
  int *piVar14;
  float fVar15;
  int *piVar16;
  char local_50 [4];
  int *local_4c;
  undefined4 local_48;
  int *local_44;
  int *local_3c;
  float local_38;
  int *local_34;
  int *local_30;
  char *local_2c [2];
  char local_24 [8];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af59cd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar8 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(in_ECX + 0x1600) != 0x25c) {
    fVar13 = 0.0;
    fVar15 = 0.0;
    if (*(int *)(in_ECX + 0x1624) != -1) {
      pfVar4 = (float *)FUN_0067f1d0(local_14);
      fVar15 = *pfVar4;
      fVar13 = pfVar4[1];
    }
    piVar16 = (int *)(fVar15 * 22.0);
    piVar14 = (int *)(fVar13 * 22.0);
    iVar7 = (int)((((float)piVar16 + *(float *)(in_ECX + 0x33c)) - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((((float)piVar14 + *(float *)(in_ECX + 0x340)) - 120.0) / 40.0 + 0.5);
    if ((((-1 < iVar7) && (iVar7 < *(int *)(iVar8 + 0xc))) && (-1 < iVar5)) &&
       (((iVar5 < *(int *)(iVar8 + 0x10) &&
         (iVar7 = *(int *)(iVar8 + 0xc) * iVar5 + iVar7, -1 < iVar7)) &&
        (local_3c = piVar16, local_34 = piVar14, cVar3 = FUN_00825730(iVar7), cVar3 != '\0')))) {
      local_30 = (int *)FUN_00825c50(extraout_EDX);
      if (local_30 != (int *)0x0) {
        piVar14 = (int *)((int)local_30 + 0x3bc);
        if (*(int *)((int)local_30 + 0x3bc) != 0) {
          local_34 = piVar14;
          FUN_004cf210(&local_34);
        }
        *piVar14 = in_ECX;
        FUN_004cdcf0(piVar14);
        FUN_007d2170(local_30);
        ExceptionList = local_10;
        return;
      }
      local_30 = (int *)0x0;
      piVar14 = local_34;
      piVar16 = local_3c;
    }
    local_38 = (float)piVar16 + *(float *)(in_ECX + 0x33c);
    local_34 = (int *)((float)piVar14 + *(float *)(in_ECX + 0x340));
    local_3c = (int *)(iVar8 + 0x1218);
    FUN_0041a790(local_50,&local_38,0xffffffff);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    local_30 = (int *)0x0;
    piVar14 = local_44;
    if (local_44 != (int *)0x0) {
      do {
        piVar16 = (int *)local_4c[(int)local_30];
        if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar16[10] != 1)) {
          iVar8 = piVar16[10];
          if (iVar8 - 10U < 0x3de) goto LAB_005b1bf2;
LAB_005b1f4c:
          cVar3 = FUN_007d2170(piVar16);
          piVar14 = local_44;
          if (cVar3 != '\0') goto LAB_005b2306;
        }
        else {
          iVar8 = 1;
LAB_005b1bf2:
          if (piVar16[0x62] == 0) goto LAB_005b1f4c;
          if (iVar8 == 0x1b) {
            if ((piVar16[0xb] == 0) && (piVar16[0xc] == 0)) {
              piVar16[0xc] = 99;
              local_2c[0] = (char *)FUN_0040cf00();
              local_1c = 0x2c;
              local_18 = 0x2f;
              builtin_strncpy(local_2c[0],"gfx/monsters/classic/monster_127_redhost.png",0x2d);
              local_8._0_1_ = 1;
              FUN_0040bf30(0,local_2c);
              local_8._0_1_ = 0;
              uVar6 = extraout_ECX;
              if (0xf < local_18) {
                uVar10 = local_18 + 1;
                pcVar9 = local_2c[0];
                if (0xfff < uVar10) {
                  pcVar9 = *(char **)(local_2c[0] + -4);
                  uVar10 = local_18 + 0x24;
                  if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar9)) {
LAB_005b1e76:
                    local_8._0_1_ = 0;
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(pcVar9,uVar10);
                uVar6 = extraout_ECX_00;
              }
              FUN_0040c000(uVar6);
              piVar16[0x104] = 0xf;
              FUN_0040a6e0("Bombed",0);
              uVar6 = FUN_006eef60();
              local_30 = (int *)FUN_00428b20(1000,0x88,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
              local_34 = local_30 + 0x12;
              local_1c = 0;
              local_18 = 0xf;
              local_2c[0] = (char *)0x0;
              local_2c[0] = (char *)FUN_0040cf00();
              local_1c = 0x1c;
              local_18 = 0x1f;
              builtin_strncpy(local_2c[0],"gfx/002.040_thrown tear.anm2",0x1d);
              local_8._0_1_ = 2;
              FUN_0040bd50(local_2c,1);
              local_8._0_1_ = 0;
              if (0xf < local_18) {
                uVar10 = local_18 + 1;
                pcVar9 = local_2c[0];
                if (0xfff < uVar10) {
                  pcVar9 = *(char **)(local_2c[0] + -4);
                  uVar10 = local_18 + 0x24;
                  if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(pcVar9,uVar10);
              }
LAB_005b2124:
              FUN_0040a380("Rock1",0);
              piVar14 = local_30;
              local_30[0x108] = 2;
              local_30[0x109] = 9000;
              local_30[0x10c] = piVar16[0xfb];
              if (local_30[0xef] != 0) {
                local_3c = local_30 + 0xef;
                FUN_004cf210(&local_3c);
              }
              piVar16 = piVar14 + 0xef;
              *piVar16 = in_ECX;
              FUN_004cdcf0(piVar16);
              piVar16 = piVar14;
LAB_005b2184:
              FUN_007d2170(piVar16);
              goto LAB_005b2306;
            }
          }
          else if (iVar8 == 0xcc) {
            if ((piVar16[0xb] == 0) && (piVar16[0xc] == 0)) {
              piVar16[0xc] = 99;
              local_2c[0] = (char *)FUN_0040cf00();
              local_1c = 0x36;
              local_18 = 0x3f;
              builtin_strncpy(local_2c[0],"gfx/monsters/rebirth/monster_247_flesh mobile host.png",
                              0x37);
              local_8._0_1_ = 3;
              FUN_0040bf30(1,local_2c);
              local_8._0_1_ = 0;
              uVar6 = extraout_ECX_01;
              if (0xf < local_18) {
                uVar10 = local_18 + 1;
                pcVar9 = local_2c[0];
                if (0xfff < uVar10) {
                  pcVar9 = *(char **)(local_2c[0] + -4);
                  uVar10 = local_18 + 0x24;
                  if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar9)) goto LAB_005b1e76;
                }
                FUN_00aef15c(pcVar9,uVar10);
                uVar6 = extraout_ECX_02;
              }
              FUN_0040c000(uVar6);
              piVar16[0x104] = 0xf;
              FUN_0040a6e0("Bombed",0);
              piVar16[0x5a] = piVar16[0x5a] & 0xffffffef;
              piVar16[0x5b] = piVar16[0x5b];
              uVar6 = FUN_006eef60();
              local_30 = (int *)FUN_00428b20(1000,0x88,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
              local_34 = local_30 + 0x12;
              local_1c = 0;
              local_18 = 0xf;
              local_2c[0] = (char *)0x0;
              local_2c[0] = (char *)FUN_0040cf00();
              local_1c = 0x1c;
              local_18 = 0x1f;
              builtin_strncpy(local_2c[0],"gfx/002.040_thrown tear.anm2",0x1d);
              local_8._0_1_ = 4;
              FUN_0040bd50(local_2c,1);
              local_8._0_1_ = 0;
              if (0xf < local_18) {
                uVar10 = local_18 + 1;
                pcVar9 = local_2c[0];
                if (0xfff < uVar10) {
                  pcVar9 = *(char **)(local_2c[0] + -4);
                  uVar10 = local_18 + 0x24;
                  if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(pcVar9,uVar10);
              }
              goto LAB_005b2124;
            }
          }
          else {
            if (iVar8 == 0xf5) goto LAB_005b2184;
            if (iVar8 == 0x124) {
              (**(code **)(*piVar16 + 0x28))();
              uVar6 = FUN_006eef60();
              local_30 = (int *)FUN_00428b20(1000,0x88,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
              FUN_00407690(piVar16 + 0x12);
              FUN_00407e90();
              local_30[0x108] = 0xc;
              local_30[0x109] = 0;
              local_30[0x10a] = 0;
              piVar14 = local_30 + 0xef;
              local_30[0x10c] = piVar16[0xfb];
              if (*piVar14 != 0) {
                local_3c = piVar14;
                FUN_004cf210(&local_3c);
              }
              *piVar14 = in_ECX;
              FUN_004cdcf0(piVar14);
              FUN_007d2170(local_30);
              goto LAB_005b2306;
            }
          }
        }
        local_30 = (int *)((int)local_30 + 1);
      } while (local_30 < piVar14);
    }
    iVar8 = FUN_0041a790(local_24,in_ECX + 0x33c,6);
    local_50[0] = '\x01';
    local_4c = *(int **)(iVar8 + 4);
    local_48 = *(undefined4 *)(iVar8 + 8);
    local_44 = *(int **)(iVar8 + 0xc);
    if (local_24[0] == '\0') {
      local_8._0_1_ = 5;
      local_34 = local_4c;
      FUN_00a648b0(0,0);
      local_8._0_1_ = 0;
    }
    piVar14 = (int *)0x0;
    local_34 = local_4c;
    if (local_44 != (int *)0x0) {
      do {
        piVar16 = (int *)local_4c[(int)piVar14];
        if (piVar16[10] == 2) {
          bVar12 = piVar16[0xb] == 0x28;
LAB_005b219a:
          if ((((bVar12) && (piVar16[0xef] != in_ECX)) && (*(char *)((int)piVar16 + 0x173) == '\0'))
             && (-75.0 < (float)piVar16[0xd4])) {
            (**(code **)(*piVar16 + 0x28))();
            uVar6 = FUN_006eef60();
            local_30 = (int *)FUN_00428b20(1000,0x88,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
            FUN_00407690(piVar16 + 0x12);
            FUN_00407ae0();
            local_8._0_1_ = 6;
            FUN_00407f10();
            FUN_004087a0();
            FUN_004087a0();
            FUN_0040d040();
            FUN_0040d040();
            local_8._0_1_ = 0;
            uVar1 = *(ushort *)((int)piVar16 + 0x32);
            local_30[0x108] = (uint)uVar1;
            local_30[0x109] = (uint)*(ushort *)(piVar16 + 0xc);
            local_30[0x10c] = piVar16[0xfb];
            local_30[0x10a] = 0;
            if (uVar1 == 0xe) {
              local_30[0x10a] = (int)(float)piVar16[0xe0];
            }
            piVar14 = local_30 + 0xef;
            if (local_30[0xef] != 0) {
              local_3c = piVar14;
              FUN_004cf210(&local_3c);
            }
            *piVar14 = in_ECX;
            FUN_004cdcf0(piVar14);
            FUN_007d2170(local_30);
            goto LAB_005b2306;
          }
        }
        else if (piVar16[10] == 9) {
          bVar12 = piVar16[0xb] == 8;
          goto LAB_005b219a;
        }
        piVar14 = (int *)((int)piVar14 + 1);
      } while (piVar14 < local_44);
    }
    FUN_007abe90("LiftItem");
    FUN_00407f10();
    FUN_0075e1d0();
    *(undefined4 *)(in_ECX + 0x1600) = 0x25c;
    *(undefined4 *)(in_ECX + 0x1604) = 0;
LAB_005b2306:
    if (local_50[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar11 = &DAT_00c7f618;
      }
      else {
        puVar11 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_4c != (int *)0x0) {
        uVar2 = local_4c[-1];
        uVar10 = *puVar11;
        *puVar11 = *puVar11 - uVar2;
        puVar11[1] = puVar11[1] - (uint)(uVar10 < uVar2);
        free(local_4c + -1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

