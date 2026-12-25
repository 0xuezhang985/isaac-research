/* Static decompiler output; not original source. Address 0x006e3940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006e3940(void)

{
  code *pcVar1;
  void **ppvVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int *in_ECX;
  char *pcVar13;
  int iVar14;
  int extraout_ECX;
  float *pfVar15;
  uint uVar16;
  byte *pbVar17;
  float *pfVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  longlong lVar22;
  undefined8 uVar23;
  double dVar24;
  int local_124 [4];
  int local_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined8 local_104;
  int local_fc;
  int *local_f8;
  int *local_f4;
  float *local_f0;
  char local_e9;
  int local_e8;
  undefined8 local_e4;
  float *local_dc;
  int *local_d4;
  float *local_d0;
  float *local_cc;
  float local_c8;
  float *local_c4;
  char local_bd;
  uint local_ac;
  undefined4 local_9c;
  uint local_98;
  int local_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_74;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char *local_54;
  float local_50;
  float local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  int local_34;
  undefined8 local_30;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afb109;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ppvVar2 = &local_1c;
  if (0 < in_ECX[0x155]) {
    if (in_ECX[0x62] == 0) {
      in_ECX[0x155] = in_ECX[0x155] + -1;
      return;
    }
    ExceptionList = &local_1c;
    in_ECX[0x155] = 0;
    ppvVar2 = ExceptionList;
  }
  ExceptionList = ppvVar2;
  fVar20 = (float)in_ECX[0x1b9];
  local_f8 = in_ECX;
  local_24 = uVar5;
  if ((fVar20 < 0.0) ||
     (puVar12 = &stack0xfffffffc, (float)in_ECX[0x1ba] <= 0.0 && (float)in_ECX[0x1ba] != 0.0)) {
    iVar6 = 4;
    fVar21 = (float)in_ECX[0x1ba];
    if (fVar20 < -50.0) {
      iVar6 = 0;
    }
    in_ECX[0x62] = iVar6;
    iVar6 = 6;
    if (fVar20 < -50.0) {
      iVar6 = 3;
    }
    in_ECX[0x61] = iVar6;
    in_ECX[0x1ba] = (int)((float)in_ECX[0xe7] * 1.2 + fVar21);
    in_ECX[0x1b9] = (int)((float)in_ECX[0xe7] * fVar21 + fVar20);
    puVar12 = &stack0xfffffffc;
    if ((((((char)in_ECX[100] != '\0') &&
          (cVar3 = FUN_006ee340(uVar5), puVar12 = puStack_20, cVar3 != '\0')) && (in_ECX[0xc] != 0))
        && (cVar3 = FUN_006e6e40(), puVar12 = puStack_20, cVar3 != '\0')) &&
       ((iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8), iVar6 == 0xb || (iVar6 == 0x11))))
    {
      FUN_00833420();
      puVar12 = puStack_20;
    }
    puStack_20 = puVar12;
    puVar12 = puStack_20;
    if (0.0 <= (float)in_ECX[0x1b9]) {
      in_ECX[0x5b] = in_ECX[0x5b] & 0xfbffffff;
      in_ECX[0x1b9] = 0;
      in_ECX[0x1ba] = 0;
      in_ECX[0x5a] = in_ECX[0x5a];
      in_ECX[0x62] = 4;
      in_ECX[0x61] = 5;
      cVar3 = FUN_006ee340(uVar5);
      puVar12 = puStack_20;
      if (((cVar3 != '\0') && (in_ECX[0xc] != 0)) &&
         ((cVar3 = FUN_006e6e40(), puVar12 = puStack_20, cVar3 != '\0' &&
          ((iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8), iVar6 == 0xb || (iVar6 == 0x11))
          )))) {
        FUN_00833420();
        puVar12 = puStack_20;
      }
    }
  }
  puStack_20 = puVar12;
  iVar6 = in_ECX[0xb];
  cVar3 = FUN_006ee340(uVar5);
  if (((cVar3 != '\0') && (in_ECX[0xd4] = in_ECX[0x1b9], in_ECX[0xef] != 0)) &&
     ((in_ECX[0x5b] & 0x2000000U) != 0)) {
    fVar20 = *(float *)(in_ECX[0xef] + 0x340);
    in_ECX[0xd8] = (int)(*(float *)(in_ECX[0xef] + 0x33c) - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)(fVar20 - (float)in_ECX[0xd0]);
    iVar6 = in_ECX[0xb];
  }
  if (iVar6 == 100) {
    if ((in_ECX[0x5a] & 4U) != 0) {
      uVar7 = FUN_006eef60();
      piVar8 = (int *)FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
      (**(code **)(*piVar8 + 0xc))();
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = in_ECX[0x5b];
      iVar6 = FUN_00708250();
      if (1 < iVar6) {
        uVar7 = FUN_006eef60();
        local_cc = (float *)FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
        local_44 = (float *)0x0;
        local_d0 = local_cc + 0x12;
        local_40 = (float *)0xf;
        local_54 = (char *)0x0;
        local_54 = (char *)FUN_0040cf00();
        local_44 = (float *)&DAT_00000027;
        local_40 = (float *)&DAT_0000002f;
        builtin_strncpy(local_54,"gfx/promo/gfuel/effects/explosion4.anm2",0x28);
        local_14 = 0;
        FUN_0040bd50(&local_54,1);
        local_14 = 0xffffffff;
        if (&DAT_0000000f < local_40) {
          pfVar15 = (float *)((int)local_40 + 1);
          pcVar13 = local_54;
          if ((float *)0xfff < pfVar15) {
            pcVar13 = *(char **)(local_54 + -4);
            pfVar15 = local_40 + 9;
            if ((char *)0x1f < local_54 + (-4 - (int)pcVar13)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar13,pfVar15);
        }
        iVar6 = FUN_006eef60();
        local_dc = (float *)0x33d;
        local_c4 = (float *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                             2.3283064e-10 * 0.2 + 0.9);
        FUN_00956780();
        FUN_0092dc30(local_dc,0x3f800000,2,0,local_c4,0);
        FUN_00703670();
        bVar4 = FUN_006eef60();
        pfVar18 = local_cc;
        *(byte *)(local_cc + 0x52) = (bVar4 ^ 0xff) & 1;
        pfVar15 = local_cc + 0x18;
        if (0xf < (uint)local_cc[0x1d]) {
          pfVar15 = (float *)*pfVar15;
        }
        cVar3 = FUN_0040a5d0(pfVar15,1);
        pfVar15 = local_d0;
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(pfVar15 + 0x11) = 1;
          pfVar18 = local_cc;
        }
        (**(code **)((int)*pfVar18 + 0xc))();
      }
    }
    if (((*(char *)((int)in_ECX + 0x171) == '\0') && (in_ECX[0x62] != 0)) &&
       (in_ECX[0x171] = in_ECX[0x171] + 1, 3 < in_ECX[0x171])) {
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
    }
    if (((in_ECX[0x172] == 0) || (in_ECX[0xb] != 100)) ||
       (iVar6 = FUN_009be080(0x2c7,DAT_00c71678 + 0x1baa8,1), iVar6 == 0)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    if (cVar3 != *(char *)((int)in_ECX + 0x6d9)) {
      if (cVar3 == '\0') {
        FUN_00407f10();
      }
      else {
        FUN_00407690(in_ECX + 0x12);
        FUN_00407e90();
        if ((*(int *)(DAT_00c71678 + 0x1830c) == 2) ||
           ((uVar5 = FUN_00748490(), (uVar5 & 0x40) == 0 && (*(char *)((int)in_ECX + 0x52e) == '\0')
            ))) {
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
        }
        FUN_006e1e90(*(undefined4 *)(in_ECX[0x172] + 8),*(undefined4 *)(in_ECX[0x172] + 0x34),uVar7)
        ;
        FUN_0040c000();
        puVar9 = (undefined4 *)FUN_00452bf0();
        local_14 = 1;
        if (0xf < (uint)puVar9[5]) {
          puVar9 = (undefined4 *)*puVar9;
        }
        cVar3 = FUN_0040a5d0(puVar9,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x185) = 1;
        }
        local_14 = 0xffffffff;
        if (0xf < local_98) {
          uVar16 = local_98 + 1;
          uVar5 = local_ac;
          if (0xfff < uVar16) {
            uVar5 = *(uint *)(local_ac - 4);
            uVar16 = local_98 + 0x24;
            if (0x1f < (local_ac - uVar5) - 4) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar5,uVar16);
        }
        local_9c = 0;
        local_98 = 0xf;
        local_ac = local_ac & 0xffffff00;
      }
    }
    if (*(char *)((int)in_ECX + 0x6d9) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
  }
  if ((in_ECX[0x14d] == 0) && (in_ECX[0xb] == 10)) {
    local_cc = (float *)0x0;
    local_d0 = (float *)0x0;
    pfVar15 = (float *)0x0;
    local_48 = (float *)0x0;
    local_44 = (float *)0x0;
    local_f0 = (float *)0x0;
    local_40 = (float *)0x0;
    local_14 = 2;
    local_dc = (float *)0x0;
    pfVar18 = local_f0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
      pfVar18 = (float *)0x0;
      do {
        local_c4 = (float *)FUN_00417870();
        if (local_c4[0xb] == 0.0) {
          local_cc = (float *)((int)local_cc + 1);
          if ((local_c4[0x4f0] == 1.96182e-44) || (local_c4[0x4f0] == 4.62428e-44)) {
            if (pfVar15 == pfVar18) {
              FUN_0042c920(pfVar15,&local_c4);
              pfVar15 = local_44;
              pfVar18 = local_40;
            }
            else {
              *pfVar15 = (float)local_c4;
              local_44 = pfVar15 + 1;
              pfVar15 = local_44;
            }
          }
        }
        local_dc = (float *)((int)local_dc + 1);
        in_ECX = local_f8;
      } while (local_dc <
               (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
    }
    local_f0 = pfVar18;
    local_d0 = local_48;
    if (((float *)((int)pfVar15 - (int)local_48 >> 2) == local_cc) && (in_ECX[0xc] != 7)) {
      local_34 = in_ECX[0xfb];
      local_30 = 0x300000003;
      local_28 = 3.64338e-44;
      iVar6 = FUN_007e9020();
      pfVar15 = local_d0;
      local_c4 = (float *)local_d0[iVar6];
      if (local_c4 != (float *)0x0) {
        (**(code **)(*in_ECX + 0x28))();
        switch(in_ECX[0xc]) {
        case 1:
        case 8:
        case 9:
        case 10:
        case 0xc:
          uVar7 = 2;
          break;
        default:
          uVar7 = 1;
          break;
        case 3:
          uVar7 = 3;
          break;
        case 4:
          uVar7 = 5;
          break;
        case 5:
        case 6:
        case 0xb:
          uVar7 = 4;
          break;
        case 7:
          uVar7 = 6;
        }
        FUN_007599d0(uVar7,in_ECX + 0xcf,0);
        if (pfVar15 == (float *)0x0) {
          ExceptionList = local_1c;
          return;
        }
        uVar5 = (int)local_f0 - (int)pfVar15 & 0xfffffffc;
        pfVar18 = pfVar15;
        if (uVar5 < 0x1000) {
LAB_006e4146:
          FUN_00aef15c(pfVar18,uVar5);
          ExceptionList = local_1c;
          return;
        }
        pfVar18 = (float *)pfVar15[-1];
        uVar5 = uVar5 + 0x23;
        if ((undefined1 *)((int)pfVar15 + (-4 - (int)pfVar18)) < (undefined1 *)0x20)
        goto LAB_006e4146;
        goto LAB_006e4192;
      }
    }
    local_14 = 0xffffffff;
    if (local_d0 != (float *)0x0) {
      uVar5 = ((int)local_f0 - (int)local_d0 >> 2) * 4;
      pfVar15 = local_d0;
      if (0xfff < uVar5) {
        pfVar15 = (float *)local_d0[-1];
        uVar5 = uVar5 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_d0 + (-4 - (int)pfVar15))) {
LAB_006e4192:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pfVar15,uVar5);
    }
  }
  iVar6 = FUN_009be080(0x1a8,DAT_00c71678 + 0x1baa8,1);
  if ((iVar6 != 0) && (in_ECX[0x14d] == 0)) {
    iVar6 = in_ECX[0xd];
    if (iVar6 == 5) {
      bVar19 = in_ECX[0xe] == 0x45;
    }
    else {
      if (iVar6 == 1) goto LAB_006e4283;
      bVar19 = iVar6 == 3;
    }
    if ((!bVar19) &&
       ((((iVar6 = in_ECX[0xb], iVar6 == 0x1e || (iVar6 == 0x28)) || (iVar6 == 0x14)) ||
        ((iVar6 == 0x5a || (iVar6 == 300)))))) {
      iVar6 = FUN_007e9020();
      if (iVar6 == 0) {
        (**(code **)(*in_ECX + 0x28))();
        uVar7 = FUN_007e90f0();
        iVar6 = FUN_00428b20(5,0x45,in_ECX + 0xcf,in_ECX + 0xd8,0,0,uVar7);
        *(int *)(iVar6 + 0x528) = in_ECX[0x14a];
        ExceptionList = local_1c;
        return;
      }
      in_ECX[0xd] = 5;
      in_ECX[0xe] = 0x45;
    }
  }
LAB_006e4283:
  if (in_ECX[0xb] == 0x28) {
    iVar6 = in_ECX[0xc];
    if (iVar6 == 3) {
      uVar7 = FUN_006eef60();
      FUN_00428b20(4,3,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
      goto LAB_006e42ba;
    }
    if (iVar6 == 5) {
      uVar7 = FUN_006eef60();
      FUN_00428b20(4,4,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
      (**(code **)(*in_ECX + 0x28))();
      ExceptionList = local_1c;
      return;
    }
    if (iVar6 == 6) {
      uVar7 = FUN_006eef60();
      FUN_00428b20(4,0x12,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
      (**(code **)(*in_ECX + 0x28))();
      ExceptionList = local_1c;
      return;
    }
    if ((in_ECX[0xd] == 4) &&
       ((((iVar6 = in_ECX[0xe], iVar6 == 3 || (iVar6 == 4)) || (iVar6 == 0x12)) &&
        ((in_ECX[0x1f] != 0 && ((char)in_ECX[0x23] != '\0')))))) {
      pbVar10 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      pcVar13 = "Appear";
      do {
        bVar4 = *pbVar10;
        bVar19 = bVar4 < (byte)*pcVar13;
        if (bVar4 != *pcVar13) {
LAB_006e4390:
          uVar5 = -(uint)bVar19 | 1;
          goto LAB_006e4395;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar10[1];
        bVar19 = bVar4 < (byte)pcVar13[1];
        if (bVar4 != pcVar13[1]) goto LAB_006e4390;
        pbVar10 = pbVar10 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar4 != 0);
      uVar5 = 0;
LAB_006e4395:
      if (uVar5 == 0) {
        FUN_0040a380(&DAT_00b1bc54,0);
        in_ECX[0x62] = 4;
      }
    }
  }
  pfVar15 = (float *)(in_ECX + 0xcd);
  if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
    *pfVar15 = (float)in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    if (in_ECX[0xb] == 100) {
      local_c4 = *(float **)(DAT_00c71678 + 0x18300);
      iVar6 = FUN_00812c90();
      if (-1 < iVar6) {
        lVar22 = FUN_00435c70();
        if ((lVar22 < 0x1c000000000) &&
           ((int *)local_c4[(int)((ulonglong)lVar22 >> 0x20) + 9] != (int *)0x0)) {
          (**(code **)(*(int *)local_c4[(int)((ulonglong)lVar22 >> 0x20) + 9] + 0x14))
                    (0,(int)lVar22);
        }
      }
    }
  }
  if (in_ECX[0x154] == 2) {
    *pfVar15 = (float)in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x154] = 0;
  }
  iVar6 = in_ECX[0xb];
  if (iVar6 == 100) {
    iVar6 = in_ECX[0x165];
    if (iVar6 != 0) {
      *pfVar15 = *(float *)(iVar6 + 0x334);
      in_ECX[0xce] = *(int *)(iVar6 + 0x338);
      iVar14 = in_ECX[0x165];
      iVar6 = *(int *)(iVar14 + 0x364);
      in_ECX[0xd8] = *(int *)(iVar14 + 0x360);
      in_ECX[0xd9] = iVar6;
      iVar6 = *(int *)(iVar14 + 0x340);
      in_ECX[0xcf] = *(int *)(iVar14 + 0x33c);
      in_ECX[0xd0] = iVar6;
      goto LAB_006e45ad;
    }
LAB_006e4506:
    local_c4 = *(float **)(DAT_00c71678 + 0x18300);
    if ((local_c4[2] != 2.24208e-44) && (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 6)) {
      local_e4 = CONCAT44(*pfVar15,(undefined4)local_e4);
      local_dc = (float *)in_ECX[0xce];
      iVar6 = FUN_007f0780(*pfVar15,local_dc);
      if (iVar6 != 0) {
        pfVar18 = (float *)FUN_00813520(&local_44,pfVar15,0x42200000,1,0,0);
        *pfVar15 = *pfVar18;
        in_ECX[0xce] = (int)pfVar18[1];
      }
    }
    in_ECX[0xd8] = (int)(*pfVar15 - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  }
  else {
    if ((in_ECX[0x14d] != 0) || (iVar6 == 0x17c)) goto LAB_006e4506;
    if (iVar6 == 0x14) {
      if (in_ECX[0xc] == 6) goto LAB_006e4506;
    }
    else if ((iVar6 == 0x186) || (iVar6 == 0x39)) goto LAB_006e4506;
  }
LAB_006e45ad:
  if (in_ECX[0x154] == 1) {
    local_c4 = (float *)(in_ECX + 0xcf);
    iVar6 = FUN_00703950();
    iVar14 = 0;
    local_d0 = *(float **)(DAT_00c71678 + 0x18300);
    do {
      if (local_d0[iVar14 + 0x1c9] != 0.0) {
        local_dc = *(float **)((int)local_d0[iVar14 + 0x1c9] + 0x24);
        local_cc = (float *)local_d0[3];
        fVar20 = ((float)((int)local_dc / (int)local_cc) * 40.0 + 120.0) - *(float *)(iVar6 + 0x340)
        ;
        fVar21 = ((float)((int)local_dc % (int)local_cc) * 40.0 + 40.0) - *(float *)(iVar6 + 0x33c);
        if (fVar20 * fVar20 + fVar21 * fVar21 < 4900.0) {
          if (-1 < iVar14) {
            local_f0 = (float *)(*local_c4 - *(float *)(iVar6 + 0x33c));
            local_d0 = (float *)(local_c4[1] - *(float *)(iVar6 + 0x340));
            fVar20 = (float)local_f0 * (float)local_f0 + (float)local_d0 * (float)local_d0;
            FUN_00435a50();
            if (0.0 < fVar20) {
              local_f0 = (float *)((float)local_f0 * (3.0 / fVar20));
              local_d0 = (float *)((float)local_d0 * (3.0 / fVar20));
            }
            pfVar15 = (float *)(*local_c4 - ((float)((int)local_dc % (int)local_cc) * 40.0 + 40.0));
            local_dc = (float *)(local_c4[1] -
                                ((float)((int)local_dc / (int)local_cc) * 40.0 + 120.0));
            fVar20 = (float)local_dc * (float)local_dc + (float)pfVar15 * (float)pfVar15;
            local_c4 = pfVar15;
            FUN_00435a50();
            pfVar18 = local_dc;
            pfVar15 = local_c4;
            if (0.0 < fVar20) {
              pfVar18 = (float *)((5.0 / fVar20) * (float)local_dc);
              pfVar15 = (float *)((float)local_c4 * (5.0 / fVar20));
            }
            in_ECX[0xd8] = (int)((float)local_f0 + (float)pfVar15 + (float)in_ECX[0xd8]);
            in_ECX[0xd9] = (int)((float)local_d0 + (float)pfVar18 + (float)in_ECX[0xd9]);
          }
          break;
        }
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < 8);
    in_ECX[0x154] = 2;
  }
  if (in_ECX[0xb] == 0x17c) {
    in_ECX[0xd5] = -3000;
  }
  else if ((((in_ECX[0xb] == 10) && (in_ECX[0xc] == 9)) && (in_ECX[0x14d] == 0)) &&
          (*(char *)((int)in_ECX + 0x173) == '\0')) {
    iVar6 = FUN_00703950();
    local_d0 = (float *)((*(float *)(iVar6 + 0x360) + *(float *)(iVar6 + 0x360) +
                         *(float *)(iVar6 + 0x33c)) - (float)in_ECX[0xcf]);
    local_f0 = (float *)((*(float *)(iVar6 + 0x364) + *(float *)(iVar6 + 0x364) +
                         *(float *)(iVar6 + 0x340)) - (float)in_ECX[0xd0]);
    FUN_0041a790(&local_34,in_ECX + 0xcf,1);
    fVar20 = 0.0;
    local_14 = 3;
    if (local_28 != 0.0) {
      do {
        iVar6 = *(int *)((int)local_30 + (int)fVar20 * 4);
        if ((*(int *)(iVar6 + 0x28) == 3) &&
           ((*(int *)(iVar6 + 0x2c) == 0x40 || (*(int *)(iVar6 + 0x2c) == 0x66)))) {
          pfVar15 = (float *)((*(float *)(iVar6 + 0x360) + *(float *)(iVar6 + 0x360) +
                              *(float *)(iVar6 + 0x33c)) - (float)in_ECX[0xcf]);
          pfVar18 = (float *)((*(float *)(iVar6 + 0x364) + *(float *)(iVar6 + 0x364) +
                              *(float *)(iVar6 + 0x340)) - (float)in_ECX[0xd0]);
          if ((float)pfVar18 * (float)pfVar18 + (float)pfVar15 * (float)pfVar15 <
              (float)local_d0 * (float)local_d0 + (float)local_f0 * (float)local_f0) {
            local_f0 = pfVar18;
            local_d0 = pfVar15;
          }
        }
        fVar20 = (float)((int)fVar20 + 1);
      } while ((uint)fVar20 < (uint)local_28);
    }
    local_c4 = (float *)((float)local_d0 * (float)local_d0 + (float)local_f0 * (float)local_f0);
    if (2500.0 <= (float)local_c4) {
      if ((((float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9] <=
            4.0) && (in_ECX[0x1f] != 0)) && (*(char *)(in_ECX[0x1f] + 0x34) != '\0')) {
        uVar23 = 0xb1bc54;
        goto LAB_006e4bf6;
      }
    }
    else {
      local_e4 = 0x900000005;
      local_e8 = in_ECX[0xfb] * ((*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]) / 10);
      if (local_e8 == 0) {
        local_e8 = 1;
      }
      local_dc = (float *)0x7;
      FUN_007e90f0();
      local_dc = (float *)((float)((double)local_e8 + (double)(&DAT_00bacb00)[-(local_e8 >> 0x1f)])
                           * 2.3283062e-10 * 180.0 - 90.0);
      local_cc = (float *)(((float)local_c4 * 3.0) / 2500.0);
      FUN_00435a50();
      if ((float)local_c4 <= 0.0) {
        local_c4 = local_d0;
        local_cc = local_f0;
      }
      else {
        fVar20 = (float)local_cc / (float)local_c4;
        local_c4 = (float *)(fVar20 * (float)local_d0);
        local_cc = (float *)(fVar20 * (float)local_f0);
      }
      pfVar18 = (float *)((float)local_dc * 0.017453292);
      local_dc = pfVar18;
      FUN_0041d540();
      pfVar15 = local_dc;
      local_d0 = pfVar18;
      FUN_0041d520();
      fVar20 = (float)in_ECX[0xdb];
      if (fVar20 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] *
                             -((float)pfVar15 * (float)local_c4 + (float)local_d0 * (float)local_cc)
                             ) / fVar20 + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] *
                             -((float)local_d0 * (float)local_c4 - (float)pfVar15 * (float)local_cc)
                             ) / fVar20 + (float)in_ECX[0xd8]);
      }
      if (in_ECX[0x62] != 0) {
        uVar23 = 0xb67980;
LAB_006e4bf6:
        FUN_0040a380(uVar23);
      }
    }
    local_14 = 0xffffffff;
    if ((char)local_34 == '\0') {
      local_14 = 4;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
  }
  if ((((in_ECX[0xb] == 100) && (in_ECX[0xc] == 0x226)) && ((char)in_ECX[0x14b] != '\0')) &&
     ((**(char **)(DAT_00c71678 + 0x18300) != '\0' &&
      (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) == 4
      )))) {
    uVar7 = FUN_006eef60();
    local_c8 = (float)in_ECX[0xcf] + 0.0;
    local_c4 = (float *)((float)in_ECX[0xd0] + 10.0);
    FUN_00428b20(1000,0xf,&local_c8,&DAT_00c7b640,0,0,uVar7);
    uVar23 = FUN_00435a80();
    (*(code *)((ulonglong)uVar23 >> 0x20))((int)uVar23,0xffffffff,0xff,0,1);
    in_ECX[0x150] = 4;
    in_ECX[0x62] = 0;
  }
  FUN_006ae820();
  cVar3 = FUN_006ee340();
  if (cVar3 == '\0') {
    if ((extraout_ECX == 0x154) || (extraout_ECX == 0x172)) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.6);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.6);
      fVar20 = (float)in_ECX[0xce] - (float)in_ECX[0xd0];
      in_ECX[0xdd] = 0x40000000;
      in_ECX[0xde] = 0x3f800000;
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
      goto LAB_006e4deb;
    }
  }
  else if ((in_ECX[0x5b] & 0x4000000U) == 0) {
    in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.8);
    fVar20 = (float)in_ECX[0xd9] * 0.8;
LAB_006e4deb:
    in_ECX[0xd9] = (int)fVar20;
  }
  if (in_ECX[0xb] == 100) {
    in_ECX[0xdf] = 0x41000000;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_006edfa0();
  }
  else if ((in_ECX[0x5b] & 0x4000000U) == 0) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.965);
  }
  FUN_006ed690();
  if (((char)in_ECX[0x14e] != '\0') && (in_ECX[0x14d] != 0)) {
    local_c8 = (float)in_ECX[0xcf];
    local_c4 = (float *)in_ECX[0xd0];
    uVar7 = FUN_00703ab0(&local_c8,1,0,0);
    uVar11 = FUN_008151e0(in_ECX[0xb],in_ECX[0xc],in_ECX[0x14f],uVar7);
    iVar6 = FUN_00816250(in_ECX[0x14f],uVar11,uVar7);
    if (in_ECX[0x14d] != iVar6) {
      FUN_006e2570();
    }
  }
  local_bd = FUN_006ee340();
  local_e9 = *(char *)((int)in_ECX + 0x173);
  if ((in_ECX[0x5b] & 0x100U) == 0) {
    if ((local_e9 == '\0') || ((in_ECX[0x1f] != 0 && ((char)in_ECX[0x23] != '\0')))) {
      if (in_ECX[0x1f] != 0) {
        if ((char)in_ECX[0x23] == '\0') {
          pbVar10 = (byte *)in_ECX[0x1f];
          if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar10 = *(byte **)pbVar10;
          }
          pcVar13 = "Appear";
          do {
            bVar4 = *pbVar10;
            bVar19 = bVar4 < (byte)*pcVar13;
            if (bVar4 != *pcVar13) {
LAB_006e52d2:
              uVar5 = -(uint)bVar19 | 1;
              goto LAB_006e52d7;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar10[1];
            bVar19 = bVar4 < (byte)pcVar13[1];
            if (bVar4 != pcVar13[1]) goto LAB_006e52d2;
            pbVar10 = pbVar10 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar4 != 0);
          uVar5 = 0;
LAB_006e52d7:
          if (uVar5 != 0) {
            if ((char)in_ECX[0x23] != '\0') goto LAB_006e5393;
            uVar23 = FUN_00407380();
            do {
              pbVar17 = (byte *)((ulonglong)uVar23 >> 0x20);
              pbVar10 = (byte *)uVar23;
              bVar4 = *pbVar10;
              bVar19 = bVar4 < *pbVar17;
              if (bVar4 != *pbVar17) {
LAB_006e5320:
                uVar5 = -(uint)bVar19 | 1;
                goto LAB_006e5325;
              }
              if (bVar4 == 0) break;
              bVar4 = pbVar10[1];
              bVar19 = bVar4 < pbVar17[1];
              if (bVar4 != pbVar17[1]) goto LAB_006e5320;
              uVar23 = CONCAT44(pbVar17 + 2,pbVar10 + 2);
            } while (bVar4 != 0);
            uVar5 = 0;
LAB_006e5325:
            if (uVar5 != 0) {
              uVar23 = FUN_00407380();
              do {
                pbVar17 = (byte *)((ulonglong)uVar23 >> 0x20);
                pbVar10 = (byte *)uVar23;
                bVar4 = *pbVar10;
                bVar19 = bVar4 < *pbVar17;
                if (bVar4 != *pbVar17) {
LAB_006e5356:
                  uVar5 = -(uint)bVar19 | 1;
                  goto LAB_006e535b;
                }
                if (bVar4 == 0) break;
                bVar4 = pbVar10[1];
                bVar19 = bVar4 < pbVar17[1];
                if (bVar4 != pbVar17[1]) goto LAB_006e5356;
                uVar23 = CONCAT44(pbVar17 + 2,pbVar10 + 2);
              } while (bVar4 != 0);
              uVar5 = 0;
LAB_006e535b:
              if (uVar5 != 0) goto LAB_006e5393;
            }
          }
          if ((local_bd == '\0') || (in_ECX[0xc] != 0)) {
            FUN_0040a380(&DAT_00b1bc54,0);
LAB_006e53e7:
            in_ECX[0x62] = 4;
            if (in_ECX[0xb] == 0x29) {
              in_ECX[0x61] = 5;
            }
          }
          else {
            FUN_0040a380("Opened",0);
          }
        }
        else {
LAB_006e5393:
          cVar3 = FUN_0040add0();
          if (((cVar3 != '\0') && (FUN_006e7be0(), local_bd == '\0')) &&
             ((cVar3 = FUN_0040a4d0(), cVar3 != '\0' ||
              ((cVar3 = FUN_0040a4d0(), cVar3 != '\0' || (cVar3 = FUN_0040a4d0(), cVar3 != '\0')))))
             ) goto LAB_006e53e7;
        }
      }
    }
    else {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  else if (local_e9 == '\0') {
    iVar6 = *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca];
    if (in_ECX[0xb] == 100) {
      if (iVar6 == 3) {
        in_ECX[0x56] = in_ECX[0x56] | 2;
      }
      else if (iVar6 == 4) {
        uVar7 = FUN_007e90f0();
        iVar6 = FUN_009dcc70(uVar7,0);
        in_ECX[0xc] = iVar6;
        FUN_006e21f0();
        uVar5 = in_ECX[0xc];
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar5) goto LAB_006e4fc5;
        }
        else {
          if ((int)uVar5 < 0) {
            if (((int)uVar5 < 0) &&
               ((int)~uVar5 <
                *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
              iVar6 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar5 * 4);
            }
            else {
              iVar6 = 0;
            }
          }
          else {
LAB_006e4fc5:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar5) goto LAB_006e5401;
            iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar5 * 4);
          }
          if (iVar6 != 0) {
            in_ECX[0x149] = *(int *)(iVar6 + 0x74);
            if (-1 < *(int *)(iVar6 + 200)) {
              in_ECX[0x149] = *(int *)(iVar6 + 200);
            }
          }
        }
      }
      else if (4 < iVar6) goto LAB_006e5014;
    }
    else if (iVar6 < 6) {
      if (((iVar6 == 5) && (FUN_0040a780(), in_ECX[0x1f] != 0)) &&
         (FUN_00408e00(), in_ECX[0x1f] != 0)) {
        *(undefined1 *)(in_ECX + 0x23) = 0;
      }
    }
    else if ((iVar6 < 10) || ((iVar6 < 0xf && (uVar5 = FUN_006eef60(), (uVar5 & 7) != 0)))) {
      if (((uint)in_ECX[0x56] >> 1 & 1) == 0) {
        uVar5 = FUN_006eef60();
        if (uVar5 % 6 == 0) {
          in_ECX[0x56] = in_ECX[0x56] | 2;
        }
        else {
          uVar5 = FUN_006eef60();
          if ((uVar5 & 7) == 0) {
            FUN_006eef60();
            FUN_0040a780();
            FUN_0040a720();
          }
        }
      }
      else {
        uVar5 = FUN_006eef60();
        if ((uVar5 & 1) == 0) {
          in_ECX[0x56] = in_ECX[0x56] & 0xfffffffd;
        }
      }
    }
    else {
      in_ECX[0x56] = in_ECX[0x56] & 0xfffffffd;
      in_ECX[0x5b] = in_ECX[0x5b] & 0xfffffeff;
      in_ECX[0x5a] = in_ECX[0x5a];
      puVar9 = (undefined4 *)FUN_00452bf0();
      local_14 = 5;
      if (0xf < (uint)puVar9[5]) {
        puVar9 = (undefined4 *)*puVar9;
      }
      cVar3 = FUN_0040a5d0(puVar9,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      local_14 = 0xffffffff;
      FUN_0040d040();
      pfVar15 = (float *)FUN_0067f070();
      local_c4 = (float *)(*pfVar15 * 8.0);
      local_dc = (float *)(pfVar15[1] * 8.0);
      FUN_007e8f90(in_ECX[0xfb],3);
      uVar7 = FUN_007e90f0();
      local_f4 = (int *)((float)local_c4 + (float)in_ECX[0xcf]);
      local_f0 = (float *)((float)local_dc + (float)in_ECX[0xd0]);
      piVar8 = (int *)FUN_00428b20(in_ECX[10],in_ECX[0xb],&local_f4,&DAT_00c7b640,in_ECX[0xf2],
                                   in_ECX[0xc],uVar7);
      (**(code **)(*piVar8 + 0xc))();
      in_ECX[0xcf] = (int)((float)in_ECX[0xcf] - (float)local_c4);
      in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - (float)local_dc);
    }
  }
  else {
LAB_006e5014:
    in_ECX[0x56] = in_ECX[0x56] & 0xfffffffd;
    in_ECX[0x5a] = in_ECX[0x5a];
    in_ECX[0x5b] = in_ECX[0x5b] & 0xfffffeff;
  }
LAB_006e5401:
  if ((in_ECX[0xb] == 0x3a) && (in_ECX[0xc] != 0)) {
    local_48 = (float *)in_ECX[0x5a];
    uVar5 = in_ECX[0x5b];
    if (((uVar5 & 0x2000000) == 0) || (((uVar5 & 0x4000000) != 0 || (in_ECX[0xf0] != 0)))) {
      if ((in_ECX[0x153] < 1) && ((in_ECX[0x62] != 0 && ((uVar5 & 0x6000000) == 0)))) {
        iVar6 = FUN_00703950();
        fVar20 = (float)in_ECX[0xcf] - *(float *)(iVar6 + 0x33c);
        fVar21 = (float)in_ECX[0xd0] - *(float *)(iVar6 + 0x340);
        if (fVar21 * fVar21 + fVar20 * fVar20 < 10000.0) {
          uVar7 = FUN_007e90f0();
          piVar8 = (int *)FUN_00428b20(0x330,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
          piVar8[0xd6] = 0x40c00000;
          in_ECX[0x5b] = in_ECX[0x5b] | 0x2000000;
          in_ECX[0x5a] = in_ECX[0x5a];
          piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
          piVar8[0x5b] = piVar8[0x5b];
          (**(code **)(*piVar8 + 0xc))();
          uVar23 = FUN_004238f0();
          (*(code *)((ulonglong)uVar23 >> 0x20))((int)uVar23,5,0xff,1,1);
          FUN_006a92e0();
        }
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      cVar3 = FUN_006e6e40();
      if (cVar3 != '\0') {
        FUN_006ee750();
        iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
        if ((iVar6 == 0xb) || (iVar6 == 0x11)) {
          FUN_00833420();
        }
      }
    }
  }
  if ((in_ECX[0xb] == 10) && (in_ECX[0xc] == 0xc)) {
    if (in_ECX[0x1f] == 0) {
      local_bd = '\0';
LAB_006e55e8:
      fVar20 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      if ((fVar20 <= 3.0) || (uVar5 = FUN_006eef60(), uVar5 % 3 != 0)) goto LAB_006e58be;
    }
    else {
      local_bd = FUN_0040add0();
      if (local_bd == '\0') goto LAB_006e55e8;
    }
    uVar7 = FUN_006eef60();
    piVar8 = (int *)FUN_00428b20(1000,7,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar7);
    iVar6 = FUN_006eef60();
    pcVar1 = *(code **)(*piVar8 + 0x3c);
    fVar21 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             0.4 + 0.2;
    fVar20 = fVar21 * DAT_00c3793c;
    piVar8[0x3a] = (int)(fVar21 * DAT_00c37940);
    piVar8[0x39] = (int)fVar20;
    FUN_00682ed0();
    local_94._0_1_ = '3';
    local_94._1_1_ = '3';
    local_94._2_1_ = '3';
    local_94._3_1_ = '?';
    iStack_90._0_1_ = 'f';
    iStack_90._1_1_ = 'f';
    iStack_90._2_1_ = 'f';
    iStack_90._3_1_ = '?';
    iStack_8c._0_1_ = 'f';
    iStack_8c._1_1_ = 'f';
    iStack_8c._2_1_ = '&';
    iStack_8c._3_1_ = '?';
    iStack_88 = 0x3f800000;
    (*pcVar1)(&local_94,0xffffffff,0xff,0,1);
    (**(code **)(*piVar8 + 0xc))();
    in_ECX = local_f8;
    if (local_bd != '\0') {
      uVar5 = FUN_006eef60();
      in_ECX = local_f8;
      for (iVar6 = uVar5 % 3 + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
        iVar14 = FUN_006eef60();
        fVar20 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                 2.3283064e-10;
        local_d0 = (float *)(fVar20 + fVar20 + 1.0);
        iVar14 = FUN_006eef60();
        fVar20 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        pfVar15 = (float *)(fVar20 + fVar20);
        local_c4 = pfVar15;
        FUN_0041d520();
        local_cc = pfVar15;
        iVar14 = FUN_006eef60();
        local_dc = (float *)((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                             2.3283064e-10 * 0.5 * (float)in_ECX[0xdc]);
        pfVar15 = local_c4;
        FUN_0041d540();
        local_44 = (float *)((float)pfVar15 * (float)local_dc + (float)in_ECX[0xcf]);
        local_40 = (float *)((float)local_cc * (float)local_dc + (float)in_ECX[0xd0]);
        iVar14 = FUN_006eef60();
        fVar20 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        pfVar18 = (float *)(fVar20 + fVar20);
        local_c4 = pfVar18;
        FUN_0041d520();
        pfVar15 = local_c4;
        local_dc = pfVar18;
        FUN_0041d540();
        local_30 = CONCAT44((float)pfVar15 * (float)local_d0,(int)local_30);
        local_28 = (float)local_d0 * (float)local_dc * 0.5;
        uVar7 = FUN_006eef60();
        FUN_00428b20(1000,0x3f,&local_44,(int)&local_30 + 4,0,0,uVar7);
      }
    }
  }
LAB_006e58be:
  if ((((in_ECX[0xb] == 0x39) && (in_ECX[0xc] != 0)) && (in_ECX[0x1f] != 0)) &&
     (cVar3 = FUN_0040add0(), cVar3 != '\0')) {
    if (in_ECX[0xc] == 1) {
      cVar3 = FUN_006e6e40();
      if (cVar3 != '\0') {
        FUN_006ee750();
        iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
        if ((iVar6 == 0xb) || (iVar6 == 0x11)) {
          FUN_00833420();
        }
      }
    }
    else {
      in_ECX[0xc] = in_ECX[0xc] + -1;
    }
  }
  if (((in_ECX[0xb] == 100) && (*(int *)(DAT_00c71678 + 0x1830c) == 2)) &&
     ((in_ECX[0x14a] == 1 && ((0 < *(int *)(DAT_00c71678 + 0x68d6c) && (in_ECX[0x150] < 1)))))) {
    uVar7 = FUN_006eef60();
    local_28 = (float)in_ECX[0xd0] + 10.0;
    local_30 = CONCAT44((float)in_ECX[0xcf] + 0.0,(int)local_30);
    FUN_00428b20(1000,0xf,(int)&local_30 + 4,&DAT_00c7b640,0,0,uVar7);
    in_ECX[0x150] = 4;
  }
  if ((0 < in_ECX[0x150]) && (iVar6 = in_ECX[0x150] + -1, in_ECX[0x150] = iVar6, iVar6 == 0)) {
    (**(code **)(*in_ECX + 0x28))();
  }
  if (0 < in_ECX[0x151]) {
    in_ECX[0x151] = in_ECX[0x151] + -1;
  }
  if (((0 < in_ECX[0x152]) && (iVar6 = in_ECX[0x152] + -1, in_ECX[0x152] = iVar6, iVar6 == 0)) &&
     (in_ECX[0xb] == 0x35)) {
    in_ECX[0xc] = 1;
    FUN_0040a380("Close",0);
    local_c4 = (float *)0x15;
    FUN_00956780();
    FUN_0092dc30(local_c4,0x3f800000,2,0,0x3f800000,0);
    in_ECX[0x151] = 0x1e;
    FUN_006e17c0();
  }
  iVar6 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(iVar6 + 8) == 0x10) {
    local_c8 = (float)in_ECX[0xcf] + 0.0;
    local_c4 = (float *)((float)in_ECX[0xde] * (float)in_ECX[0xdc] + 0.5 + (float)in_ECX[0xd0]);
    iVar14 = FUN_007f0780(local_c8,local_c4);
    if (iVar14 != 4) {
      piVar8 = *(int **)(*(int *)(iVar6 + 4) + 0x10);
      if (((piVar8 == (int *)0x0) || (piVar8[2] != 0x10)) || (*piVar8 != 0x23)) {
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] + 0.9);
      }
      else {
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] + 0.4);
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
      }
    }
    piVar8 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10);
    if (((piVar8 != (int *)0x0) && (piVar8[2] == 0x10)) &&
       ((*piVar8 == 0x23 &&
        (((2 < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] && (0.0 < (float)in_ECX[0xd9])) &&
         (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0 < (float)in_ECX[0xd0])))))) {
      (**(code **)(*in_ECX + 0x28))();
      uVar7 = FUN_006eef60();
      piVar8 = (int *)FUN_00428b20(1000,0x10,in_ECX + 0xcf,&DAT_00c7b640,0,0x42,uVar7);
      (**(code **)(*piVar8 + 0xc))();
    }
  }
  cVar3 = FUN_00665c60();
  if ((cVar3 != '\0') &&
     (((iVar6 = in_ECX[0xb], iVar6 == 10 || (iVar6 == 0x1e)) ||
      ((((iVar6 == 0x28 || ((iVar6 == 0x14 || (iVar6 == 0x46)))) || (iVar6 == 0x5a)) ||
       (((iVar6 == 300 || (iVar6 == 0x15e)) || (cVar3 = FUN_006ee340(), cVar3 != '\0')))))))) {
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
    iVar6 = FUN_00703ab0(in_ECX + 0xcf,1,0,0);
    if (iVar6 != 0) {
      fVar20 = (float)in_ECX[0xdb];
      fVar21 = *(float *)(iVar6 + 0x1660);
      if (fVar20 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] *
                             (*(float *)(iVar6 + 0x1664) + *(float *)(iVar6 + 0x1664))) / fVar20 +
                            (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (fVar21 + fVar21)) / fVar20 +
                            (float)in_ECX[0xd8]);
      }
    }
  }
  cVar3 = FUN_00665c60();
  if ((cVar3 != '\0') || (cVar3 = FUN_00665c60(), cVar3 != '\0')) {
    iVar6 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 2) {
      local_cc = (float *)(((float)in_ECX[0xd0] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5);
      local_c4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
      local_dc = (float *)((((float)in_ECX[0xcf] - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
                           (float)local_c4 + 0.5);
      dVar24 = floor((double)(float)local_dc);
      local_d0 = (float *)((float)dVar24 / (float)local_c4);
      local_dc = (float *)((float)local_c4 * (float)local_cc + 0.5);
      dVar24 = floor((double)(float)local_dc);
      local_c4 = (float *)((float)dVar24 / (float)local_c4);
      local_cc = *(float **)(*(int *)(iVar6 + 0x18300) + 0x11fc);
      local_dc = *(float **)(*(int *)(iVar6 + 0x18300) + 0x1200);
      FUN_0041c770();
      local_14 = 6;
      pcVar1 = *(code **)(*local_f4 + 0x2c);
      FUN_00aefca0();
      uVar7 = FUN_00aefca0();
      (*pcVar1)(&local_50,uVar7);
      local_14 = 7;
      if (((local_f0 != (float *)0x0) &&
          (cVar3 = (**(code **)((int)*local_f0 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)();
      }
      in_ECX = local_f8;
      local_14 = 0xffffffff;
      local_f8[0x159] = 0x3f800000;
      local_f8[0x156] = 0;
      local_f8[0x157] = 0;
      local_f8[0x158] = 0;
      local_f8[0x159] = 0x3f333333;
      local_f8[0x15e] = (int)(local_50 * 0.9);
      local_f8[0x15f] = (int)(local_4c * 0.9);
      local_f8[0x160] = (int)((float)local_48 * 0.9);
      FUN_004073d0();
    }
    iVar6 = DAT_00c71678;
    if ((uint)(*(int *)(DAT_00c71678 + 0x264f8) + in_ECX[8]) % 0x1e < 2) {
      local_cc = (float *)(((float)in_ECX[0xd0] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5);
      local_c4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
      local_dc = (float *)((float)local_c4 *
                           (((float)in_ECX[0xcf] - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) +
                          0.5);
      dVar24 = floor((double)(float)local_dc);
      local_f8 = (int *)((float)dVar24 / (float)local_c4);
      local_dc = (float *)((float)local_c4 * (float)local_cc + 0.5);
      dVar24 = floor((double)(float)local_dc);
      local_c4 = (float *)((float)dVar24 / (float)local_c4);
      local_cc = *(float **)(*(int *)(iVar6 + 0x18300) + 0x11fc);
      local_dc = *(float **)(*(int *)(iVar6 + 0x18300) + 0x1200);
      FUN_0041c770();
      local_14 = 8;
      (**(code **)(*local_d4 + 0x2c))
                (&local_50,(int)((float)local_f8 - (float)local_cc),
                 (int)((float)local_c4 - (float)local_dc));
      local_14 = 9;
      if (((local_d0 != (float *)0x0) &&
          (cVar3 = (**(code **)((int)*local_d0 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)();
      }
      local_14 = 0xffffffff;
      in_ECX[0x159] = (int)((0.7 - (float)in_ECX[0x159]) * 0.3 + (float)in_ECX[0x159]);
      in_ECX[0x160] =
           (int)(((float)local_48 * 0.9 - (float)in_ECX[0x160]) * 0.5 + (float)in_ECX[0x160]);
      in_ECX[0x15f] = (int)((local_4c * 0.9 - (float)in_ECX[0x15f]) * 0.5 + (float)in_ECX[0x15f]);
      in_ECX[0x15e] = (int)((local_50 * 0.9 - (float)in_ECX[0x15e]) * 0.5 + (float)in_ECX[0x15e]);
    }
    local_94 = in_ECX[0x3c];
    iStack_90 = in_ECX[0x3d];
    iStack_8c = in_ECX[0x3e];
    iStack_88 = in_ECX[0x3f];
    local_6c = in_ECX[0x46];
    local_84 = in_ECX[0x40];
    iStack_80 = in_ECX[0x41];
    iStack_7c = in_ECX[0x42];
    iStack_78 = in_ECX[0x43];
    local_74 = *(undefined8 *)(in_ECX + 0x44);
    FUN_006832e0(local_124,&local_94,in_ECX + 0x156,0x3dcccccd);
    if (in_ECX + 0x3c != local_124) {
      in_ECX[0x3c] = 0x3c23d70a;
      in_ECX[0x3d] = 0x3c23d70a;
      in_ECX[0x3e] = 0x3c23d70a;
      in_ECX[0x3f] = 0x3f800000;
      in_ECX[0x40] = local_114;
      in_ECX[0x41] = iStack_110;
      in_ECX[0x42] = iStack_10c;
      in_ECX[0x43] = iStack_108;
      *(undefined8 *)(in_ECX + 0x44) = local_104;
      in_ECX[0x46] = local_fc;
    }
  }
  iVar6 = DAT_00c71678;
  uVar5 = in_ECX[0x150];
  if (((int)uVar5 < 1) || (in_ECX[0xb] == 100)) {
    cVar3 = FUN_00665c60();
    if (cVar3 != '\0') {
      iVar14 = in_ECX[0xca];
      uVar5 = *(int *)(iVar6 + 0x264f8) - iVar14;
      if (0x96 < (int)uVar5) {
        uVar5 = uVar5 & 0x80000001;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
        }
        if (uVar5 == 1) {
          FUN_00682ed0();
          local_74 = 0;
          local_94 = 0;
          iStack_90 = 0;
          iStack_8c = 0;
          iStack_88 = 0;
          local_6c = 0;
          (**(code **)(*in_ECX + 0x3c))(&local_94,1,0xff,0,1);
          iVar14 = in_ECX[0xca];
        }
      }
      if (0xd2 < *(int *)(DAT_00c71678 + 0x264f8) - iVar14) {
LAB_006e42ba:
        (**(code **)(*in_ECX + 0x28))();
        ExceptionList = local_1c;
        return;
      }
    }
  }
  else if ((int)uVar5 < 0x1e) {
    uVar5 = uVar5 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if (uVar5 == 1) {
      FUN_00682ed0();
      local_48 = (float *)0x0;
      local_44 = (float *)0x0;
      local_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      local_40 = (float *)0x0;
      (**(code **)(*in_ECX + 0x3c))(&local_68,1,0xff,0,1);
    }
  }
  if ((in_ECX[0xb] == 0x14) && (in_ECX[0xc] == 6)) {
    FUN_00452bf0();
    local_bd = FUN_0040cae0("Touched",7);
    FUN_0040d040();
    if (local_bd != '\0') {
      if ((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040add0(), cVar3 != '\0')) {
        local_c4 = (float *)0xe7;
        FUN_00956780();
        FUN_0092dc30(local_c4,0x3f000000,2,0,0x3f800000,0);
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380(&DAT_00b1bc54,0);
      }
    }
  }
  if (0 < in_ECX[0x153]) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
LAB_006e6519:
      in_ECX[0x153] = in_ECX[0x153] + -1;
    }
    else {
      pbVar10 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      pcVar13 = "Appear";
      do {
        bVar4 = *pbVar10;
        bVar19 = bVar4 < (byte)*pcVar13;
        if (bVar4 != *pcVar13) {
LAB_006e64d7:
          uVar5 = -(uint)bVar19 | 1;
          goto LAB_006e64dc;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar10[1];
        bVar19 = bVar4 < (byte)pcVar13[1];
        if (bVar4 != pcVar13[1]) goto LAB_006e64d7;
        pbVar10 = pbVar10 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar4 != 0);
      uVar5 = 0;
LAB_006e64dc:
      if (uVar5 != 0) {
        pbVar10 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pcVar13 = "AppearFast";
        do {
          bVar4 = *pbVar10;
          bVar19 = bVar4 < (byte)*pcVar13;
          if (bVar4 != *pcVar13) {
LAB_006e6510:
            uVar5 = -(uint)bVar19 | 1;
            goto LAB_006e6515;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar10[1];
          bVar19 = bVar4 < (byte)pcVar13[1];
          if (bVar4 != pcVar13[1]) goto LAB_006e6510;
          pbVar10 = pbVar10 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar4 != 0);
        uVar5 = 0;
LAB_006e6515:
        if (uVar5 != 0) goto LAB_006e6519;
      }
    }
  }
  if (in_ECX[0xb] == 0x154) {
    local_dc = (float *)in_ECX[0xf1];
    if ((local_dc == (float *)0x0) || (local_dc[10] != 1.4013e-45)) {
      local_dc = (float *)FUN_00417870();
    }
    if (in_ECX[0x161] == 1) {
      FUN_0040a380(&DAT_00b1d644,0);
      uVar5 = 0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        do {
          iVar14 = FUN_009b92c0();
          iVar6 = DAT_00c71678;
          uVar5 = uVar5 + 1;
          piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
          *(float *)(iVar14 + 0x360) = DAT_00c7b640;
          *(float *)(iVar14 + 0x364) = DAT_00c7b644;
          *(undefined1 *)(iVar14 + 0x410) = 0;
        } while (uVar5 < (uint)(*(int *)(iVar6 + 0x1baac) - *piVar8 >> 2));
      }
      in_ECX[0x5b] = in_ECX[0x5b] | 0x1000;
      in_ECX[0x161] = in_ECX[0x161] + 1;
      in_ECX[0x5a] = in_ECX[0x5a];
      in_ECX[0x62] = 0;
      local_dc[0x6c7] = DAT_00c7b640;
      local_dc[0x6c8] = DAT_00c7b644;
      FUN_006fdc10(0,4,local_dc);
      iVar6 = FUN_006f9d20();
      if ((((iVar6 != 3) && (iVar6 != 4)) && (iVar6 != 5)) && ((iVar6 != 9 && (iVar6 != 0xc)))) {
        FUN_009568e0(0x433,2,0,0x3f800000);
      }
    }
    else if (in_ECX[0x161] == 2) {
      iVar6 = FUN_0040a780();
      if ((iVar6 == 6) &&
         (((iVar6 = FUN_006f9d20(), iVar6 == 3 || (iVar6 == 4)) ||
          ((iVar6 == 5 || ((iVar6 == 9 || (iVar6 == 0xc)))))))) {
        FUN_006f9770();
        ExceptionList = local_1c;
        return;
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x161] = in_ECX[0x161] + 1;
        local_c4 = (float *)0x41c;
        FUN_00956780();
        FUN_0092dc30(local_c4,0x3f800000,2,0,0x3f800000,0);
        pfVar15 = local_dc;
        FUN_007abe20();
        fVar20 = (float)in_ECX[0xd0];
        pfVar15[0x6c7] = (float)in_ECX[0xcf] + 0.0;
        pfVar15[0x6c8] = fVar20 + 20.0;
      }
    }
  }
  if (in_ECX[0xb] != 0x172) goto LAB_006e686a;
  iVar6 = in_ECX[0xf1];
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0x28) != 1)) {
    in_ECX[0x161] = 0;
    goto LAB_006e686a;
  }
  if (in_ECX[0x161] == 1) {
    *(undefined4 *)(iVar6 + 0x188) = 0;
    *(undefined1 *)(iVar6 + 0x410) = 0;
    FUN_007ab130(in_ECX + 0x12,1,"Pickup");
    in_ECX[0x161] = in_ECX[0x161] + 1;
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    goto LAB_006e686a;
  }
  if (in_ECX[0x161] != 2) goto LAB_006e686a;
  if (*(char *)(iVar6 + 0x139a) == '\0') {
LAB_006e67da:
    cVar3 = FUN_007bf490();
    if (cVar3 != '\0') goto LAB_006e686a;
  }
  else {
    if (*(int *)(iVar6 + 0x450) == 0) {
      local_c4 = (float *)0x0;
    }
    else {
      local_c4 = *(float **)(*(int *)(iVar6 + 0x450) + 0x30);
    }
    puVar12 = (undefined1 *)FUN_0040a780();
    if (puVar12 != (undefined1 *)((int)local_c4 + -1)) goto LAB_006e67da;
  }
  iVar14 = DAT_00c71678;
  *(undefined4 *)(iVar6 + 0x188) = 4;
  if (((*(int *)(iVar14 + 0x26630) == 0) || (iVar6 = FUN_006f9d20(), iVar6 == 0xff)) || (iVar6 == 0)
     ) {
    FUN_00704f20();
  }
  else {
    FUN_006f9770();
  }
LAB_006e686a:
  if ((((in_ECX[0xb] == 0x36) && (in_ECX[0xc] != 0)) &&
      ((in_ECX[0x153] < 1 && ((in_ECX[0x62] != 0 && (cVar3 = FUN_0044bfb0(), cVar3 == '\0')))))) &&
     (iVar6 = FUN_00703950(), fVar21 = (float)in_ECX[0xcf] - *(float *)(iVar6 + 0x33c),
     fVar20 = (float)in_ECX[0xd0] - *(float *)(iVar6 + 0x340),
     fVar20 * fVar20 + fVar21 * fVar21 < 2500.0)) {
    FUN_006e30a0(in_ECX[10],0x34,in_ECX[0xc],0,0,0);
    FUN_0040a380("Appear",0);
    if (in_ECX[0x1f] != 0) {
      FUN_00408e00();
    }
    in_ECX[0x62] = 4;
    FUN_009568e0(0xcd,2,0,0x3f800000);
  }
  FUN_00862fe0();
  ExceptionList = local_1c;
  return;
}

