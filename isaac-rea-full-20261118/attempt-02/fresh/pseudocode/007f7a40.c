/* Static decompiler output; not original source. Address 0x007f7a40 */

undefined4 FUN_007f7a40(char param_1,char param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  int *in_ECX;
  uint uVar12;
  uint uVar13;
  float fVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined8 local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  char local_11;
  
  local_24 = 0.0;
  local_18 = in_ECX;
  if (param_2 == '\0') {
    if (DAT_00c71678[0x9961] == 0x2c) {
      return 0;
    }
    if (((*(int *)((int)in_ECX + 8) == 5) &&
        (*(int *)(*(int *)(*(int *)((int)in_ECX + 4) + 0x10) + 0x10) == 0x59)) &&
       (cVar3 = FUN_0074ea50(), cVar3 != '\0')) {
      return 0;
    }
    if (((0 < *DAT_00c71678) && (*DAT_00c71678 < 7)) && ((DAT_00c71678[0x9953] & 0x10000U) != 0)) {
      return 0;
    }
  }
  piVar11 = DAT_00c71678;
  iVar4 = FUN_00706940();
  if ((*(int *)(iVar4 + 0x80) == 3) ||
     (((*(char *)(DAT_00c7169c + 0x2c7) != '\0' ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (piVar11 != (int *)0x0)) &&
        ((piVar11[0x998c] != 0 || (*(char *)((int)piVar11 + 0x26589) != '\0')))))) &&
      ((piVar11[0x9961] == 0 && (piVar11[0x998c] == 0)))))) {
    local_11 = '\x01';
  }
  else {
    local_11 = '\0';
  }
  if (*piVar11 == 6) {
LAB_007f7b57:
    bVar2 = true;
  }
  else {
    if (*piVar11 == 5) {
      uVar12 = piVar11[0x9954];
      uVar13 = piVar11[3];
      uVar5 = FUN_006f9400();
      uVar6 = FUN_006f95a0();
      in_ECX = local_18;
      piVar11 = DAT_00c71678;
      if ((~uVar6 & (uVar5 | uVar12 | uVar13) & 2) != 0) goto LAB_007f7b57;
    }
    bVar2 = false;
  }
  if ((((local_11 == '\0') || (!bVar2)) || (piVar11[0x60c1] != piVar11[0x60b4])) ||
     ((piVar11[1] == 4 || (piVar11[1] == 5)))) {
    if ((((param_2 != '\0') ||
         (iVar4 = FUN_00740bc0(piVar11[0x60c1],0xffffffff), piVar11 = DAT_00c71678,
         *(int *)(iVar4 + 8) == DAT_00c71678[0x60c5])) &&
        ((local_34 = (float)FUN_00706940(), param_2 != '\0' ||
         ((((piVar11[0x9961] == 0 && (piVar11[0x998c] == 0)) ||
           (*(int *)((int)local_34 + 0x80) == 2)) &&
          ((*(char *)(DAT_00c7169c + 0x1e3) != '\0' ||
           ((*(int *)(DAT_00c7169c + 8) == 2 &&
            ((piVar11[0x998c] != 0 || (*(char *)((int)piVar11 + 0x26589) != '\0')))))))))))) &&
       ((local_30 = (float)FUN_0074bae0(), local_30 != 0.0 &&
        (((param_2 != '\0' || (local_30 != 5.60519e-45)) || (cVar3 = FUN_0074e9b0(), cVar3 == '\0'))
        )))) {
      local_20 = *(float *)((int)in_ECX + 4);
      local_2c = *(float *)((int)local_20 + 0x5c);
      local_4c = 0x900000002;
      local_28 = 2.10195e-44;
      if (local_2c == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        uVar7 = (*pcVar1)();
        return uVar7;
      }
      uVar12 = (uint)local_2c >> 2 ^ (uint)local_2c;
      local_1c = 0.0;
      uVar12 = uVar12 << 9 ^ uVar12;
      local_2c = *(float *)((int)local_20 + 0x10);
      uVar12 = (uVar12 >> 0xf ^ uVar12) & 7;
      fVar8 = local_24;
      do {
        uVar13 = 1 << ((byte)uVar12 & 0x1f);
        if ((((*(uint *)((int)local_2c + 0x38 + (uVar12 >> 5) * 4) & uVar13) == 0) ||
            (*(int *)((int)local_18 + 0x724 + uVar12 * 4) != 0)) ||
           (fVar8 = (float)((uint)fVar8 | 1),
           (*(uint *)((int)local_20 + 0x18 + (uVar12 >> 5) * 4) & uVar13) != 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (((uint)fVar8 & 1) != 0) {
          fVar8 = 0.0;
        }
        if (bVar2) break;
        uVar12 = uVar12 + 1 & 0x80000007;
        if ((int)uVar12 < 0) {
          uVar12 = (uVar12 - 1 | 0xfffffff8) + 1;
        }
        local_1c = (float)((int)local_1c + 1);
      } while ((int)local_1c < 8);
      if (-1 < (int)uVar12) {
        local_30 = (float)FUN_0074bba0(local_30);
        iVar4 = *(int *)((int)local_18 + (uVar12 + 0x1c9) * 4);
        local_18 = (int *)((int)local_18 + (uVar12 + 0x1c9) * 4);
        if (iVar4 == 0) {
          FUN_007eea90(uVar12);
          iVar4 = *local_18;
        }
        piVar11 = local_18;
        *(undefined4 *)(iVar4 + 0x394) = 0xfffffff6;
        FUN_00710fa0(1,*(undefined4 *)(*(int *)((int)local_30 + 0x10) + 8));
        if (((*(int *)((int)local_34 + 0x80) == 2) &&
            (local_34 = *(float *)(*piVar11 + 8), local_34 != 1.12104e-44)) &&
           (iVar4 = FUN_0070d360(), iVar4 != 4)) {
          if (((local_34 == 1.4013e-45) || (local_34 == 5.60519e-45)) || (local_34 == 2.8026e-45)) {
            uVar16 = 1;
            uVar7 = FUN_00417870(0);
            FUN_00710480(uVar7,uVar16);
          }
          else {
            uVar16 = 1;
            uVar7 = FUN_00417870(0);
            FUN_00710480(uVar7,uVar16);
            FUN_00710dd0();
            FUN_0070fb60(0,0);
          }
        }
        if (param_1 != '\0') {
          pfVar9 = (float *)FUN_0067f1d0();
          fVar8 = 1.5707964;
          local_1c = -*pfVar9;
          local_20 = -pfVar9[1];
          FUN_0041d540();
          fVar14 = 1.5707964;
          local_34 = fVar8;
          FUN_0041d520();
          local_30 = local_1c * local_34 - local_20 * fVar14;
          local_38 = local_1c * fVar14 + local_20 * local_34;
          uVar12 = FUN_006eef60();
          local_28 = (float)(*(int *)(*local_18 + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) *
                     40.0 + 40.0;
          local_2c = (float)(*(int *)(*local_18 + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) *
                     40.0 + 120.0;
          for (iVar4 = (uVar12 & 3) + 5; iVar4 != 0; iVar4 = iVar4 + -1) {
            uVar7 = FUN_006eef60();
            iVar10 = FUN_006eef60();
            local_34 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10;
            iVar10 = FUN_006eef60();
            fVar8 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                    2.3283064e-10;
            fVar8 = (fVar8 + fVar8) - 1.0;
            local_40 = local_34 * local_1c * 5.0 + local_30 * fVar8;
            local_3c = local_34 * local_20 * 5.0 + local_38 * fVar8;
            iVar10 = FUN_006eef60();
            fVar8 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                    2.3283064e-10 * 3.14;
            local_18 = (int *)(fVar8 + fVar8);
            iVar10 = FUN_006eef60();
            local_24 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10;
            piVar11 = local_18;
            FUN_0041d540();
            local_4c = CONCAT44((float)piVar11 * local_24 * 20.0 + local_28,(undefined4)local_4c);
            piVar11 = local_18;
            FUN_0041d520();
            local_44 = (float)piVar11 * local_24 * 20.0 + local_2c;
            piVar11 = (int *)FUN_00428b20(1000,0x3b,(int)&local_4c + 4,&local_40,0,0,uVar7);
            local_34 = (float)piVar11[0xcf];
            local_24 = (float)piVar11[0xd0];
            iVar10 = FUN_006eef60();
            if (((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 10.0 + 2.0) *
                (float)((local_34 - local_28) * local_1c + (local_24 - local_2c) * local_20 < 0.0)
                == 0.0) {
              puVar15 = (undefined1 *)0x3f800000;
            }
            else {
              puVar15 = &DAT_bf800000;
            }
            piVar11[0x11d] = (int)puVar15;
            uVar12 = FUN_006eef60();
            iVar10 = uVar12 % 10 + 0x1e;
            piVar11[0x117] = iVar10;
            piVar11[0x118] = iVar10;
            (**(code **)(*piVar11 + 0xc))();
          }
        }
        return 1;
      }
    }
  }
  else if (*(int *)((int)in_ECX + 0x728) == 0) {
    FUN_007eea90(1);
    iVar4 = FUN_0074bba0(3);
    *(undefined4 *)(*(int *)((int)in_ECX + 0x728) + 0x394) = 0xfffffff6;
    FUN_00710fa0(*(undefined4 *)(*(int *)(*(int *)((int)in_ECX + 4) + 0x10) + 8),
                 *(undefined4 *)(*(int *)(iVar4 + 0x10) + 8));
    return 1;
  }
  return 0;
}

