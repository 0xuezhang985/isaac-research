/* Static decompiler output; not original source. Address 0x00512110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00512110(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int in_ECX;
  byte *pbVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  undefined1 *puVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStack_98 [4];
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  char cStack_81;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined1 auStack_6c [8];
  undefined4 local_64 [22];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_98;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if (*(int *)(in_ECX + 0x28) != 0x12d) {
      return;
    }
    if ((undefined4 *)(in_ECX + 0x1e4) != local_64) {
      *(undefined8 *)(in_ECX + 0x204) = 0x3e48c8ca00000000;
      *(undefined4 *)(in_ECX + 0x1e4) = 0;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1ec) = 0;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
      *(undefined4 *)(in_ECX + 500) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0;
      *(undefined4 *)(in_ECX + 0x200) = 0;
    }
    *(undefined4 *)(in_ECX + 0x184) = 3;
    return;
  }
  if ((((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) && (cVar3 = FUN_006fd350(), cVar3 == '\0')) &&
     ((int)((*(float *)(in_ECX + 0x3a0) + 0.0) / -3.0) !=
      (int)((*(float *)(in_ECX + 0x3a4) + 0.0) / -3.0))) {
    iVar4 = FUN_006eef60();
    piVar5 = (int *)FUN_006b64d0((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)])
                                 * 2.3283064e-10 * 0.39 + 0.2);
    (**(code **)(*piVar5 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
  }
  iVar4 = *(int *)(DAT_00c71678 + 0x18300);
  iVar13 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar13) && (iVar13 < *(int *)(iVar4 + 0xc))) &&
      ((iVar6 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5), -1 < iVar6 &&
       ((iVar6 < *(int *)(iVar4 + 0x10) &&
        (uVar7 = iVar6 * *(int *)(iVar4 + 0xc) + iVar13, uVar7 < 0x1c0)))))) &&
     (*(int *)(iVar4 + 0x76c + uVar7 * 4) < 0x3b7)) {
    *(undefined4 *)(iVar4 + 0x76c + uVar7 * 4) = 900;
  }
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 == (byte *)0x0) {
LAB_0051234e:
    cVar3 = FUN_0040a5d0(&DAT_00b1dce4,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar8 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar8 = *(byte **)pbVar2;
    }
    pbVar12 = &DAT_00b1dce4;
    do {
      bVar1 = *pbVar8;
      bVar14 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_00512330:
        uVar7 = -(uint)bVar14 | 1;
        goto LAB_00512335;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar14 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_00512330;
      pbVar8 = pbVar8 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_00512335:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_0051234e;
  }
  FUN_007e6ff0();
  if (*(int *)(in_ECX + 0xb64) == 4) {
    if (*(int *)(in_ECX + 0x28) == 0x117) {
      uVar21 = 1;
      uVar20 = 900;
      uVar19 = 0x3f000000;
      uVar9 = FUN_006bec40(&fStack_94,0);
      FUN_007e33c0(uVar9,uVar19,uVar20,uVar21);
      *(bool *)(in_ECX + 0x148) = 0.0 < *(float *)(in_ECX + 0x360);
    }
    else {
      if (*(int *)(in_ECX + 0x28) == 0x12d) {
        fVar16 = *(float *)(in_ECX + 0x39c);
        fVar18 = 0.8;
        if (fVar16 != 1.0) {
          fVar18 = 0.8 / ((fVar16 + 0.8) - fVar16 * 0.8);
        }
        *(float *)(in_ECX + 0x364) = fVar18 * *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) = fVar18 * *(float *)(in_ECX + 0x360);
        piVar5 = (int *)(in_ECX + 0x410);
        *piVar5 = *piVar5 + ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
        if ((*piVar5 < 0) || (*(char *)(in_ECX + 400) != '\0')) {
          uVar7 = FUN_006eef60();
          *(uint *)(in_ECX + 0x410) = uVar7 % 0x5a;
          FUN_006eef60();
          pfVar10 = (float *)FUN_0067f1d0();
          fVar16 = 0.7853982;
          FUN_0041d540();
          fVar15 = 0.7853982;
          fStack_8c = fVar16;
          FUN_0041d520();
          fVar16 = *pfVar10;
          fVar18 = pfVar10[1];
          *(float *)(in_ECX + 0x334) = fStack_8c * *pfVar10 - fVar15 * pfVar10[1];
          *(float *)(in_ECX + 0x338) = fVar15 * fVar16 + fStack_8c * fVar18;
        }
        if (*(int *)(in_ECX + 0xf1c) != -1) {
          pfVar10 = (float *)FUN_006d82d0(&fStack_94);
          fStack_8c = *pfVar10;
          *(float *)(in_ECX + 0x334) = fStack_8c;
          fStack_74 = pfVar10[1];
          *(float *)(in_ECX + 0x338) = fStack_74;
          cVar3 = FUN_00a10630(&DAT_00c7b640);
          if (cVar3 != '\0') {
            fVar16 = -0.7853982;
            FUN_0041d540();
            fVar18 = -0.7853982;
            fStack_80 = fVar16;
            FUN_0041d520();
            fStack_94 = fStack_80 * fStack_8c - fStack_74 * fVar18;
            fStack_90 = fStack_8c * fVar18 + fStack_74 * fStack_80;
            pfVar10 = (float *)FUN_0067f170();
            fVar16 = 0.7853982;
            FUN_0041d540();
            fVar18 = 0.7853982;
            fStack_80 = fVar16;
            FUN_0041d520();
            fStack_7c = pfVar10[1];
            fVar15 = fStack_74 * fStack_74 + fStack_8c * fStack_8c;
            fStack_94 = fVar18;
            FUN_00435a50();
            fVar16 = *pfVar10;
            *(float *)(in_ECX + 0x334) = (fVar16 * fStack_80 - fStack_7c * fStack_94) * fVar15;
            *(float *)(in_ECX + 0x338) = (fStack_7c * fStack_80 + fVar16 * fStack_94) * fVar15;
          }
        }
        *(float *)(in_ECX + 0x360) =
             *(float *)(in_ECX + 0x334) * 0.5 * *(float *)(in_ECX + 0x39c) +
             *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             *(float *)(in_ECX + 0x338) * 0.5 * *(float *)(in_ECX + 0x39c) +
             *(float *)(in_ECX + 0x364);
        iVar4 = FUN_006ac760();
        if (((iVar4 == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) ||
           (cVar3 = FUN_00417430(0x1000a00,0), cVar3 != '\0')) goto LAB_00512e92;
        iVar4 = FUN_006be840();
        fStack_7c = *(float *)(iVar4 + 0x33c);
        fStack_8c = *(float *)(iVar4 + 0x340);
        iVar4 = FUN_006be840();
        fStack_94 = *(float *)(iVar4 + 0x360);
        fStack_80 = *(float *)(iVar4 + 0x364);
        iVar4 = FUN_006eef60();
        fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 16.0;
        fStack_94 = fStack_94 * fVar16 + fStack_7c;
        fStack_90 = fStack_80 * fVar16 + fStack_8c;
        FUN_00812f50(&fStack_7c,&fStack_94,0x41a00000,0x41a00000,0x41a00000);
        fStack_8c = *(float *)(in_ECX + 0x33c) - fStack_7c;
        fStack_88 = *(float *)(in_ECX + 0x340) - fStack_78;
        fVar16 = 0.7853982;
        fStack_80 = fStack_8c;
        fStack_7c = fStack_88;
        FUN_0041d540();
        fVar18 = 0.7853982;
        fStack_94 = fVar16;
        FUN_0041d520();
        if ((20.0 <= ABS(fStack_94 * fStack_80 - fStack_7c * fVar18)) &&
           (20.0 <= ABS(fStack_94 * fStack_7c + fStack_80 * fVar18))) goto LAB_00512e92;
        fVar16 = fStack_7c * fStack_7c + fStack_80 * fStack_80;
        FUN_00435a50();
        if (200.0 <= fVar16) goto LAB_00512e92;
        puVar11 = (undefined4 *)FUN_00a10100(auStack_6c,&DAT_bf800000);
        fStack_8c = 1.5148e-42;
        *(undefined4 *)(in_ECX + 0x334) = *puVar11;
        *(undefined4 *)(in_ECX + 0x338) = puVar11[1];
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        FUN_00956780();
        uVar9 = 2;
      }
      else {
        fStack_90 = *(float *)(in_ECX + 0x41c);
        fStack_94 = *(float *)(in_ECX + 0x418);
        FUN_007e5340(0x3f400000,0);
        fVar16 = *(float *)(in_ECX + 0x39c);
        fVar18 = 0.85;
        if (fVar16 != 1.0) {
          fVar18 = 0.85 / ((fVar16 + 0.85) - fVar16 * 0.85);
        }
        fVar15 = 0.8;
        *(float *)(in_ECX + 0x360) = fVar18 * *(float *)(in_ECX + 0x360);
        if (fVar16 != 1.0) {
          fVar15 = 0.8 / ((fVar16 + 0.8) - fVar16 * 0.8);
        }
        *(float *)(in_ECX + 0x364) = fVar15 * *(float *)(in_ECX + 0x364);
        if ((*(int *)(in_ECX + 0x28) == 0x20) &&
           (cVar3 = FUN_00a10630(in_ECX + 0x418), cVar3 != '\0')) {
          fStack_8c = 1.5134e-42;
          FUN_00956780();
          FUN_0092dc30(fStack_8c,0x3f800000,0x1e,0,0x3f800000,0);
        }
        cVar3 = FUN_006ac710(7,*(undefined4 *)(in_ECX + 0x20));
        if (((cVar3 == '\0') || (*(int *)(in_ECX + 0xf1c) != -1)) ||
           (cVar3 = FUN_00417430(0x1000a00,0), cVar3 != '\0')) goto LAB_00512e92;
        iVar4 = FUN_006be840();
        fStack_7c = *(float *)(iVar4 + 0x33c);
        fStack_8c = *(float *)(iVar4 + 0x340);
        iVar4 = FUN_006be840();
        fStack_94 = *(float *)(iVar4 + 0x360);
        fStack_80 = *(float *)(iVar4 + 0x364);
        iVar4 = FUN_006eef60();
        fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 16.0;
        fStack_94 = fStack_94 * fVar16 + fStack_7c;
        fStack_90 = fStack_80 * fVar16 + fStack_8c;
        FUN_00812f50(&fStack_8c,&fStack_94,0x41a00000,0x41a00000,0x41a00000);
        iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        fStack_74 = (float)(*(int *)(in_ECX + 0x434) % iVar4) * 40.0 + 40.0;
        fStack_70 = (float)(*(int *)(in_ECX + 0x434) / iVar4) * 40.0 + 120.0;
        fStack_80 = fStack_74 - fStack_8c;
        fStack_94 = fStack_70 - fStack_88;
        fStack_7c = ABS(fStack_80);
        if ((20.0 <= fStack_7c) && (20.0 <= ABS(fStack_94))) goto LAB_00512e92;
        fVar16 = fStack_94 * fStack_94 + fStack_80 * fStack_80;
        FUN_00435a50();
        if ((200.0 <= fVar16) ||
           (cVar3 = FUN_007f0df0(&fStack_74,&fStack_8c,0,0,0,0,0), cVar3 == '\0'))
        goto LAB_00512e92;
        if (fStack_7c <= ABS(fStack_94)) {
          *(undefined4 *)(in_ECX + 0x334) = 0;
          if (0.0 <= fStack_94) {
            puVar17 = &DAT_bf800000;
          }
          else {
            puVar17 = (undefined1 *)0x3f800000;
          }
          *(undefined1 **)(in_ECX + 0x338) = puVar17;
        }
        else {
          *(undefined4 *)(in_ECX + 0x338) = 0;
          if (0.0 <= fStack_80) {
            *(undefined1 **)(in_ECX + 0x334) = &DAT_bf800000;
          }
          else {
            *(undefined4 *)(in_ECX + 0x334) = 0x3f800000;
          }
        }
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        if (*(int *)(in_ECX + 0x28) != 0x20) goto LAB_00512e92;
        fStack_8c = 1.5134e-42;
        FUN_00956780();
        uVar9 = 0x1e;
      }
      FUN_0092dc30(fStack_8c,0x3f800000,uVar9,0,0x3f800000,0);
    }
  }
  else if ((((*(char *)(in_ECX + 400) == '\0') && ((*(uint *)(in_ECX + 0x168) & 0x1000b00) == 0)) &&
           (*(int *)(in_ECX + 0xf38) == 0)) && (*(int *)(in_ECX + 0xf1c) == -1)) {
    fVar16 = *(float *)(in_ECX + 0x36c) * 0.8;
    *(float *)(in_ECX + 0x36c) = fVar16;
    if (fVar16 != 0.0) {
      *(float *)(in_ECX + 0x360) =
           (*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x334)) / fVar16 +
           *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x338)) / fVar16 +
           *(float *)(in_ECX + 0x364);
    }
    if (*(int *)(in_ECX + 0x28) != 0x12d) {
      iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
        *(float *)(in_ECX + 0x33c) =
             ((float)(*(int *)(in_ECX + 0x434) % iVar4) * 40.0 + 40.0) * 0.1 +
             *(float *)(in_ECX + 0x33c) * 0.9;
      }
      else {
        *(float *)(in_ECX + 0x340) =
             *(float *)(in_ECX + 0x340) * 0.9 +
             ((float)(*(int *)(in_ECX + 0x434) / iVar4) * 40.0 + 120.0) * 0.1;
      }
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x418) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x41c) = DAT_00c7b644;
    *(undefined4 *)(in_ECX + 0x420) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x424) = DAT_00c7b644;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x334) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x338) = DAT_00c7b644;
  }
LAB_00512e92:
  iVar4 = FUN_006d6c20();
  if (iVar4 < 5) {
    iVar4 = FUN_006ac760();
  }
  else {
    iVar4 = FUN_006ac760();
  }
  cStack_81 = 0 < iVar4;
  iVar4 = FUN_006ac760();
  if (((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0) &&
     ((cStack_81 != '\0' ||
      ((9.0 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
              *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) && (0 < iVar4)))))) {
    uVar9 = FUN_006eef60();
    uVar9 = FUN_006fe410(1000,(*(int *)(in_ECX + 0x28) == 0x12d) + '\x16',in_ECX + 0x33c,
                         &DAT_00c7b640,in_ECX,0,uVar9,0);
    piVar5 = (int *)__RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
    piVar5[0x39] = 0x3f9d70a4;
    piVar5[0x3a] = 0x3f9d70a4;
    piVar5[0x11d] = 0;
    (**(code **)(*piVar5 + 0xc))();
  }
  if (((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0x28) == 0x12d)) &&
     ((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0)) {
    uVar9 = FUN_00407170();
    FUN_00700060(in_ECX + 0x33c,0x42200000,DAT_00c34bd0,DAT_00c34bd4,DAT_00c34bd8,DAT_00c34bdc,uVar9
                 ,in_ECX,0x3f800000,1,4,0,0);
  }
  return;
}

