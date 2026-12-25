/* Static decompiler output; not original source. Address 0x004faad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004faad0(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int in_ECX;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [12];
  undefined4 local_104;
  undefined4 local_fc;
  undefined4 local_f8;
  uint local_b8;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af4015;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  fVar13 = *(float *)(DAT_00c71678 + 0x18300);
  local_128 = fVar13;
  puVar3 = &stack0xfffffffc;
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    puStack_20 = &stack0xfffffffc;
    cVar4 = FUN_0040a5d0("WalkVert",1);
    if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    cVar4 = FUN_0040aaf0(&DAT_00b5fed4,1);
    puVar3 = puStack_20;
    if ((cVar4 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
      puVar3 = puStack_20;
    }
    break;
  case 3:
  case 8:
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    puStack_20 = &stack0xfffffffc;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar10 = local_28 + 1;
      uVar9 = local_3c;
      if (0xfff < uVar10) {
        uVar9 = *(uint *)(local_3c - 4);
        uVar10 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar9) - 4) goto LAB_004facd8;
      }
      FUN_00aef15c(uVar9,uVar10);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar9 = local_40 + 1;
      iVar8 = local_54;
      if (0xfff < uVar9) {
        iVar8 = *(int *)(local_54 + -4);
        uVar9 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar8) - 4U) {
LAB_004facd8:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar9);
    }
    if (*(int *)(in_ECX + 0xb64) == 8) {
      FUN_006d9050(0);
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        if (*(int *)(in_ECX + 0x28) == 0x340) {
          iVar8 = FUN_006be840();
          local_130 = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
          local_12c = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
          FUN_00a10030(&local_124);
          cVar4 = FUN_00a10630(&DAT_00c7b640);
          if (cVar4 == '\0') {
            local_114 = local_120;
            local_120 = local_124;
          }
          else {
            pfVar5 = (float *)FUN_00a10030(&local_138);
            local_120 = *pfVar5;
            local_114 = pfVar5[1];
          }
          FUN_0043ef30();
          local_b8 = local_b8 | 0x2800;
          uVar6 = FUN_00435a80();
          FUN_004071f0(uVar6);
          local_a8 = *(undefined4 *)(in_ECX + 0x33c);
          iVar8 = in_ECX + 0x33c;
          local_a4 = *(undefined4 *)(in_ECX + 0x340);
          local_11c = local_120 * 7.0;
          local_110[0] = 0;
          local_118 = local_114 * 7.0;
          FUN_006cb2e0(iVar8,&local_11c,0,local_110);
          local_130 = -local_11c;
          local_12c = -local_118;
          FUN_006cb2e0(iVar8,&local_130,0,local_110);
          uVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_00428b20(1000,0xb,iVar8,&DAT_00c7b640,0,0,uVar6);
          piVar7[0x37] = 0;
          piVar7[0x38] = -0x3ea00000;
          piVar7[0xd6] = 0x40800000;
          (**(code **)(*piVar7 + 0x3c))(&DAT_00c34dfc,0xffffffff,0xff,0,1);
          fVar13 = local_128;
        }
        else {
          if (*(int *)(in_ECX + 0x2c) == 1) {
            FUN_0043ef30();
            local_f8 = 0;
            local_fc = 0x3fa66666;
            local_104 = 0xbd75c28f;
            local_11c = 8.0;
            local_118 = 6.0;
            FUN_006cb2e0(in_ECX + 0x33c,&local_11c,9,local_110);
            uVar6 = FUN_006eef60();
            iVar8 = FUN_00428b20(1000,0xb,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
            *(undefined4 *)(iVar8 + 0xe0) = 0xc1800000;
          }
          else {
            FUN_0043ef30();
            local_f8 = 0;
            local_11c = 7.0;
            local_118 = 6.0;
            FUN_006cb2e0(in_ECX + 0x33c,&local_11c,9,local_110);
            uVar6 = FUN_006eef60();
            iVar8 = FUN_00428b20(1000,0xb,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
            *(undefined4 *)(iVar8 + 0xe0) = 0xc1600000;
          }
          *(undefined4 *)(iVar8 + 0x358) = 0x40800000;
          *(undefined4 *)(iVar8 + 0xdc) = 0;
        }
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        fVar12 = *(float *)(in_ECX + 0xbb0) - 7.0;
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        *(float *)(in_ECX + 0xbb0) = fVar12;
      }
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        cVar4 = FUN_0040aaf0(&DAT_00b5fed4,1);
        if ((cVar4 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
          FUN_00408e00();
        }
        *(undefined4 *)(in_ECX + 0xb64) = 3;
      }
    }
    else if (*(int *)(in_ECX + 0x9c) != 0) {
      FUN_0040a780();
      FUN_00408e00();
    }
    if (*(int *)(in_ECX + 0x410) == 0) {
      if ((*(int *)(in_ECX + 0xf1c) != -1) ||
         (*(float *)(in_ECX + 0x380) <= *(float *)(in_ECX + 900) &&
          *(float *)(in_ECX + 900) != *(float *)(in_ECX + 0x380))) {
LAB_004fb22f:
        *(undefined4 *)(in_ECX + 0x410) = 1;
      }
      else {
        local_120 = 0.0;
        if (*(int *)((int)fVar13 + 0x1264) != 0) {
          do {
            iVar8 = *(int *)(*(int *)((int)fVar13 + 0x125c) + (int)local_120 * 4);
            if ((*(uint *)(in_ECX + 0x168) & 0x100) == 0) {
              if ((*(int *)(iVar8 + 0x28) == 1) && (cVar4 = FUN_007c32c0(), cVar4 == '\0'))
              goto LAB_004fb17a;
            }
            else {
              cVar4 = FUN_006ac560(0);
              if ((cVar4 != '\0') && ((*(uint *)(iVar8 + 0x168) & 0x20000000) == 0)) {
LAB_004fb17a:
                fVar13 = *(float *)(in_ECX + 0x340) - *(float *)(iVar8 + 0x340);
                fVar12 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar8 + 0x33c);
                fVar13 = fVar13 * fVar13 + fVar12 * fVar12;
                FUN_00435a50();
                if (fVar13 < 80.0) goto LAB_004fb22f;
              }
            }
            if ((*(int *)(iVar8 + 0x28) == 0x33b) && (*(int *)(iVar8 + 0x410) != 0)) {
              fVar13 = *(float *)(in_ECX + 0x340) - *(float *)(iVar8 + 0x340);
              fVar12 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar8 + 0x33c);
              fVar13 = fVar13 * fVar13 + fVar12 * fVar12;
              FUN_00435a50();
              if (fVar13 < 80.0) goto LAB_004fb22f;
            }
            local_120 = (float)((int)local_120 + 1);
            fVar13 = local_128;
          } while ((uint)local_120 < (uint)*(float *)((int)local_128 + 0x1264));
        }
      }
    }
    uVar9 = FUN_006eef60();
    if (uVar9 % 6 == 0) {
      iVar8 = FUN_006eef60();
      FUN_006b64d0((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 0.5 + 0.2);
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
      if (*(int *)(in_ECX + 0x410) == 0) {
        FUN_007e6300(0);
        goto LAB_004fb2f1;
      }
      if ((*(int *)(in_ECX + 0x28) == 0x340) && (*(int *)(in_ECX + 0xf1c) == -1)) {
        FUN_006bec40(&local_11c,0);
        iVar8 = FUN_006be840();
        cVar4 = FUN_006ac710(0x1e,*(undefined4 *)(in_ECX + 0x20));
        if (cVar4 != '\0') {
          uVar6 = *(undefined4 *)(iVar8 + 0x364);
          *(undefined4 *)(in_ECX + 3000) = *(undefined4 *)(iVar8 + 0x360);
          *(undefined4 *)(in_ECX + 0xbbc) = uVar6;
        }
        cVar4 = FUN_007f0df0((float *)(in_ECX + 0x33c),&local_11c,0,0,0,0,0);
        if (cVar4 == '\0') {
          uVar15 = 1;
          uVar14 = 900;
          uVar6 = 0x3f19999a;
          pfVar5 = &local_11c;
          goto LAB_004fb5ae;
        }
        local_12c = *(float *)(in_ECX + 0x33c) - local_11c;
        local_120 = *(float *)(in_ECX + 0x340) - local_118;
        iVar8 = *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328);
        fVar11 = (float10)FUN_007e9080();
        local_114 = (float)iVar8;
        local_128 = (float)(fVar11 * (float10)iVar8);
        fVar11 = (float10)FUN_007e9080();
        fVar13 = ((float)fVar11 * 360.0 + local_128 + local_128) * 0.017453292;
        local_114 = fVar13;
        FUN_0041d540();
        local_128 = fVar13;
        FUN_0041d520();
        fVar13 = local_120 * local_120 + local_12c * local_12c;
        FUN_00435a50();
        fVar13 = fVar13 * 0.5;
        if (fVar13 <= 0.0) {
          fVar13 = 0.0;
        }
        if (64.0 <= fVar13) {
          fVar13 = 64.0;
        }
        local_11c = (local_128 * fVar13 - local_114 * 0.0) + local_11c;
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
        local_118 = local_114 * fVar13 + local_128 * 0.0 + local_118;
        local_130 = local_11c - *(float *)(in_ECX + 0x33c);
        local_12c = local_118 - *(float *)(in_ECX + 0x340);
        pfVar5 = (float *)FUN_00a10030(&local_138);
        local_130 = *pfVar5 * 0.8;
        local_12c = pfVar5[1] * 0.8;
        FUN_004314b0(&local_130,0);
      }
      else {
        uVar15 = 1;
        uVar14 = 900;
        uVar6 = 0x3f19999a;
        pfVar5 = (float *)FUN_006bec40(&local_138,0);
LAB_004fb5ae:
        FUN_007e33c0(pfVar5,uVar6,uVar14,uVar15);
      }
    }
    else {
      iVar8 = FUN_006be840();
      local_11c = *(float *)(iVar8 + 0x33c);
      local_118 = *(float *)(iVar8 + 0x340);
      FUN_007e4940(&local_11c,0);
LAB_004fb2f1:
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    if (*(int *)(in_ECX + 0xb64) != 8) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        if (*(int *)(in_ECX + 0x34) != 0x38a) {
          fVar13 = *(float *)(in_ECX + 0xbb0);
          FUN_00435a50();
          local_120 = fVar13 * 0.08 + 0.008;
          if (*(int *)(in_ECX + 0x28) == 0x340) {
            local_120 = local_120 * 0.33;
          }
          if (*(int *)(in_ECX + 0x3d4) != 0) {
            local_120 = local_120 * 0.65;
          }
          if (((*(int *)(in_ECX + 0x28) == 0x33b) && (*(int *)(in_ECX + 0x2c) == 1)) &&
             (0 < *(int *)(in_ECX + 0x410))) {
            local_120 = 1.0;
          }
          iVar8 = FUN_006eef60();
          if ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 <=
              local_120) goto LAB_004fb6b6;
        }
      }
      else {
        cVar4 = FUN_006cae60(0,7);
        if (cVar4 != '\0') {
          FUN_006d9050(1);
LAB_004fb6b6:
          FUN_0040a940("Attack",0);
          *(undefined4 *)(in_ECX + 0xb64) = 8;
        }
      }
    }
    puVar3 = puStack_20;
    if (((*(int *)(in_ECX + 0x28) == 0x33b) && (*(int *)(in_ECX + 0x2c) == 1)) &&
       ((iVar8 = FUN_006ac760(), puVar3 = puStack_20, iVar8 != 0 &&
        (uVar9 = FUN_006eef60(), puVar3 = puStack_20, (uVar9 & 1) == 0)))) {
      FUN_006d6ba0(3,0x3f333333,2,0,0x3f800000);
      puVar3 = puStack_20;
    }
    break;
  case 5:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a940("Transition",0);
    cVar4 = FUN_0040add0("Shoot");
    if (cVar4 != '\0') {
      FUN_009568e0(0x1e,2,0,0x3f800000);
      uVar6 = FUN_006eef60();
      piVar7 = (int *)FUN_00428b20(1000,0x93,in_ECX + 0x33c,&DAT_00c7b640,0,1,uVar6);
      (**(code **)(*piVar7 + 0xc))();
      piVar7[0x37] = 0;
      piVar7[0x38] = -0x3e600000;
      (**(code **)(*piVar7 + 0x40))(0);
      uVar6 = FUN_006eef60();
      piVar7 = (int *)FUN_00428b20(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,3,uVar6);
      (**(code **)(*piVar7 + 0x3c))(&DAT_00c34da4,0xffffffff,0xff,0,1);
      uVar6 = FUN_006eef60();
      piVar7 = (int *)FUN_00428b20(1000,7,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
      (**(code **)(*piVar7 + 0x3c))(&DAT_00c34da4,0xffffffff,0xff,0,1);
      (**(code **)(*piVar7 + 0xc))();
      uVar9 = FUN_006eef60();
      for (local_120 = (float)(uVar9 % 5 + 3); local_120 != 0.0;
          local_120 = (float)((int)local_120 - 1)) {
        iVar8 = FUN_006eef60();
        fVar13 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar13 = fVar13 + fVar13;
        local_12c = fVar13;
        FUN_0041d540();
        local_138 = fVar13 * *(float *)(in_ECX + 0x370) * 0.5 + *(float *)(in_ECX + 0x33c);
        fVar13 = local_12c;
        FUN_0041d520();
        local_134 = fVar13 * *(float *)(in_ECX + 0x370) * 0.5 + *(float *)(in_ECX + 0x340);
        iVar8 = FUN_006eef60();
        local_114 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                    2.3283064e-10 * 3.14;
        local_114 = local_114 + local_114;
        iVar8 = FUN_006eef60();
        local_128 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                    2.3283064e-10 * 4.0 + 2.0;
        fVar13 = local_114;
        FUN_0041d540();
        local_11c = fVar13 * local_128;
        fVar13 = local_114;
        FUN_0041d520();
        local_118 = fVar13 * local_128;
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(1000,5,&local_138,&local_11c,0,0,uVar6);
        (**(code **)(*piVar7 + 0x3c))(&DAT_00c34dfc,0xffffffff,0xff,0,1);
        iVar2 = iRam00c34e08;
        iVar1 = iRam00c34e04;
        iVar8 = iRam00c34e00;
        if (piVar7 + 0x79 != (int *)&DAT_00c34dfc) {
          piVar7[0x79] = _DAT_00c34dfc;
          piVar7[0x7a] = iVar8;
          piVar7[0x7b] = iVar1;
          piVar7[0x7c] = iVar2;
          iVar2 = iRam00c34e18;
          iVar1 = iRam00c34e14;
          iVar8 = iRam00c34e10;
          piVar7[0x7d] = _DAT_00c34e0c;
          piVar7[0x7e] = iVar8;
          piVar7[0x7f] = iVar1;
          piVar7[0x80] = iVar2;
          *(undefined8 *)(piVar7 + 0x81) = DAT_00c34e1c;
          piVar7[0x83] = DAT_00c34e24;
        }
        (**(code **)(*piVar7 + 0xc))();
      }
    }
    if ((*(int *)(in_ECX + 0x9c) == 0) || (puVar3 = puStack_20, *(char *)(in_ECX + 0xac) == '\0')) {
      iVar8 = FUN_0040b220(0);
      *(undefined1 *)(iVar8 + 0x74) = 1;
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      FUN_0040a6e0("WalkVert",0);
      cVar4 = FUN_0040aaf0(&DAT_00b5fed4,1);
      if ((cVar4 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffe;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      *(undefined4 *)(in_ECX + 0x410) = 1;
      puVar3 = puStack_20;
    }
    break;
  case 0x10:
    puVar3 = &stack0xfffffffc;
    if ((*(int *)(in_ECX + 0x9c) == 0) ||
       (cVar4 = FUN_004073b0(local_24), puVar3 = puStack_20, cVar4 == '\0')) {
      puStack_20 = puVar3;
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      iVar8 = FUN_0040b220(0);
      *(undefined1 *)(iVar8 + 0x74) = 0;
      if (*(int *)(in_ECX + 0x30) - 1U < 5) {
        iVar8 = *(int *)(in_ECX + 0x30) + -1;
      }
      else {
        iVar8 = 1;
      }
      FUN_0040a940((&PTR_s_Summon1_00b60b77_1_00b60b40)[iVar8],0);
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        FUN_0040a940((&PTR_s_SummonLoop1_00b60b54)[iVar8],0);
      }
    }
    puVar3 = puStack_20;
    if ((0 < *(int *)(in_ECX + 0x410)) &&
       (iVar8 = ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
                *(int *)(in_ECX + 0x410), *(int *)(in_ECX + 0x410) = iVar8, iVar8 < 1)) {
      *(undefined4 *)(in_ECX + 0xb64) = 5;
    }
  }
  puStack_20 = puVar3;
  if ((((*(char *)(in_ECX + 0x173) != '\0') && (-25.0 < *(float *)(in_ECX + 0x380))) &&
      (uVar9 = FUN_006eef60(), (uVar9 & 1) == 0)) &&
     ((*(int *)(in_ECX + 0x28) != 0x33b || (*(int *)(in_ECX + 0x2c) != 1)))) {
    uVar9 = FUN_006eef60();
    FUN_006c0f30(0xb,uVar9 % 3 == 0,0,0xffffffff);
    *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
    *(undefined1 *)(in_ECX + 0x173) = 0;
  }
  fVar13 = *(float *)(in_ECX + 0xbb0);
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    fVar13 = fVar13 + *(float *)(in_ECX + 0x14);
    *(float *)(in_ECX + 0xbb0) = fVar13;
  }
  if (0.0 < fVar13) {
    fVar12 = fVar13 - 0.11;
    if (fVar13 - 0.11 <= 0.0) {
      fVar12 = 0.0;
    }
    *(float *)(in_ECX + 0xbb0) = fVar12;
  }
  if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))
  {
    *(float *)(in_ECX + 0x360) =
         (*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c)) / *(float *)(in_ECX + 0x36c);
    *(float *)(in_ECX + 0x364) =
         (*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340)) / *(float *)(in_ECX + 0x36c);
  }
  ExceptionList = local_1c;
  return;
}

