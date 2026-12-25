/* Static decompiler output; not original source. Address 0x00710480 */

/* WARNING: Removing unreachable block (ram,0x0071058e) */

undefined4 FUN_00710480(int *param_1,char param_2)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar13;
  bool bVar14;
  float fVar15;
  undefined4 in_stack_ffffff80;
  undefined4 uVar16;
  undefined4 uVar17;
  float local_64;
  uint local_60;
  float fStack_5c;
  float fStack_58;
  uint uStack_54;
  int iStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar9 = DAT_00c71678;
  if ((*(byte *)(in_ECX + 0x3a0) & 0x10) != 0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x20a9) != '\0') {
    return 0;
  }
  if (param_2 == '\0') {
    if (((*(int *)(in_ECX + 8) == 1) && (*(int *)(in_ECX + 0x160) == 0x1b)) &&
       (iVar6 = FUN_0070d360(), iVar6 == 3)) {
      if ((*(byte *)(in_ECX + 0x3a0) & 0x40) != 0) {
        local_64 = 0.0;
        iVar6 = FUN_007103c0(&local_64);
        if (iVar6 == 0) {
          return 0;
        }
        if (local_64 != 0.0) {
          FUN_00771f60(local_64);
        }
        local_60 = 8;
        FUN_00956780();
        uVar17 = 0;
        uVar16 = 0x3f800000;
        FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
        FUN_007e2580(0x44,uVar16,uVar17);
        *(undefined4 *)(in_ECX + 0xc) = 2;
        FUN_0070ee40();
        *(undefined4 *)(in_ECX + 8) = 8;
        iVar6 = FUN_0040b220(1);
        *(undefined1 *)(iVar6 + 0x74) = 0;
        bVar14 = local_64 == 9.66896e-44;
        iVar6 = FUN_0040b220(2);
        *(bool *)(iVar6 + 0x74) = bVar14;
        iVar6 = FUN_0040b220(4);
        *(undefined1 *)(iVar6 + 0x74) = 0;
        return 1;
      }
      if ((*(int *)(in_ECX + 0x74) != 0) && (*(char *)(in_ECX + 0x84) != '\0')) {
        pbVar12 = *(byte **)(in_ECX + 0x74);
        if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar12 = *(byte **)pbVar12;
        }
        pbVar10 = &DAT_00b68d9c;
        do {
          bVar3 = *pbVar12;
          bVar14 = bVar3 < *pbVar10;
          if (bVar3 != *pbVar10) {
LAB_007106c0:
            uVar11 = -(uint)bVar14 | 1;
            goto LAB_007106c5;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar12[1];
          bVar14 = bVar3 < pbVar10[1];
          if (bVar3 != pbVar10[1]) goto LAB_007106c0;
          pbVar12 = pbVar12 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar3 != 0);
        uVar11 = 0;
LAB_007106c5:
        if (uVar11 == 0) {
          return 0;
        }
      }
      iVar6 = FUN_007cafe0();
      if ((iVar6 != 2) && (cVar5 = FUN_007db6b0(), cVar5 == '\0')) {
        in_stack_ffffff80 = 0x7106fd;
        cVar5 = FUN_00456750(0x49);
        if (cVar5 == '\0') {
          FUN_00435c70();
          pcVar4 = *(code **)(*param_1 + 0x20);
          local_34 = 0;
          uStack_30 = 0x2713;
          param_1[0x4ef] = 0;
          cVar5 = (*pcVar4)(0x40000000,0x12002080,0,extraout_ECX,0x1e);
          if (cVar5 == '\0') {
            return 0;
          }
          pfVar7 = (float *)FUN_0067f1d0();
          fVar2 = *pfVar7;
          fStack_58 = -pfVar7[1];
          in_stack_ffffff80 = FUN_006eef60();
          uVar16 = FUN_00709df0(&fStack_3c);
          FUN_006fe410(1000,2,uVar16,&DAT_00c7b640,0,3,in_stack_ffffff80,0);
          uVar11 = FUN_006eef60();
          uStack_54 = (uVar11 & 1) + 2;
          uVar8 = FUN_006eef60();
          iStack_50 = (uVar11 & 1) + 8 + uVar8 % 10;
          local_60 = 0;
          if (iStack_50 != 0) {
            do {
              uVar11 = local_60;
              iVar6 = FUN_006eef60();
              fVar15 = ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        2.3283064e-10 * 30.0 - 15.0) * 0.017453292;
              local_64 = fVar15;
              FUN_0041d540();
              fStack_5c = fVar15;
              FUN_0041d520();
              iVar6 = FUN_006eef60();
              fStack_48 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                          2.3283064e-10 * 15.0 + 5.0;
              fStack_4c = (-fVar2 * fStack_5c - fStack_58 * local_64) * fStack_48;
              fStack_48 = (fStack_58 * fStack_5c + -fVar2 * local_64) * fStack_48;
              fStack_44 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) *
                          40.0 + 40.0 + fStack_4c;
              fStack_40 = (float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) *
                          40.0 + 120.0 + fStack_48;
              in_stack_ffffff80 = FUN_006eef60();
              if (uVar11 < uStack_54) {
                fStack_3c = fStack_4c * 0.2;
                fStack_38 = fStack_48 * 0.2;
                piVar9 = (int *)FUN_006fe410(1000,5,&fStack_44,&fStack_3c,0,0,in_stack_ffffff80,0);
                (**(code **)(*piVar9 + 0xc))();
                local_60 = uVar11;
              }
              else {
                piVar9 = (int *)FUN_006fe410(1000,5,&fStack_44,&fStack_4c,0,99,in_stack_ffffff80,0);
                (**(code **)(*piVar9 + 0xc))();
                piVar9[0x105] = -0x3f000000;
              }
              local_60 = local_60 + 1;
            } while ((int)local_60 < iStack_50);
          }
          goto LAB_007109b9;
        }
      }
      *(undefined4 *)(in_ECX + 0x18) = 0;
