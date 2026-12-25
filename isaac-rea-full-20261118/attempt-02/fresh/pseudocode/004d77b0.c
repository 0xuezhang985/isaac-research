/* Static decompiler output; not original source. Address 0x004d77b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d77b0(void)

{
  byte *pbVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 uVar11;
  int *piVar12;
  byte bVar13;
  int *in_ECX;
  int iVar14;
  char *pcVar15;
  byte *pbVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  undefined8 uVar24;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined8 local_8c;
  char local_80 [4];
  int local_7c;
  float local_74;
  int local_70;
  float local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af395d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
  fVar18 = (float)in_ECX[0xd8];
  fVar22 = 0.0;
  fVar21 = (float)in_ECX[0xd9];
  local_60 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  iVar6 = in_ECX[0x2d9];
  local_68 = iVar7;
  local_58 = fVar18;
  local_24 = uVar5;
  if (iVar6 == 0) {
    uVar9 = in_ECX[0xfb];
    local_8c = 0xb00000001;
    local_54 = 2.24208e-44;
    if (-1 < in_ECX[0xcb]) {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    if ((in_ECX[0xb] == 10) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = in_ECX[0x5b];
      local_5c = 0.0;
      puStack_20 = &stack0xfffffffc;
      puVar3 = &stack0xfffffffc;
      if (in_ECX[0xc] != 0) {
        do {
          puStack_20 = puVar3;
          if (uVar9 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          uVar9 = uVar9 >> ((byte)local_8c & 0x1f) ^ uVar9;
          bVar13 = (byte)((ulonglong)local_8c >> 0x20);
          uVar9 = uVar9 << (bVar13 & 0x1f) ^ uVar9;
          uVar9 = uVar9 >> (SUB41(local_54,0) & 0x1f) ^ uVar9;
          local_60 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) *
                     2.3283062e-10 * 38.0 - 19.0;
          if (uVar9 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          uVar9 = uVar9 >> ((byte)local_8c & 0x1f) ^ uVar9;
          uVar9 = uVar9 << (bVar13 & 0x1f) ^ uVar9;
          uVar9 = uVar9 >> (SUB41(local_54,0) & 0x1f) ^ uVar9;
          local_9c = local_60 + (float)in_ECX[0xd0];
          local_a0 = ((float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) *
                      2.3283062e-10 * 38.0 - 19.0) + (float)in_ECX[0xcf];
          uVar11 = FUN_006eef60(uVar5);
          piVar12 = (int *)FUN_00428b20(in_ECX[10],0,&local_a0,&DAT_00c7b640,0,0,uVar11);
          piVar12[0x5a] = piVar12[0x5a] & 0xfffffffb;
          piVar12[0x5b] = piVar12[0x5b];
          (**(code **)(*piVar12 + 0xc))();
          local_5c = (float)((int)local_5c + 1);
          puVar3 = puStack_20;
        } while ((uint)local_5c < (uint)in_ECX[0xc]);
      }
      goto LAB_004d88cf;
    }
    in_ECX[0x2d9] = 3;
    iVar7 = FUN_006eef60(uVar5);
    fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar21 = fVar21 + fVar21;
    local_60 = fVar21;
    FUN_0041d540();
    fVar18 = local_60;
    local_5c = fVar21;
    FUN_0041d520();
    in_ECX[0x106] = (int)local_5c;
    in_ECX[0x107] = (int)fVar18;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar9 = uVar9 >> ((byte)local_8c & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)((ulonglong)local_8c >> 0x20) & 0x1f) ^ uVar9;
    in_ECX[0x10f] = (uVar9 >> (SUB41(local_54,0) & 0x1f) ^ uVar9) % 0x1e + 10;
    fVar21 = (float)in_ECX[0x107];
    fVar18 = (float)in_ECX[0x106];
    goto LAB_004d7981;
  }
  local_54 = fVar21;
  if (iVar6 == 3) {
    if ((*(int *)(iVar7 + 8) == 0x10) && (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 2)) {
      in_ECX[0x10f] = 0;
    }
    if ((char)in_ECX[100] == '\0') {
      iVar6 = in_ECX[0x10f];
    }
    else {
      iVar6 = 0;
    }
    if ((((in_ECX[0x5a] & 0xb00U) != 0) || (in_ECX[0x3ce] != 0)) && (5 < iVar6)) {
      iVar6 = 5;
    }
    in_ECX[0x10f] = iVar6 - (int)local_60;
    if (in_ECX[0x2f1] == 0) {
      if ((float)in_ECX[0xe1] < (float)in_ECX[0xe0] || (float)in_ECX[0xe1] == (float)in_ECX[0xe0]) {
        puStack_20 = &stack0xfffffffc;
        cVar4 = FUN_006ac710(4,0);
        if ((cVar4 != '\0') && (uVar9 = FUN_006eef60(), (uVar9 & 3) == 0)) {
          FUN_0041a790(local_80,in_ECX + 0xcf,0x29);
          local_14 = 0;
          local_54 = 0.0;
          fVar18 = local_74;
          if (local_74 != 0.0) {
            do {
              iVar7 = *(int *)(local_7c + (int)local_54 * 4);
              if ((in_ECX[0x5a] & 0x100U) == 0) {
                fVar21 = *(float *)(iVar7 + 0x28);
                if ((fVar21 != 1.4013e-45) ||
                   (local_60 = fVar21, cVar4 = FUN_007c32c0(), fVar21 = local_60, fVar18 = local_74,
                   cVar4 != '\0')) goto LAB_004d7d27;
LAB_004d7d41:
                in_ECX[0x2f1] = 1;
                iVar7 = local_68;
                break;
              }
              cVar4 = FUN_006ac560();
              if ((cVar4 != '\0') && ((*(uint *)(iVar7 + 0x168) & 0x20000000) == 0))
              goto LAB_004d7d41;
              fVar21 = *(float *)(iVar7 + 0x28);
              fVar18 = local_74;
LAB_004d7d27:
              if ((fVar21 == 1.19531e-42) && (*(int *)(iVar7 + 0xbc4) == 1)) goto LAB_004d7d41;
              local_54 = (float)((int)local_54 + 1);
              iVar7 = local_68;
            } while ((uint)local_54 < (uint)fVar18);
          }
          local_14 = 0xffffffff;
          if (local_80[0] == '\0') {
            local_14 = 1;
            FUN_00a648b0(0,0);
            local_14 = 0xffffffff;
          }
        }
      }
      else {
        in_ECX[0x2f1] = 1;
        puStack_20 = &stack0xfffffffc;
      }
    }
    else {
      puStack_20 = &stack0xfffffffc;
      uVar9 = FUN_006eef60(uVar5);
      if (uVar9 % 0x19 == 0) {
        in_ECX[0x2f1] = 0;
      }
    }
    local_5c = 1.0;
    if (in_ECX[0x10f] < 1) {
      iVar6 = FUN_006be840();
      local_58 = *(float *)(iVar6 + 0x33c);
      local_54 = *(float *)(iVar6 + 0x340);
      local_64 = local_58;
      local_60 = local_54;
      if ((((in_ECX[0x5a] & 0x100U) == 0) && (in_ECX[0x3ce] == 0)) &&
         ((in_ECX[0x2f1] != 1 ||
          (cVar4 = FUN_007f0df0(in_ECX + 0xcf,&local_64,1,0,0,0,0), cVar4 == '\0')))) {
        cVar4 = FUN_00417430(0x800,0);
        if (cVar4 != '\0') {
          local_98 = local_58 - (float)in_ECX[0xcf];
          local_94 = local_54 - (float)in_ECX[0xd0];
          pfVar10 = (float *)FUN_00a10030();
          fVar21 = -*pfVar10;
          in_ECX[0x107] = (int)-pfVar10[1];
          goto LAB_004d7f54;
        }
        cVar4 = FUN_00417430(0x200,0);
        if (cVar4 != '\0') {
          piVar12 = (int *)FUN_0067f070();
          in_ECX[0x106] = *piVar12;
          in_ECX[0x107] = piVar12[1];
        }
      }
      else {
        local_58 = local_58 - (float)in_ECX[0xcf];
        local_54 = local_54 - (float)in_ECX[0xd0];
        fVar22 = local_54 * local_54 + local_58 * local_58;
        FUN_00435a50();
        fVar21 = local_58;
        fVar18 = local_54;
        if (0.0 < fVar22) {
          fVar21 = local_58 * (1.0 / fVar22);
          fVar18 = local_54 * (1.0 / fVar22);
        }
        in_ECX[0x107] = (int)fVar18;
        local_5c = 2.0;
LAB_004d7f54:
        in_ECX[0x106] = (int)fVar21;
      }
      if (((float)in_ECX[0x106] == DAT_00c7b640) && ((float)in_ECX[0x107] == DAT_00c7b644)) {
        piVar12 = (int *)FUN_0067f070();
        in_ECX[0x106] = *piVar12;
        in_ECX[0x107] = piVar12[1];
      }
      local_54 = 0.0;
      do {
        iVar6 = FUN_007f0800();
        if (iVar6 == 0) break;
        iVar6 = FUN_006eef60();
        fVar18 = (90.0 - (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10 * 180.0) * 0.017453292;
        local_60 = fVar18;
        FUN_0041d540();
        fVar21 = local_60;
        local_58 = fVar18;
        FUN_0041d520();
        fVar18 = (float)in_ECX[0x106];
        local_54 = (float)((int)local_54 + 1);
        in_ECX[0x106] = (int)(local_58 * fVar18 - (float)in_ECX[0x107] * fVar21);
        in_ECX[0x107] = (int)(local_58 * (float)in_ECX[0x107] + fVar18 * fVar21);
      } while ((int)local_54 < 10);
      iVar6 = FUN_006eef60();
      in_ECX[0x108] =
           (int)(2.0 - (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10 * 4.0);
      iVar6 = FUN_006eef60();
      in_ECX[0x109] =
           (int)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                  * 0.3 + 0.15) * local_5c);
      uVar9 = FUN_006eef60();
      in_ECX[0x10f] = uVar9 % 0x1e + 10;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    in_ECX[0xd8] = (int)((float)in_ECX[0x109] * (float)in_ECX[0x106] * (float)in_ECX[0xe7] +
                        (float)in_ECX[0xd8]);
    fVar21 = (float)in_ECX[0x108] * 0.017453292;
    in_ECX[0xd9] = (int)((float)in_ECX[0x107] * (float)in_ECX[0x109] * (float)in_ECX[0xe7] +
                        (float)in_ECX[0xd9]);
    local_60 = fVar21;
    FUN_0041d540();
    fVar18 = local_60;
    local_5c = fVar21;
    FUN_0041d520();
    fVar22 = (float)in_ECX[0x106] * local_5c - (float)in_ECX[0x107] * fVar18;
    fVar21 = (float)in_ECX[0x106] * fVar18 + (float)in_ECX[0x107] * local_5c;
    in_ECX[0x106] = (int)fVar22;
    in_ECX[0x107] = (int)fVar21;
    if (*(int *)(iVar7 + 8) == 0x10) {
      in_ECX[0x107] = 0;
      fVar21 = 0.0;
      if (0.0 < fVar22) {
        in_ECX[0x106] = 0x3f800000;
        fVar18 = (float)in_ECX[0x106];
        goto LAB_004d7981;
      }
      in_ECX[0x106] = (int)&DAT_bf800000;
    }
    fVar18 = (float)in_ECX[0x106];
LAB_004d7981:
    fVar22 = 0.0;
  }
  else {
    puStack_20 = &stack0xfffffffc;
    if (iVar6 == 0x10) {
      if (in_ECX[0x2f0] == 0) {
        iVar14 = 3;
        in_ECX[0xd8] = in_ECX[0xcd];
        in_ECX[0xd9] = in_ECX[0xce];
        iVar6 = 0;
        fVar19 = (float)in_ECX[0xcd];
      }
      else {
        iVar6 = 2;
        iVar14 = 4;
        fVar19 = fVar18;
        if (in_ECX[0xd] == 0x3b7) {
          iVar6 = 0;
        }
      }
      in_ECX[0x62] = iVar6;
      in_ECX[0x61] = iVar14;
      if (*(int *)(iVar7 + 8) == 0x10) {
        puStack_20 = &stack0xfffffffc;
        cVar4 = FUN_008279a0();
        if (cVar4 == '\0') {
          iVar7 = 3;
        }
        else {
          in_ECX[0x62] = 0;
          iVar7 = 0;
        }
        in_ECX[0x61] = iVar7;
        in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.7 + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * fVar22 + fVar19);
        fVar18 = local_58;
        if ((char)in_ECX[100] == '\0') goto LAB_004d7989;
        in_ECX[0xd4] = 0;
        in_ECX[0x2ec] = 0;
        in_ECX[0x2d9] = 3;
        in_ECX[0x61] = 5;
LAB_004d7945:
        FUN_006d6ba0(0x102,0x3f800000,2,0,0x3f800000);
        FUN_0040a380(&DAT_00b1d574,0);
        fVar21 = local_54;
        fVar18 = local_58;
      }
      else {
        if ((float)in_ECX[0xd4] < -50.0) {
          in_ECX[0x62] = 0;
          in_ECX[0x61] = 3;
        }
        if (in_ECX[0x2f0] == 2) {
          puStack_20 = &stack0xfffffffc;
          FUN_0040b220(0);
          FUN_004071f0();
          in_ECX[0x61] = 6;
          local_5c = (float)in_ECX[0xd8];
          local_60 = (float)in_ECX[0xd9];
          fVar18 = local_60 * local_60 + local_5c * local_5c;
          FUN_00435a50();
          if (0.0 < fVar18) {
            in_ECX[0xd8] = (int)(local_5c * ((float)in_ECX[0x2ed] / fVar18));
            in_ECX[0xd9] = (int)(local_60 * ((float)in_ECX[0x2ed] / fVar18));
          }
          fVar21 = local_54;
          fVar18 = local_58;
          if ((char)in_ECX[100] != '\0') {
            in_ECX[0x2f0] = 1;
            FUN_00407170();
            FUN_0040b220(0);
            FUN_004071f0();
            in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.1);
            in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.1);
            in_ECX[0x5a] = in_ECX[0x5a] & 0xfbffffff;
            in_ECX[0x5b] = in_ECX[0x5b];
            fVar21 = local_54;
            fVar18 = local_58;
          }
        }
        else {
          fVar19 = (float)in_ECX[0x2ec] + 0.7;
          fVar20 = (float)in_ECX[0xd4] + fVar19;
          in_ECX[0x2ec] = (int)fVar19;
          in_ECX[0xd4] = (int)fVar20;
          puStack_20 = &stack0xfffffffc;
          if (fVar20 <= -fVar19) goto LAB_004d7989;
          in_ECX[0xd4] = 0;
          in_ECX[0x2ec] = 0;
          in_ECX[0x2d9] = 3;
          puStack_20 = &stack0xfffffffc;
          if ((in_ECX[0x61] != 4) ||
             (puStack_20 = &stack0xfffffffc, iVar7 = FUN_007f0780(in_ECX[0xcf],in_ECX[0xd0]),
             iVar7 == 0)) {
            in_ECX[0x61] = 5;
            in_ECX[0x62] = 4;
            goto LAB_004d7945;
          }
          FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))();
          fVar21 = local_54;
          fVar18 = local_58;
        }
      }
      goto LAB_004d7981;
    }
  }
LAB_004d7989:
  if (in_ECX[0x2d9] == 0x10) {
    *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= fVar22 && fVar22 != (float)in_ECX[0xd8];
    pbVar1 = (byte *)in_ECX[0x1f];
    if (pbVar1 != (byte *)0x0) {
      pbVar8 = pbVar1;
      if (0xf < *(uint *)(pbVar1 + 0x14)) {
        pbVar8 = *(byte **)pbVar1;
      }
      pcVar15 = "Bullet";
      do {
        bVar13 = *pbVar8;
        bVar17 = bVar13 < (byte)*pcVar15;
        if (bVar13 != *pcVar15) {
LAB_004d854e:
          uVar9 = -(uint)bVar17 | 1;
          goto LAB_004d8553;
        }
        if (bVar13 == 0) break;
        bVar13 = pbVar8[1];
        bVar17 = bVar13 < (byte)pcVar15[1];
        if (bVar13 != pcVar15[1]) goto LAB_004d854e;
        pbVar8 = pbVar8 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar13 != 0);
      uVar9 = 0;
LAB_004d8553:
      if (uVar9 == 0) {
        if ((pbVar1[0x34] != 0) && ((char)in_ECX[0x23] == '\0')) {
          uVar24 = 0x100b60434;
          goto LAB_004d8837;
        }
        goto LAB_004d884e;
      }
    }
    uVar24 = 0x100b60434;
LAB_004d8837:
    cVar4 = FUN_0040a5d0(uVar24);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else if (((in_ECX[0x1f] == 0) || (*(char *)(in_ECX[0x1f] + 0x34) != '\0')) ||
          ((char)in_ECX[0x23] == '\0')) {
    *(undefined1 *)(in_ECX + 0x52) = 0;
    if (fVar18 < fVar22) {
      *(undefined1 *)(in_ECX + 0x52) = 1;
    }
    FUN_00499d60();
    local_60 = (fVar21 * 57.295776 + 22.5) / 45.0;
    dVar23 = floor((double)local_60);
    local_60 = (float)dVar23;
    switch((int)dVar23) {
    case 0:
      pbVar1 = (byte *)in_ECX[0x1f];
      if (pbVar1 != (byte *)0x0) {
        pbVar8 = pbVar1;
        if (0xf < *(uint *)(pbVar1 + 0x14)) {
          pbVar8 = *(byte **)pbVar1;
        }
        pcVar15 = "MoveHori";
        do {
          bVar13 = *pbVar8;
          bVar17 = bVar13 < (byte)*pcVar15;
          if (bVar13 != *pcVar15) {
LAB_004d8734:
            uVar9 = -(uint)bVar17 | 1;
            goto LAB_004d8739;
          }
          if (bVar13 == 0) break;
          bVar13 = pbVar8[1];
          bVar17 = bVar13 < (byte)pcVar15[1];
          if (bVar13 != pcVar15[1]) goto LAB_004d8734;
          pbVar8 = pbVar8 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar13 != 0);
        uVar9 = 0;
LAB_004d8739:
        if (uVar9 == 0) {
          if ((pbVar1[0x34] != 0) && ((char)in_ECX[0x23] == '\0')) {
            uVar24 = 0x100b6043c;
            break;
          }
          goto LAB_004d884e;
        }
      }
      uVar24 = 0x100b6043c;
      break;
    case 1:
      pbVar1 = (byte *)in_ECX[0x1f];
      if (pbVar1 != (byte *)0x0) {
        pbVar8 = pbVar1;
        if (0xf < *(uint *)(pbVar1 + 0x14)) {
          pbVar8 = *(byte **)pbVar1;
        }
        pcVar15 = "MoveDiagonalDown";
        do {
          bVar13 = *pbVar8;
          bVar17 = bVar13 < (byte)*pcVar15;
          if (bVar13 != *pcVar15) {
LAB_004d87a6:
            uVar9 = -(uint)bVar17 | 1;
            goto LAB_004d87ab;
          }
          if (bVar13 == 0) break;
          bVar13 = pbVar8[1];
          bVar17 = bVar13 < (byte)pcVar15[1];
          if (bVar13 != pcVar15[1]) goto LAB_004d87a6;
          pbVar8 = pbVar8 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar13 != 0);
        uVar9 = 0;
LAB_004d87ab:
        if (uVar9 == 0) {
          if ((pbVar1[0x34] != 0) && ((char)in_ECX[0x23] == '\0')) {
            uVar24 = 0x100b60448;
            break;
          }
          goto LAB_004d884e;
        }
      }
      uVar24 = 0x100b60448;
      break;
    case -2:
      pbVar1 = (byte *)in_ECX[0x1f];
      if (pbVar1 != (byte *)0x0) {
        pbVar8 = pbVar1;
        if (0xf < *(uint *)(pbVar1 + 0x14)) {
          pbVar8 = *(byte **)pbVar1;
        }
        pbVar16 = &DAT_00b6045c;
        do {
          bVar13 = *pbVar8;
          bVar17 = bVar13 < *pbVar16;
          if (bVar13 != *pbVar16) {
LAB_004d8650:
            uVar9 = -(uint)bVar17 | 1;
            goto LAB_004d8655;
          }
          if (bVar13 == 0) break;
          bVar13 = pbVar8[1];
          bVar17 = bVar13 < pbVar16[1];
          if (bVar13 != pbVar16[1]) goto LAB_004d8650;
          pbVar8 = pbVar8 + 2;
          pbVar16 = pbVar16 + 2;
        } while (bVar13 != 0);
        uVar9 = 0;
LAB_004d8655:
        if (uVar9 == 0) {
          if ((pbVar1[0x34] == 0) || ((char)in_ECX[0x23] != '\0')) goto LAB_004d884e;
          uVar24 = 0x100b6045c;
          break;
        }
      }
      uVar24 = 0x100b6045c;
      break;
    case -1:
      pbVar1 = (byte *)in_ECX[0x1f];
      if (pbVar1 != (byte *)0x0) {
        pbVar8 = pbVar1;
        if (0xf < *(uint *)(pbVar1 + 0x14)) {
          pbVar8 = *(byte **)pbVar1;
        }
        pcVar15 = "MoveDiagonalUp";
        do {
          bVar13 = *pbVar8;
          bVar17 = bVar13 < (byte)*pcVar15;
          if (bVar13 != *pcVar15) {
LAB_004d86c2:
            uVar9 = -(uint)bVar17 | 1;
            goto LAB_004d86c7;
          }
          if (bVar13 == 0) break;
          bVar13 = pbVar8[1];
          bVar17 = bVar13 < (byte)pcVar15[1];
          if (bVar13 != pcVar15[1]) goto LAB_004d86c2;
          pbVar8 = pbVar8 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar13 != 0);
        uVar9 = 0;
LAB_004d86c7:
        if (uVar9 == 0) {
          if ((pbVar1[0x34] != 0) && ((char)in_ECX[0x23] == '\0')) {
            uVar24 = 0x100b60464;
            break;
          }
          goto LAB_004d884e;
        }
      }
      uVar24 = 0x100b60464;
      break;
    default:
      pbVar1 = (byte *)in_ECX[0x1f];
      if (pbVar1 != (byte *)0x0) {
        pbVar8 = pbVar1;
        if (0xf < *(uint *)(pbVar1 + 0x14)) {
          pbVar8 = *(byte **)pbVar1;
        }
        pcVar15 = "MoveDown";
        do {
          bVar13 = *pbVar8;
          bVar17 = bVar13 < (byte)*pcVar15;
          if (bVar13 != *pcVar15) {
LAB_004d8812:
            uVar9 = -(uint)bVar17 | 1;
            goto LAB_004d8817;
          }
          if (bVar13 == 0) break;
          bVar13 = pbVar8[1];
          bVar17 = bVar13 < (byte)pcVar15[1];
          if (bVar13 != pcVar15[1]) goto LAB_004d8812;
          pbVar8 = pbVar8 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar13 != 0);
        uVar9 = 0;
LAB_004d8817:
        if ((uVar9 == 0) && ((pbVar1[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_004d884e;
      }
      uVar24 = 0x100b60488;
    }
    goto LAB_004d8837;
  }
LAB_004d884e:
  piVar12 = *(int **)(*(int *)(local_68 + 4) + 0x10);
  if (piVar12 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar12[2] != 0x10) {
    ExceptionList = local_1c;
    return;
  }
  if (*piVar12 != 0x23) {
    ExceptionList = local_1c;
    return;
  }
  if ((float)in_ECX[0xd9] <= 0.0) {
    ExceptionList = local_1c;
    return;
  }
  local_6c = *(float *)(local_68 + 0x20) - 30.0;
  if ((float)in_ECX[0xd0] <= local_6c) {
    ExceptionList = local_1c;
    return;
  }
  local_70 = in_ECX[0xcf];
  uVar11 = FUN_006eef60(uVar5);
  piVar12 = (int *)FUN_00428b20(1000,0x10,&local_70,&DAT_00c7b640,0,0x42,uVar11);
  (**(code **)(*piVar12 + 0xc))();
LAB_004d88cf:
  (**(code **)(*in_ECX + 0x28))();
  ExceptionList = local_1c;
  return;
}

