/* Static decompiler output; not original source. Address 0x00a671b0 */

/* WARNING: Removing unreachable block (ram,0x00a67b24) */
/* WARNING: Removing unreachable block (ram,0x00a67aff) */
/* WARNING: Removing unreachable block (ram,0x00a67b34) */
/* WARNING: Removing unreachable block (ram,0x00a67b45) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00a671b0(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  char *pcVar2;
  float *pfVar3;
  double dVar4;
  undefined1 uVar5;
  float fVar6;
  short sVar7;
  float fVar8;
  float fVar9;
  undefined *puVar10;
  int *piVar11;
  char cVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  short *psVar25;
  undefined1 *in_ECX;
  uint uVar26;
  int iVar27;
  uint extraout_ECX;
  float *pfVar28;
  short *psVar29;
  int iVar30;
  bool bVar31;
  undefined1 uVar32;
  float10 fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  int *piStack_b0;
  code *pcStack_ac;
  uint uStack_a8;
  float *pfStack_a4;
  char *local_a0;
  undefined1 *puStack_9c;
  float *local_74;
  float *local_68;
  float *local_44;
  float *local_40;
  uint local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b13255;
  local_1c = ExceptionList;
  puStack_9c = (undefined1 *)(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  ExceptionList = &local_1c;
  uVar14 = DAT_00c798e4 & 0x10;
  if (uVar14 == 0) {
    local_24 = 0.0;
  }
  else {
    if (DAT_00c79948 == 0) {
      local_a0 = (char *)0xa6721f;
      iVar15 = (**(code **)(DAT_00c798e0 + 0x30))();
    }
    else {
      iVar15 = *(int *)(DAT_00c79948 + 0x10);
    }
    local_24 = DAT_00c7997c;
    if ((DAT_00c79948 != 0) && ((DAT_00c798e4 & 0x20) == 0)) {
      local_24 = (float)((double)*(int *)(DAT_00c79948 + 0x10) +
                        (double)(&DAT_00bacb00)[-(*(int *)(DAT_00c79948 + 0x10) >> 0x1f)]);
    }
    local_24 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) / local_24;
    if (DAT_00c79948 == 0) {
      local_a0 = (char *)0xa67292;
      iVar15 = (**(code **)(DAT_00c798e0 + 0x34))();
    }
    else {
      iVar15 = *(int *)(DAT_00c79948 + 0x14);
    }
    fVar34 = DAT_00c79980;
    if ((DAT_00c79948 != 0) && ((DAT_00c798e4 & 0x20) == 0)) {
      fVar34 = (float)((double)*(int *)(DAT_00c79948 + 0x14) +
                      (double)(&DAT_00bacb00)[-(*(int *)(DAT_00c79948 + 0x14) >> 0x1f)]);
    }
    fVar34 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) / fVar34;
    if (fVar34 <= local_24) {
      local_24 = fVar34;
    }
  }
  uVar26 = DAT_00c798e4 & 2;
  uVar16 = DAT_00c798e4 & 4;
  local_74 = (float *)0x0;
  local_68 = (float *)0x0;
  local_14 = 1;
  pfVar18 = (float *)0x0;
  if (param_3 == 0) {
LAB_00a67826:
    local_40 = (float *)0x0;
    local_44 = (float *)0x0;
    iVar15 = (int)pfVar18 / 0x70;
    if (iVar15 == 0) {
      ExceptionList = local_1c;
      return (float *)0x0;
    }
    local_a0 = (char *)0xa67855;
    iVar17 = FUN_00a24e10();
    iVar30 = iVar17 * 3;
    local_a0 = (char *)(iVar15 * iVar17 * 4);
    pfStack_a4 = (float *)0xa67875;
    pfVar18 = (float *)(**(code **)(*(int *)(in_ECX + 0x34) + 8))();
    if (((DAT_00c79948 == 0) && ((DAT_00c798e4 & 0x40) == 0)) ||
       ((DAT_00c79948 != 0 && (-1 < (char)DAT_00c798e4)))) {
      pfVar19 = (float *)&DAT_00c7b640;
    }
    else {
      pfVar19 = (float *)&DAT_00c79984;
    }
    fVar34 = *pfVar19;
    fVar35 = pfVar19[1];
    pfVar19 = pfVar18;
    for (; iVar15 != 0; iVar15 = iVar15 + -1) {
      local_28 = 0;
      iVar27 = *(int *)(in_ECX + 0x24);
      pfVar28 = pfVar19;
      if (*(int *)(iVar27 + 0x10) != 0) {
        do {
          iVar27 = *(int *)(*(int *)(iVar27 + 0xc) + 4 + local_28 * 8);
          if (iVar27 == 5) {
            fVar6 = *local_40;
            pfVar28[1] = fVar35 + local_40[1];
            *pfVar28 = fVar34 + fVar6;
            pfVar28[2] = DAT_00c798fc;
            fVar6 = local_40[2];
            *(float *)((int)pfVar28 + iVar17 + 4) = fVar35 + local_40[3];
            *(float *)((int)pfVar28 + iVar17) = fVar34 + fVar6;
            *(float *)((int)pfVar28 + iVar17 + 8) = DAT_00c798fc;
            fVar6 = local_40[4];
            *(float *)((int)pfVar28 + iVar17 * 2 + 4) = fVar35 + local_40[5];
            *(float *)((int)pfVar28 + iVar17 * 2) = fVar34 + fVar6;
            *(float *)((int)pfVar28 + iVar17 * 2 + 8) = DAT_00c798fc;
            fVar6 = local_40[7];
            *(float *)((int)pfVar28 + iVar30) = fVar34 + local_40[6];
            *(float *)((int)pfVar28 + iVar30 + 4) = fVar35 + fVar6;
            *(float *)((int)pfVar28 + iVar30 + 8) = DAT_00c798fc;
          }
          else if (iVar27 == 6) {
            fVar6 = local_40[9];
            fVar8 = local_40[10];
            fVar9 = local_40[0xb];
            *pfVar28 = local_40[8];
            pfVar28[1] = fVar6;
            pfVar28[2] = fVar8;
            pfVar28[3] = fVar9;
            fVar6 = local_40[0xe];
            fVar8 = local_40[0xf];
            fVar9 = local_40[0x10];
            pfVar3 = (float *)((int)pfVar28 + iVar17);
            *pfVar3 = local_40[0xd];
            pfVar3[1] = fVar6;
            pfVar3[2] = fVar8;
            pfVar3[3] = fVar9;
            fVar6 = local_40[0x13];
            fVar8 = local_40[0x14];
            fVar9 = local_40[0x15];
            pfVar3 = (float *)((int)pfVar28 + iVar17 * 2);
            *pfVar3 = local_40[0x12];
            pfVar3[1] = fVar6;
            pfVar3[2] = fVar8;
            pfVar3[3] = fVar9;
            fVar6 = local_40[0x18];
            fVar8 = local_40[0x19];
            fVar9 = local_40[0x1a];
            pfVar3 = (float *)((int)pfVar28 + iVar17 * 3);
            *pfVar3 = local_40[0x17];
            pfVar3[1] = fVar6;
            pfVar3[2] = fVar8;
            pfVar3[3] = fVar9;
          }
          else if (iVar27 == 7) {
            fVar6 = local_44[1];
            *pfVar28 = *local_44;
            pfVar28[1] = fVar6;
            fVar6 = local_44[3];
            *(float *)((int)pfVar28 + iVar17) = local_44[2];
            *(float *)((int)pfVar28 + iVar17 + 4) = fVar6;
            fVar6 = local_44[5];
            *(float *)((int)pfVar28 + iVar17 * 2) = local_44[4];
            *(float *)((int)pfVar28 + iVar17 * 2 + 4) = fVar6;
            fVar6 = local_44[7];
            *(float *)((int)pfVar28 + iVar30) = local_44[6];
            *(float *)((int)pfVar28 + iVar30 + 4) = fVar6;
          }
          iVar27 = *(int *)(in_ECX + 0x24);
          switch(*(undefined4 *)(*(int *)(iVar27 + 0xc) + 4 + local_28 * 8)) {
          case 1:
          case 8:
            iVar20 = 4;
            break;
          case 2:
          case 7:
            iVar20 = 8;
            break;
          case 3:
          case 5:
            iVar20 = 0xc;
            break;
          case 4:
          case 6:
            iVar20 = 0x10;
            break;
          default:
            local_a0 = "Unknown attribute format specified\n";
            pfStack_a4 = (float *)0x10;
            uStack_a8 = 0xa67a94;
            FUN_00a112c0();
            iVar20 = 0;
            iVar27 = *(int *)(in_ECX + 0x24);
          }
          local_28 = local_28 + 1;
          pfVar28 = (float *)((int)pfVar28 + iVar20);
        } while (local_28 < *(uint *)(iVar27 + 0x10));
      }
      local_40 = local_40 + 0x1c;
      local_44 = local_44 + 9;
      DAT_00c798fc = DAT_00c798fc - 0.01;
      pfVar19 = pfVar19 + iVar17;
    }
    ExceptionList = local_1c;
    return pfVar18;
  }
  uVar32 = (POPCOUNT(param_3 + 0xf8e38e39 & 0xff) & 1U) == 0;
  if (param_3 < 0x71c71c7 || param_3 + 0xf8e38e39 == 0) {
    local_a0 = (char *)param_3;
    pfStack_a4 = (float *)0xa67369;
    FUN_00a67f40();
    uVar32 = (POPCOUNT(param_3 + 0xfdb6db6e & 0xff) & 1U) == 0;
    if (param_3 < 0x2492492 || param_3 + 0xfdb6db6e == 0) {
      local_a0 = (char *)param_3;
      pfStack_a4 = (float *)0xa6737e;
      FUN_00a67eb0();
      pfVar19 = (float *)0x0;
      do {
        local_a0 = (char *)param_2;
        if (local_68 == (float *)0x0) {
          uStack_a8 = 0xa673b5;
          pfStack_a4 = local_68;
          FUN_00589e40();
        }
        else {
          pfStack_a4 = (float *)0xa673a4;
          FUN_00a10fa0();
          local_68 = local_68 + 0x1c;
        }
        pfVar18 = local_68 + -0x1c;
        if (uVar26 == 0) {
LAB_00a673d5:
          if (0.001 <= local_68[-0xc] + local_68[-0x11] + local_68[-7] + local_68[-2]) {
            local_a0 = (char *)param_1;
            if (pfVar19 == (float *)0x0) {
              uStack_a8 = 0xa6741e;
              pfStack_a4 = pfVar19;
              FUN_0041fba0();
            }
            else {
              pfStack_a4 = (float *)0xa6740d;
              FUN_00a11210();
              local_74 = pfVar19 + 9;
            }
            iVar15 = *(int *)(in_ECX + 8);
            if (iVar15 != 0) {
              if (*(char *)(local_74 + -1) != '\0') {
                iVar30 = *(int *)(iVar15 + 0x10);
                dVar4 = (double)(&DAT_00bacb00)[-(iVar30 >> 0x1f)];
                iVar15 = *(int *)(iVar15 + 0x14);
                *(undefined1 *)(local_74 + -1) = 0;
                fVar35 = (float)((double)iVar30 + dVar4);
                fVar34 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]);
                local_74[-9] = local_74[-9] / fVar35;
                local_74[-8] = local_74[-8] / fVar34;
                local_74[-7] = local_74[-7] / fVar35;
                local_74[-6] = local_74[-6] / fVar34;
                local_74[-5] = local_74[-5] / fVar35;
                local_74[-4] = local_74[-4] / fVar34;
                local_74[-3] = local_74[-3] / fVar35;
                local_74[-2] = local_74[-2] / fVar34;
                iVar15 = *(int *)(in_ECX + 8);
              }
              fVar34 = *(float *)(iVar15 + 0x24);
              local_74[-9] = *(float *)(iVar15 + 0x20) * local_74[-9];
              local_74[-8] = fVar34 * local_74[-8];
              fVar34 = *(float *)(*(int *)(in_ECX + 8) + 0x24);
              local_74[-7] = *(float *)(*(int *)(in_ECX + 8) + 0x20) * local_74[-7];
              local_74[-6] = fVar34 * local_74[-6];
              fVar34 = *(float *)(*(int *)(in_ECX + 8) + 0x24);
              local_74[-5] = *(float *)(*(int *)(in_ECX + 8) + 0x20) * local_74[-5];
              local_74[-4] = fVar34 * local_74[-4];
              fVar34 = *(float *)(*(int *)(in_ECX + 8) + 0x24);
              local_74[-3] = *(float *)(*(int *)(in_ECX + 8) + 0x20) * local_74[-3];
              local_74[-2] = fVar34 * local_74[-2];
              if ((uVar14 != 0) &&
                 ((*(int *)(*(int *)(in_ECX + 8) + 0x30) == 0 ||
                  (*(int *)(*(int *)(in_ECX + 8) + 0x34) == 0)))) {
                local_a0 = (char *)(*pfVar18 * local_24);
                if (*pfVar18 == local_68[-0x18]) {
                  pfStack_a4 = (float *)0xa6765e;
                  fVar33 = (float10)roundf();
                  local_68[-0x18] = (float)(fVar33 / (float10)local_24);
                  *pfVar18 = (float)(fVar33 / (float10)local_24);
                  local_a0 = (char *)(local_24 * local_68[-0x1b]);
                  pfStack_a4 = (float *)0xa67687;
                  fVar33 = (float10)roundf();
                  local_68[-0x19] = (float)(fVar33 / (float10)local_24);
                  local_68[-0x1b] = (float)(fVar33 / (float10)local_24);
                  local_a0 = (char *)(local_24 * local_68[-0x16]);
                  pfStack_a4 = (float *)0xa676b1;
                  fVar33 = (float10)roundf();
                  local_68[-0x16] = (float)(fVar33 / (float10)local_24);
                  local_68[-0x1a] = (float)(fVar33 / (float10)local_24);
                  local_a0 = (char *)(local_24 * local_68[-0x15]);
                  pfStack_a4 = (float *)0xa676db;
                  fVar33 = (float10)roundf();
                  local_68[-0x15] = (float)(fVar33 / (float10)local_24);
                  local_68[-0x17] = (float)(fVar33 / (float10)local_24);
                }
                else {
                  pfStack_a4 = (float *)0xa675b0;
                  roundf();
                  local_a0 = (char *)(local_24 * local_68[-0x1b]);
                  pfStack_a4 = (float *)0xa675c7;
                  roundf();
                  local_a0 = (char *)(local_24 * local_68[-0x1a]);
                  pfStack_a4 = (float *)0xa675de;
                  roundf();
                  local_a0 = (char *)(local_24 * local_68[-0x19]);
                  pfStack_a4 = (float *)0xa675f5;
                  roundf();
                  local_a0 = (char *)(local_24 * local_68[-0x18]);
                  pfStack_a4 = (float *)0xa6760c;
                  roundf();
                  local_a0 = (char *)(local_24 * local_68[-0x17]);
                  pfStack_a4 = (float *)0xa67623;
                  roundf();
                  local_a0 = (char *)(local_24 * local_68[-0x16]);
                  pfStack_a4 = (float *)0xa6763a;
                  roundf();
                  local_a0 = (char *)(local_24 * local_68[-0x15]);
                  pfStack_a4 = (float *)0xa67651;
                  roundf();
                }
              }
            }
            pfVar19 = local_74;
            pfVar18 = local_68;
            if (uVar16 != 0) {
              fVar34 = local_68[-0x11];
              local_68[-0x14] = fVar34 * local_68[-0x14];
              local_68[-0x13] = fVar34 * local_68[-0x13];
              local_68[-0x12] = fVar34 * local_68[-0x12];
              local_68[-0x11] = fVar34;
              local_68[-0x10] = 0.0;
              fVar34 = local_68[-0xc];
              local_68[-0xf] = fVar34 * local_68[-0xf];
              local_68[-0xe] = fVar34 * local_68[-0xe];
              local_68[-0xd] = fVar34 * local_68[-0xd];
              local_68[-0xc] = fVar34;
              local_68[-0xb] = 0.0;
              fVar34 = local_68[-7];
              local_68[-10] = fVar34 * local_68[-10];
              local_68[-9] = fVar34 * local_68[-9];
              local_68[-8] = fVar34 * local_68[-8];
              local_68[-7] = fVar34;
              local_68[-6] = 0.0;
              fVar34 = local_68[-2];
              local_68[-5] = fVar34 * local_68[-5];
              local_68[-4] = fVar34 * local_68[-4];
              local_68[-3] = fVar34 * local_68[-3];
              local_68[-2] = fVar34;
              local_68[-1] = 0.0;
            }
          }
        }
        else {
          local_a0 = (char *)0xa673d1;
          cVar12 = FUN_00a10ab0();
          if (cVar12 != '\0') goto LAB_00a673d5;
        }
        local_68 = pfVar18;
        param_1 = param_1 + 0x24;
        param_2 = param_2 + 0x70;
        param_3 = param_3 - 1;
        pfVar18 = local_68;
      } while (param_3 != 0);
      goto LAB_00a67826;
    }
  }
  else {
    local_a0 = (char *)0xa67ba8;
    FUN_00415bc0();
  }
  local_a0 = "\x0f\x1f";
  uVar36 = FUN_00415bc0();
  iVar15 = (int)((ulonglong)uVar36 >> 0x20);
  uVar14 = (uint)uVar36;
  pfVar18 = (float *)(in_ECX + 1);
  uVar5 = in((short)((ulonglong)uVar36 >> 0x20));
  *in_ECX = uVar5;
  if ((bool)uVar32) {
    uVar16 = (uVar14 + iVar15) * 0x24;
    bVar31 = uVar16 < 0x1000;
    uVar14 = param_3;
LAB_00a67b69:
    if (bVar31) goto LAB_00a67b81;
    param_3 = *(uint *)(param_3 - 4);
    uVar16 = uVar16 + 0x23;
  }
  else {
    *(char *)(iVar15 + 0x7a) = *(char *)(iVar15 + 0x7a) + (char)((uint)&stack0xfffffffc >> 8);
    pfVar18 = (float *)(in_ECX + 3);
    param_3 = param_3 + 2;
    pbVar1 = (byte *)(extraout_ECX + 0x7a00a67a);
    bVar13 = (byte)uVar36;
    bVar31 = CARRY1(*pbVar1,bVar13);
    *pbVar1 = *pbVar1 + bVar13;
    uVar16 = extraout_ECX;
    if ((POPCOUNT(*pbVar1) & 1U) == 0) goto LAB_00a67b69;
    pcVar2 = (char *)(extraout_ECX + 0x7300a67a);
    *pcVar2 = *pcVar2 + bVar13;
    if ((POPCOUNT(*pcVar2) & 1U) != 0) {
      pcVar2 = (char *)(iVar15 + -0x5a + (int)pfVar18 * 2);
      *pcVar2 = *pcVar2 + (char)(extraout_ECX >> 8);
      pfVar28 = (float *)(*(int *)(*(int *)(extraout_ECX + 0x38) + 0xc +
                                  *(int *)(extraout_ECX + 0x3c) * 0x14) -
                         *(int *)(*(int *)(extraout_ECX + 0x38) + 0x10 +
                                 *(int *)(extraout_ECX + 0x3c) * 0x14));
      pfVar19 = (float *)extraout_ECX;
      if (pfVar28 != (float *)0x0) {
        pfStack_a4 = (float *)extraout_ECX;
        puStack_9c = &stack0xfffffff0;
        if (*(int **)(extraout_ECX + 8) != (int *)0x0) {
          puStack_9c = &stack0xfffffff0;
          (**(code **)(**(int **)(extraout_ECX + 8) + 0x54))(0,pfVar18,param_3);
        }
        puVar10 = epoxy_glBlendEquation;
        switch(*(undefined4 *)(extraout_ECX + 0x10)) {
        case 0:
          uVar21 = 0x8006;
          break;
        case 1:
          uVar21 = 0x800a;
          break;
        case 2:
          uVar21 = 0x800b;
          break;
        case 3:
          uVar21 = 0x8007;
          break;
        case 4:
          uVar21 = 0x8008;
          break;
        default:
          FUN_00a112c0(0x10,"Unknwon blend function specified\n",pfVar18,param_3,
                       *(undefined4 *)(extraout_ECX + 0x10),*(undefined4 *)(extraout_ECX + 0x14),
                       *(undefined4 *)(extraout_ECX + 0x18),*(undefined4 *)(extraout_ECX + 0x1c));
          uVar21 = 0xffffffff;
        }
        (*(code *)puVar10)(uVar21);
        pcStack_ac = (code *)epoxy_glBlendFuncSeparate;
        piStack_b0 = (int *)FUN_00a18a20();
        uVar21 = FUN_00a18a20();
        uVar22 = FUN_00a18a20();
        uVar23 = FUN_00a18a20();
        (*pcStack_ac)(uVar23,uVar22,uVar21,piStack_b0);
        pfVar19 = pfStack_a4;
        DAT_00c379b8 = *(int **)((int)pfStack_a4 + 0x24);
        piStack_b0 = DAT_00c379b8;
        (**(code **)(*DAT_00c379b8 + 0xc))((int)pfStack_a4 + 0x28);
        puVar24 = (undefined1 *)FUN_00a14250(&piStack_b0);
        piVar11 = DAT_00c7367c;
        *puVar24 = 1;
        (**(code **)(*piVar11 + 4))();
        (**(code **)(*(int *)((int)pfVar19 + 0x34) + 4))();
        piStack_b0 = *(int **)(*(int *)((int)pfVar19 + 0x38) + 0x10 +
                              *(int *)((int)pfVar19 + 0x3c) * 0x14);
        pcStack_ac = (code *)FUN_00a24e10();
        uStack_a8 = (uint)pfVar28 / (uint)pcStack_ac;
        if ((uint)pfVar28 % (uint)pcStack_ac != 0) {
          FUN_00a112c0(0x10,"Misaligned vertex data");
        }
        iVar15 = DAT_00c7367c[2];
        iVar30 = DAT_00c7367c[1];
        local_a0 = (char *)(*(uint *)(iVar30 + 8 + iVar15 * 0x14) >> 1);
        iVar17 = ((int)(uStack_a8 + ((int)uStack_a8 >> 0x1f & 3U)) >> 2) * 6 - (int)local_a0;
        if (0 < iVar17) {
          uVar14 = (uint)(ZEXT48(local_a0) * 0xaaaaaaab >> 0x20) & 0xfffffffc;
          (**(code **)(*DAT_00c7367c + 8))((iVar17 + (int)local_a0) * 2);
          iVar15 = DAT_00c7367c[2];
          iVar30 = DAT_00c7367c[1];
          iVar17 = *(int *)(iVar30 + 4 + iVar15 * 0x14);
          psVar29 = (short *)(*(int *)(iVar30 + 8 + iVar15 * 0x14) + iVar17);
          psVar25 = (short *)(iVar17 + (int)local_a0 * 2);
          pfVar19 = pfStack_a4;
          if (psVar25 < psVar29) {
            do {
              sVar7 = (short)uVar14;
              uVar14 = uVar14 + 4;
              *psVar25 = sVar7;
              psVar25[2] = sVar7 + 1;
              psVar25[3] = sVar7 + 1;
              psVar25[1] = sVar7 + 2;
              psVar25[4] = sVar7 + 2;
              psVar25[5] = sVar7 + 3;
              psVar25 = psVar25 + 6;
            } while (psVar25 < psVar29);
            iVar15 = DAT_00c7367c[2];
            iVar30 = DAT_00c7367c[1];
          }
        }
        uVar21 = *(undefined4 *)(iVar30 + 4 + iVar15 * 0x14);
        if (DAT_00c379b8 == (int *)0x0) {
          FUN_00a112c0(0x10,"No shader set\n");
        }
        uVar14 = uStack_a8;
        (**(code **)(*DAT_00c379b8 + 0x20))(piStack_b0,uStack_a8,pcStack_ac);
        (*(code *)epoxy_glDrawElements)(4,(uVar14 >> 2) * 6,0x1403,uVar21);
        (**(code **)(*DAT_00c379b8 + 0x24))(piStack_b0,uVar14,pcStack_ac);
        iVar15 = *(int *)((int)pfVar19 + 0x38) + *(int *)((int)pfVar19 + 0x3c) * 0x14;
        *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar15 + 0xc);
        (**(code **)(*DAT_00c7367c + 0xc))();
        DAT_00c79928 = 0;
        DAT_00c7992c = 0;
        uRam00c79930 = 0;
        uRam00c79934 = 0;
        _DAT_00c79938 = 0;
        uRam00c7993c = 0;
        uRam00c79940 = 0;
        uRam00c79944 = 0;
      }
      *(byte *)((int)pfVar19 + 4U) = *(byte *)((int)pfVar19 + 4U) & 0xfc;
      return pfVar28;
    }
  }
  if (0x1f < (uVar14 - param_3) - 4) {
                    /* WARNING: Subroutine does not return */
    local_a0 = (char *)0xa67b81;
    _invalid_parameter_noinfo_noreturn();
  }
LAB_00a67b81:
  uStack_a8 = 0xa67b88;
  pfStack_a4 = (float *)param_3;
  local_a0 = (char *)uVar16;
  FUN_00aef15c();
  ExceptionList = local_1c;
  return pfVar18;
}