LAB_007109b9:
      *(uint *)(in_ECX + 0xc) = (*(int *)(in_ECX + 0x18) != 0) + 2;
      FUN_0070ee40();
      if (*(int *)(in_ECX + 0x18) < 1) {
        *(undefined4 *)(in_ECX + 8) = 8;
      }
      else {
        *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
      }
      FUN_0070bfa0(0x48,2,in_stack_ffffff80,0x3f800000);
      return 1;
    }
  }
  else if (*(int *)(in_ECX + 8) == 5) {
    piVar1 = DAT_00c71678 + 0x9952;
    DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x20000;
    piVar9[0x9952] = *piVar1;
  }
  bVar14 = false;
  if ((*(int *)(in_ECX + 8) == 1) || (*(int *)(in_ECX + 8) == 2)) {
    in_stack_ffffff80 = 0x96;
    cVar5 = FUN_00771550(0x96,0);
    if (cVar5 != '\0') {
      param_2 = '\x01';
      bVar14 = true;
    }
  }
  if (*DAT_00c71678 == 9) {
    in_stack_ffffff80 = 0x71051b;
    iVar6 = FUN_007cb6e0(0xaf);
    if (iVar6 < 2) goto LAB_00710a08;
    param_2 = '\x01';
    cVar5 = '\x01';
  }
  else {
LAB_00710a08:
    cVar5 = param_2;
    if (param_2 == '\0') {
      if (*(int *)(in_ECX + 0xc) == 2) {
        return 0;
      }
      if ((*(int *)(in_ECX + 8) != 1) && (*(int *)(in_ECX + 8) != 2)) {
        return 0;
      }
      if ((*(char *)(in_ECX + 0x390) != '\0') && (*(int *)(in_ECX + 0xc) == 3)) {
        cVar5 = FUN_0040a4d0("GoldenKeyOpenChain1");
        if (cVar5 != '\0') {
          return 0;
        }
        in_stack_ffffff80 = 0x710a68;
        cVar5 = FUN_0040a4d0("KeyOpenChain1");
        if (cVar5 != '\0') {
          return 0;
        }
        cVar5 = '\0';
      }
      if ((*(byte *)(in_ECX + 0x3a0) & 1) == 0) {
        if (*(int *)(in_ECX + 0x160) == 2) {
          in_stack_ffffff80 = 0x53;
          cVar5 = FUN_00771550(0x53,0);
          if (cVar5 == '\0') goto LAB_00710a9f;
        }
        else {
LAB_00710a9f:
          if (((*(int *)(in_ECX + 0x160) != 5) || (*(int *)(in_ECX + 0x394) < 0)) ||
             (*DAT_00c71678 != 9)) {
            if ((*(byte *)(in_ECX + 0x3a0) & 1) != 0) {
              return 0;
            }
            if ((*(int *)(in_ECX + 8) == 1) || (*(int *)(in_ECX + 8) == 2)) {
              in_stack_ffffff80 = 0x710ade;
              iVar6 = FUN_007cb6e0(0x13);
              if (2 < iVar6) goto LAB_00710af2;
            }
            cVar5 = FUN_00759e20();
            if (cVar5 == '\0') {
              return 0;
            }
          }
        }
LAB_00710af2:
        cVar5 = '\0';
      }
      else if (param_1[0x4da] < 1) goto LAB_00710a9f;
    }
  }
  if ((*(byte *)(in_ECX + 0x3a0) & 1) == 0) {
    if (cVar5 == '\0') goto LAB_00710b1b;
  }
  else if (cVar5 == '\0') {
    in_stack_ffffff80 = 0x710b0b;
    FUN_00759400(0xffffffff);
    cVar5 = param_2;
    goto LAB_00710b1b;
  }
  *(undefined1 *)(in_ECX + 0x392) = 1;
