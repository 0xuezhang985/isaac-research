/* Static decompiler output; not original source. Address 0x0097baa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0097baa0(void)

{
  float *pfVar1;
  float *pfVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  char cVar6;
  undefined1 uVar7;
  short sVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  uint uVar12;
  byte *****pppppbVar13;
  undefined4 uVar14;
  int *in_ECX;
  byte ****ppppbVar15;
  uint *puVar16;
  bool bVar17;
  float fVar18;
  byte *****pppppbVar19;
  byte ******ppppppbVar20;
  undefined1 *puVar21;
  float fVar22;
  int local_c4 [3];
  float fStack_b8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  char local_98 [4];
  int local_94;
  float local_90;
  byte ****local_8c;
  int *local_88;
  float local_84;
  float local_80;
  byte ****local_7c [3];
  float local_70;
  byte ****local_6c [2];
  int local_64;
  byte ****local_60;
  char local_59;
  byte ****local_58;
  byte *****local_54;
  undefined1 local_50 [16];
  byte *****local_40 [2];
  undefined1 local_38 [12];
  uint local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0cbe8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_88 = in_ECX;
  FUN_00973a50(local_24);
  if (((char)in_ECX[0x117] != '\0') || (*(char *)((int)in_ECX + 0x515) == '\0')) {
    in_ECX[0x10e] = in_ECX[0x10a];
    in_ECX[0x10f] = in_ECX[0x10b];
    in_ECX[0x110] = in_ECX[0x10c];
    in_ECX[0x111] = in_ECX[0x10d];
  }
  if ((((*(char *)((int)in_ECX + 0x173) == '\0') && (*(char *)((int)in_ECX + 0x175) == '\0')) &&
      (in_ECX[0xb] != 8)) && (((char)in_ECX[0x117] != '\0' || (iVar9 = FUN_006ac760(), iVar9 != 0)))
     ) {
    local_59 = '\x01';
    if (in_ECX[0x14b] == 0) {
      in_ECX[0x149] = in_ECX[0x148];
    }
  }
  else {
    local_59 = '\0';
  }
  if ((*(char *)((int)in_ECX + 0x175) == '\0') && (in_ECX[0xc] == 1)) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  }
  in_ECX[300] = in_ECX[299];
  in_ECX[0x11a] = in_ECX[0xcf];
  in_ECX[0x11b] = in_ECX[0xd0];
  in_ECX[0x11c] = DAT_00c7b640;
  in_ECX[0x11d] = DAT_00c7b644;
  local_58 = (byte ****)in_ECX[0x12f];
  iVar9 = in_ECX[0xef];
  local_60 = (byte ****)0x3f800000;
  local_84 = 1.0;
  if ((iVar9 != 0) && (*(int *)(iVar9 + 0x28) == 3)) {
    local_58 = (byte ****)((float)local_58 * 0.75);
  }
  local_64 = in_ECX[0xf2];
  if ((local_64 != 0) && (*(int *)(local_64 + 0x28) != 1)) {
    local_64 = 0;
  }
  pppppbVar19 = (byte *****)local_58;
  piVar10 = (int *)FUN_00417170(&DAT_00c34890);
  if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
    fVar18 = (float)in_ECX[0xe9] * 0.1;
    FUN_0041d520();
    pppppbVar19 = (byte *****)(fVar18 * 20.0 + (float)local_58);
    local_58 = (byte ****)pppppbVar19;
  }
  if ((in_ECX[0xc] == 3) && (iVar9 == local_64)) {
LAB_0097bdfd:
    if ((iVar9 != 0) && (*(char *)(iVar9 + 0x173) == '\0')) goto LAB_0097c1af;
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      in_ECX[0x116] = 0;
      goto LAB_0097c1af;
    }
LAB_0097c1bc:
    if (in_ECX[0xb] == 2) {
      iVar9 = in_ECX[0x1f];
      if ((iVar9 == 0) || (*(char *)(iVar9 + 0x34) == '\0')) {
        if (in_ECX[0x1f] == 0) {
          puVar21 = &DAT_bf800000;
        }
        else {
          puVar21 = (undefined1 *)in_ECX[0x22];
        }
        local_84 = (float)puVar21 * 0.2 + (float)local_60;
      }
      else {
        FUN_00452bf0(local_40);
        local_14 = 0;
        FUN_004997f0(&DAT_00b61844,4);
        local_54 = (byte *****)local_40;
        if (0xf < local_2c) {
          local_54 = local_40[0];
        }
        pbVar11 = (byte *)in_ECX[0x1f];
        if (pbVar11 == (byte *)0x0) {
LAB_0097c25f:
          cVar6 = FUN_0040a5d0(local_54,1);
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
            in_ECX = local_88;
          }
        }
        else {
          ppppppbVar20 = (byte ******)local_54;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar11 = *(byte **)pbVar11;
          }
          do {
            bVar3 = *pbVar11;
            bVar17 = bVar3 < *(byte *)ppppppbVar20;
            if (bVar3 != *(byte *)ppppppbVar20) {
LAB_0097c244:
              uVar12 = -(uint)bVar17 | 1;
              goto LAB_0097c249;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar11[1];
            bVar17 = bVar3 < *(byte *)((int)ppppppbVar20 + 1);
            if (bVar3 != *(byte *)((int)ppppppbVar20 + 1)) goto LAB_0097c244;
            pbVar11 = pbVar11 + 2;
            ppppppbVar20 = (byte ******)((int)ppppppbVar20 + 2);
          } while (bVar3 != 0);
          uVar12 = 0;
LAB_0097c249:
          if ((uVar12 != 0) ||
             ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
          goto LAB_0097c25f;
        }
        local_14 = 0xffffffff;
        if (0xf < local_2c) {
          uVar12 = local_2c + 1;
          ppppppbVar20 = (byte ******)local_40[0];
          if (0xfff < uVar12) {
            ppppppbVar20 = (byte ******)local_40[0][-1];
            uVar12 = local_2c + 0x24;
            if ((byte *)0x1f < (byte *)((int)local_40[0] + (-4 - (int)ppppppbVar20))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(ppppppbVar20,uVar12);
        }
        iVar9 = in_ECX[0x1f];
      }
      if ((iVar9 != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_0097c301;
    }
    (**(code **)(*in_ECX + 0x28))();
  }
  else {
    piVar10 = (int *)FUN_00417170(&DAT_00c34b30);
    if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
      if (local_64 == 0) {
        local_54 = (byte *****)0x0;
      }
      else {
        fVar18 = (float)in_ECX[0xd0] - *(float *)(local_64 + 0x340);
        fVar22 = (float)in_ECX[0xcf] - *(float *)(local_64 + 0x33c);
        ppppppbVar20 = (byte ******)(fVar18 * fVar18 + fVar22 * fVar22);
        FUN_00435a50();
        local_54 = (byte *****)ppppppbVar20;
      }
      local_7c[0] = (byte ****)0x43fa0000;
      ppppppbVar20 = (byte ******)local_7c;
      if ((float)local_54 <= 500.0) {
        ppppppbVar20 = &local_54;
      }
      pppppbVar19 = (byte *****)(((float)*ppppppbVar20 * 50.0) / 500.0 + (float)local_58);
      local_58 = (byte ****)pppppbVar19;
    }
    fVar18 = 500.0;
    piVar10 = (int *)FUN_00417170(&DAT_00c34c40);
    if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
      if (local_64 == 0) {
        local_54 = (byte *****)0x0;
      }
      else {
        fVar18 = (float)in_ECX[0xd0] - *(float *)(local_64 + 0x340);
        fVar22 = (float)in_ECX[0xcf] - *(float *)(local_64 + 0x33c);
        ppppppbVar20 = (byte ******)(fVar18 * fVar18 + fVar22 * fVar22);
        FUN_00435a50();
        fVar18 = 500.0;
        local_54 = (byte *****)ppppppbVar20;
      }
      local_7c[0] = (byte ****)0x43fa0000;
      ppppppbVar20 = (byte ******)local_7c;
      if ((float)local_54 <= fVar18) {
        ppppppbVar20 = &local_54;
      }
      pppppbVar19 = (byte *****)
                    ((float)local_58 + ((float)local_60 - (float)*ppppppbVar20 / fVar18) * 50.0);
      local_58 = (byte ****)pppppbVar19;
    }
    if (in_ECX[0xc] != 2) {
      local_58 = (byte ****)pppppbVar19;
      if (in_ECX[0xc] != 3) goto LAB_0097c3ac;
      goto LAB_0097bdfd;
    }
    iVar9 = *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca];
    pppppbVar19 = (byte *****)local_58;
    if (iVar9 < 10) {
      local_54 = (byte *****)((float)local_60 - (float)iVar9 / 10.0);
      fVar18 = (float)local_54 * 3.1415927;
      FUN_0041d520();
      local_7c[0] = (byte ****)0x40a00000;
      local_54 = (byte *****)
                 (((float)local_60 -
                  ((float)local_54 * (float)local_54 * (float)local_54 - fVar18 * (float)local_54))
                 * (float)local_58);
      ppppppbVar20 = &local_54;
      if ((float)local_54 <= 5.0) {
        ppppppbVar20 = (byte ******)local_7c;
      }
      pppppbVar19 = *ppppppbVar20;
      if ((float)local_58 < (float)pppppbVar19) {
        local_84 = (float)pppppbVar19 / (float)local_58;
        pppppbVar19 = (byte *****)local_58;
      }
    }
    local_58 = (byte ****)pppppbVar19;
    pfVar1 = (float *)(in_ECX + 0xcf);
    FUN_00812f50(&local_70,pfVar1,local_58,local_58,local_58);
    piVar10 = (int *)FUN_00417170(&DAT_00c34b80);
    if ((*piVar10 == 0 && piVar10[1] == 0) && (piVar10[2] == 0 && piVar10[3] == 0)) {
      piVar10 = (int *)FUN_00417170(&DAT_00c348d0);
      if ((*piVar10 == 0 && piVar10[1] == 0) && (piVar10[2] == 0 && piVar10[3] == 0)) {
        local_7c[0] = (byte ****)(local_70 - *pfVar1);
        local_54 = (byte *****)((float)local_6c[0] - (float)in_ECX[0xd0]);
        fVar18 = (float)local_7c[0] * (float)local_7c[0] + (float)local_54 * (float)local_54;
        FUN_00435a50();
        if (0.0 < fVar18) {
          local_7c[0] = (byte ****)((float)local_7c[0] * ((float)local_60 / fVar18));
          local_54 = (byte *****)((float)local_54 * ((float)local_60 / fVar18));
        }
        local_8c = (byte ****)in_ECX[0xd8];
        local_6c[0] = (byte ****)in_ECX[0xd9];
        fVar18 = (float)local_8c * (float)local_8c + (float)local_6c[0] * (float)local_6c[0];
        FUN_00435a50();
        pppppbVar19 = (byte *****)local_8c;
        pppppbVar13 = (byte *****)local_6c[0];
        if (0.0 < fVar18) {
          pppppbVar19 = (byte *****)((float)in_ECX[0xd8] * ((float)local_60 / fVar18));
          pppppbVar13 = (byte *****)((float)in_ECX[0xd9] * ((float)local_60 / fVar18));
        }
        if (((float)local_7c[0] * (float)pppppbVar19 + (float)local_54 * (float)pppppbVar13 < -0.75)
           && (in_ECX[0x116] == 0)) {
          in_ECX[0x116] = 5;
        }
      }
    }
    else {
      pfVar2 = (float *)(in_ECX + 0xd8);
      if (((local_70 < *pfVar1) && (fVar18 = *pfVar2, 0.0 < fVar18)) ||
         ((*pfVar1 < local_70 && (fVar18 = *pfVar2, fVar18 < 0.0)))) {
        *pfVar1 = local_70;
        *pfVar2 = fVar18 * -1.0;
        puVar16 = (uint *)FUN_00592200(local_38);
        in_ECX[0x10a] = in_ECX[0x10a] & *puVar16;
        in_ECX[0x10b] = in_ECX[0x10b] & puVar16[1];
        in_ECX[0x10c] = in_ECX[0x10c] & puVar16[2];
        in_ECX[0x10d] = in_ECX[0x10d] & puVar16[3];
        in_ECX[0x112] = in_ECX[0x112] | DAT_00c34b80;
        in_ECX[0x113] = in_ECX[0x113] | DAT_00c34b84;
        in_ECX[0x114] = in_ECX[0x114] | DAT_00c34b88;
        in_ECX[0x115] = in_ECX[0x115] | DAT_00c34b8c;
      }
      pfVar1 = (float *)(in_ECX + 0xd9);
      if ((((float)local_6c[0] < (float)in_ECX[0xd0]) && (fVar18 = *pfVar1, 0.0 < fVar18)) ||
         (((float)in_ECX[0xd0] < (float)local_6c[0] && (fVar18 = *pfVar1, fVar18 < 0.0)))) {
        in_ECX[0xd0] = (int)local_6c[0];
        *pfVar1 = fVar18 * -1.0;
        puVar16 = (uint *)FUN_00592200(local_38);
        in_ECX[0x10a] = in_ECX[0x10a] & *puVar16;
        in_ECX[0x10b] = in_ECX[0x10b] & puVar16[1];
        in_ECX[0x10c] = in_ECX[0x10c] & puVar16[2];
        in_ECX[0x10d] = in_ECX[0x10d] & puVar16[3];
        in_ECX[0x112] = in_ECX[0x112] | DAT_00c34b80;
        in_ECX[0x113] = in_ECX[0x113] | DAT_00c34b84;
        in_ECX[0x114] = in_ECX[0x114] | DAT_00c34b88;
        in_ECX[0x115] = in_ECX[0x115] | DAT_00c34b8c;
      }
    }
LAB_0097c1af:
    if (*(char *)((int)in_ECX + 0x173) != '\0') goto LAB_0097c1bc;
  }
LAB_0097c301:
  ppppbVar15 = (byte ****)in_ECX[0x116];
  pppppbVar19 = (byte *****)(in_ECX + 0x116);
  if ((0 < (int)ppppbVar15) && (*(char *)((int)in_ECX + 0x175) == '\0')) {
    if ((in_ECX[0xb] != 2) && (in_ECX[0xc] == 2)) {
      local_84 = (float)(5 - (int)ppppbVar15) * 0.2 + (float)local_60;
      FUN_004073d0(in_ECX + 0x6e);
      ppppbVar15 = *pppppbVar19;
      local_6c[0] = (byte ****)0x5;
      pppppbVar13 = local_6c;
      if ((int)ppppbVar15 < 5) {
        pppppbVar13 = pppppbVar19;
      }
      in_ECX[0x3f] = (int)(((float)(int)*pppppbVar13 * (float)in_ECX[0x3f]) / 5.0);
    }
    *pppppbVar19 = (byte ****)((int)ppppbVar15 + -1);
    if ((int)ppppbVar15 + -1 < 1) {
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
    }
  }
LAB_0097c3ac:
  local_54 = (byte *****)0x3e99999a;
  if (in_ECX[0xc] == 3) {
    iVar9 = in_ECX[0xef];
    if ((iVar9 != 0) && ((char)in_ECX[0x139] == '\0')) {
      fVar18 = *(float *)(iVar9 + 0x340);
      in_ECX[0xcf] = (int)(*(float *)(iVar9 + 0x33c) + (float)in_ECX[0x104]);
      in_ECX[0xd0] = (int)(fVar18 + (float)in_ECX[0x105]);
      iVar9 = *(int *)(in_ECX[0xef] + 0x364);
      in_ECX[0xd8] = *(int *)(in_ECX[0xef] + 0x360);
      in_ECX[0xd9] = iVar9;
    }
    iVar9 = in_ECX[0xb];
    if ((((iVar9 == 1) || (iVar9 == 9)) || (iVar9 == 0xb)) || (iVar9 == 0xe)) {
      local_6c[0] = (byte ****)0x14;
      pppppbVar19 = local_6c;
      if (in_ECX[0x116] < 0x14) {
        pppppbVar19 = (byte *****)(in_ECX + 0x116);
      }
      local_c4[0] = 0x3f800000;
      local_c4[1] = 0x3f800000;
      local_c4[2] = 0x3f800000;
      local_a4 = 0;
      uStack_a0 = 0;
      local_9c = 0;
      fStack_b8 = (float)(int)*pppppbVar19 / 20.0;
      if (in_ECX + 0x3c != local_c4) {
        in_ECX[0x40] = 0;
        in_ECX[0x41] = 0;
        in_ECX[0x42] = 0;
        in_ECX[0x43] = 0;
        in_ECX[0x3c] = 0x3f800000;
        in_ECX[0x3d] = 0x3f800000;
        in_ECX[0x3e] = 0x3f800000;
        in_ECX[0x3f] = (int)fStack_b8;
        in_ECX[0x44] = 0;
        in_ECX[0x45] = 0;
        in_ECX[0x46] = 0;
      }
    }
  }
  else {
    pppppbVar19 = (byte *****)local_58;
    piVar10 = (int *)FUN_00417170(&DAT_00c348d0);
    if ((*piVar10 == 0 && piVar10[1] == 0) && (piVar10[2] == 0 && piVar10[3] == 0)) {
      FUN_00812f50(&local_70,in_ECX + 0xcf,pppppbVar19,pppppbVar19,pppppbVar19);
      in_ECX[0xcf] = (int)local_70;
      in_ECX[0xd0] = (int)local_6c[0];
    }
    else if (*(char *)((int)in_ECX + 0x175) == '\0') {
      local_6c[0] = (byte ****)in_ECX[0xcf];
      pfVar1 = (float *)(in_ECX + 0xcf);
      local_8c = (byte ****)in_ECX[0xd0];
      FUN_008131e0(&local_80,pfVar1,0xc3480000,0xc3480000,0xc3480000);
      *pfVar1 = local_80;
      in_ECX[0xd0] = (int)local_7c[0];
      if ((*pfVar1 != (float)local_6c[0]) || ((float)in_ECX[0xd0] != (float)local_8c)) {
        local_54 = (byte *****)local_60;
        if ((in_ECX[0xc] == 2) && (in_ECX[0x116] == 0)) {
          in_ECX[0x116] = 0x2d;
        }
      }
    }
  }
  if (((in_ECX[0xb] == 2) || (in_ECX[0xb] == 10)) && (iVar9 = in_ECX[0xf0], iVar9 != 0)) {
    fVar18 = (float)in_ECX[0xcf];
    pppppbVar19 = (byte *****)in_ECX[0xd0];
    if (((*(char *)((int)in_ECX + 0x175) == '\0') &&
        (piVar10 = (int *)FUN_00417170(&DAT_00c348d0), *piVar10 == 0 && piVar10[1] == 0)) &&
       ((piVar10[2] == 0 && piVar10[3] == 0 && (in_ECX[0xc] != 3)))) {
      local_70 = (float)in_ECX[0xdb] * (float)in_ECX[0xd8] + fVar18;
      local_6c[0] = (byte ****)((float)in_ECX[0xdb] * (float)in_ECX[0xd9] + (float)pppppbVar19);
      FUN_00812f50(&local_90,&local_70,local_58,local_58,local_58);
      iVar9 = in_ECX[0xf0];
      pppppbVar19 = (byte *****)local_8c;
      fVar18 = local_90;
    }
    if (in_ECX[0xc] == 2) {
      pppppbVar19 = (byte *****)((float)pppppbVar19 - (float)in_ECX[0xd9]);
      fVar18 = fVar18 - (float)in_ECX[0xd8];
    }
    *(float *)(iVar9 + 0x33c) = fVar18;
    *(byte ******)(iVar9 + 0x340) = pppppbVar19;
    (**(code **)(*(int *)in_ECX[0xf0] + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
    iVar9 = in_ECX[0xf0];
    *(int *)(iVar9 + 0x34c) = in_ECX[0xd3];
    *(int *)(iVar9 + 0x350) = in_ECX[0xd4];
  }
  piVar10 = (int *)FUN_00417170(&DAT_00c34ba0);
  if ((*piVar10 == 0 && piVar10[1] == 0) && (piVar10[2] == 0 && piVar10[3] == 0)) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  FUN_009a0850(in_ECX + 0xcf,uVar14,in_ECX[0xef]);
  FUN_0099e360();
  FUN_009a0de0();
  piVar10 = (int *)FUN_00417170(&DAT_00c34870);
  if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
    if ((in_ECX[0xef] == 0) || (*(int *)(in_ECX[0xef] + 0x28) != 8)) {
      if (local_64 != 0) {
        FUN_007c2d50(10);
      }
    }
    else {
      pppppbVar19 = (byte *****)((float)*(int *)(DAT_00c71678 + 0x264f8) * 1.6);
      local_6c[0] = (byte ****)pppppbVar19;
      if (local_64 != 0) {
        FUN_007c2d50(10);
        local_60 = (byte ****)pppppbVar19;
      }
    }
    FUN_0099ec00();
  }
  *(undefined1 *)((int)in_ECX + 0x516) = 0;
  if (in_ECX[0x61] != 0) {
    local_70 = (float)in_ECX[0xd3] * 0.8;
    local_6c[0] = (byte ****)((float)in_ECX[0xd4] * 0.8);
    uVar7 = FUN_009a0520(&local_70,in_ECX[0x61]);
    *(undefined1 *)((int)in_ECX + 0x516) = uVar7;
  }
  if (local_59 == '\0') {
    if ((((*(char *)((int)in_ECX + 0x173) == '\0') && (*(char *)((int)in_ECX + 0x175) == '\0')) &&
        (in_ECX[0xb] == 8)) && (iVar9 = FUN_006ac760(), iVar9 != 0)) {
      FUN_0041a790(local_98,in_ECX + 0xcf,8);
      local_14 = 1;
      local_54 = (byte *****)0x0;
      if ((byte *****)local_8c != (byte *****)0x0) {
        do {
          pppppbVar19 = local_54;
          cVar6 = FUN_006ac560(0);
          if ((cVar6 != '\0') &&
             (cVar6 = FUN_006a8fa0(*(undefined4 *)(local_94 + (int)pppppbVar19 * 4)), cVar6 == '\0')
             ) {
            pcVar4 = *(code **)(**(int **)(local_94 + (int)pppppbVar19 * 4) + 0x20);
            FUN_00431310(local_88);
            (*pcVar4)(local_88[0xe2],0,0,local_50,0x1e);
            in_ECX = local_88;
            pppppbVar19 = local_54;
          }
          local_54 = (byte *****)((int)pppppbVar19 + 1);
        } while (local_54 < local_8c);
      }
      local_14 = 0xffffffff;
      if (local_98[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar16 = &DAT_00c7f618;
        }
        else {
          puVar16 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_94 != 0) {
          uVar5 = *(uint *)(local_94 + -4);
          uVar12 = *puVar16;
          *puVar16 = *puVar16 - uVar5;
          puVar16[1] = puVar16[1] - (uint)(uVar12 < uVar5);
          free((void *)(local_94 + -4));
        }
        local_14 = 0xffffffff;
      }
    }
  }
  else {
    FUN_009737b0();
  }
  local_6c[0] = (byte ****)in_ECX[0x151];
  sVar8 = fdclass(local_6c[0]);
  if ((sVar8 < 1) || (*(char *)((int)in_ECX + 0x516) != '\0')) {
    bVar17 = true;
  }
  else {
    bVar17 = false;
  }
  if ((local_59 != '\0') && (bVar17)) {
    FUN_0096d3f0(in_ECX + 0x152,in_ECX + 0x154);
  }
  ExceptionList = local_1c;
  return;
}