LAB_00710b1b:
  if (((*(int *)(in_ECX + 8) == 2) && (*(int *)(in_ECX + 0xc) != 3)) && (cVar5 == '\0')) {
    *(undefined4 *)(in_ECX + 0xc) = 3;
    FUN_0070ee40();
    return 1;
  }
  *(undefined4 *)(in_ECX + 0xc) = 2;
  FUN_0070ee40();
  *(undefined4 *)(in_ECX + 8) = 8;
  if (((*(int *)(in_ECX + 0x160) == 5) && (-1 < *(int *)(in_ECX + 0x394))) && (*DAT_00c71678 == 9))
  {
    FUN_0070bfa0(0xe,2,in_stack_ffffff80,0x3e99999a);
  }
  else {
    local_60 = 0x2d;
    if ((*(byte *)(in_ECX + 0x3a0) & 1) == 0) {
      local_60 = 0x9c;
    }
    FUN_00956780();
    FUN_0092dc30(local_60,0x3f800000,2,0,0x3f800000,0);
  }
  if (bVar14) {
    pbVar12 = *(byte **)(in_ECX + 0x74);
    if (pbVar12 != (byte *)0x0) {
      if (*(char *)(in_ECX + 0x84) != '\0') {
        pbVar10 = pbVar12;
        if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar10 = *(byte **)pbVar12;
        }
        pcVar13 = "GoldenKeyOpen";
        do {
          bVar3 = *pbVar10;
          bVar14 = bVar3 < (byte)*pcVar13;
          if (bVar3 != *pcVar13) {
LAB_00710c35:
            uVar11 = -(uint)bVar14 | 1;
            goto LAB_00710c3a;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar10[1];
          bVar14 = bVar3 < (byte)pcVar13[1];
          if (bVar3 != pcVar13[1]) goto LAB_00710c35;
          pbVar10 = pbVar10 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar3 != 0);
        uVar11 = 0;
LAB_00710c3a:
        if (uVar11 == 0) {
          FUN_0040a380("KeyOpen",0);
          pbVar12 = *(byte **)(in_ECX + 0x74);
        }
      }
      if ((pbVar12 != (byte *)0x0) && (*(char *)(in_ECX + 0x84) != '\0')) {
        pbVar12 = *(byte **)(in_ECX + 0x74);
        if (pbVar12 == (byte *)0x0) {
          pbVar12 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar12 = *(byte **)pbVar12;
        }
        pcVar13 = "KeyOpen";
        do {
          bVar3 = *pbVar12;
          bVar14 = bVar3 < (byte)*pcVar13;
          if (bVar3 != *pcVar13) {
LAB_00710ca0:
            uVar11 = -(uint)bVar14 | 1;
            goto LAB_00710ca5;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar12[1];
          bVar14 = bVar3 < (byte)pcVar13[1];
          if (bVar3 != pcVar13[1]) goto LAB_00710ca0;
          pbVar12 = pbVar12 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar3 != 0);
        uVar11 = 0;
LAB_00710ca5:
        if ((uVar11 == 0) && (iVar6 = FUN_0040b430(&DAT_00b1ce2c), iVar6 != 0)) {
          local_34 = 0x3f800000;
          uStack_30 = 0x3f800000;
          uStack_2c = 0x3f800000;
          uStack_28 = 0x3f800000;
          local_24 = 0x3ecccccd;
          uStack_20 = 0x3f19999a;
          uStack_1c = 0x3f800000;
          uStack_18 = 0x3f800000;
          local_14 = 0;
          local_10 = 0;
          local_c = 0;
          FUN_004071f0(&local_34);
        }
      }
    }
    iVar6 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
    if (*(int *)(iVar6 + 0x10) != 0) {
      *(uint *)(iVar6 + 0x44) = *(uint *)(iVar6 + 0x44) | 0x40000;
    }
  }
  return 1;
}

