/* Static decompiler output; not original source. Address 0x009c27c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009c27c0(void)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 *puVar20;
  uint local_60;
  int *local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  char *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00b0ec95;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_009c2d00(local_14);
  iVar13 = *(int *)(in_ECX + 0x54);
  if (iVar13 != *(int *)(in_ECX + 0x58)) {
    local_48 = (int *)(iVar13 + 0x18);
    do {
      pcVar5 = (char *)local_48[-5];
      iVar4 = strncmp(pcVar5,"##GAME##",8);
      if (iVar4 == 0) {
        pcVar5 = pcVar5 + 8;
        iVar4 = DAT_00c7169c + 0x4a920;
LAB_009c288d:
        pcVar5 = (char *)FUN_009586f0(iVar4,pcVar5);
      }
      else {
        iVar4 = strncmp(pcVar5,"##PLATFORM##",0xc);
        if (iVar4 == 0) {
          pcVar5 = pcVar5 + 0xc;
          iVar4 = DAT_00c7169c + 0x4a938;
          goto LAB_009c288d;
        }
      }
      local_54 = (int *)0x0;
      local_50 = (int *)0x0;
      local_4c = 0;
      local_8 = 0;
      if (local_48[-4] == -1) {
        FUN_00682390(&local_54);
      }
      else {
        local_1c = 0;
        local_18 = 0xf;
        local_2c = 0;
        pcVar9 = pcVar5;
        do {
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
        FUN_0040ccd0(pcVar5,(int)pcVar9 - (int)(pcVar5 + 1));
        local_8._0_1_ = 1;
        FUN_0042f2f0(0,&local_2c);
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_18) {
          uVar12 = local_18 + 1;
          iVar4 = local_2c;
          if (0xfff < uVar12) {
            iVar4 = *(int *)(local_2c + -4);
            uVar12 = local_18 + 0x24;
            if (0x1f < (local_2c - iVar4) - 4U) goto LAB_009c2c9c;
          }
          FUN_00aef15c(iVar4,uVar12);
        }
      }
      piVar3 = local_54;
      local_60 = 0;
      uVar12 = ((int)local_50 - (int)local_54) / 0x18;
      piVar8 = local_54;
      if (uVar12 != 0) {
        do {
          piVar15 = piVar8;
          if (0xf < (uint)piVar8[5]) {
            piVar15 = (int *)*piVar8;
          }
          piVar6 = piVar15;
          if (piVar15 == (int *)0x0) {
            pcVar5 = (char *)0x0;
          }
          else {
            do {
              iVar4 = *piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
            } while ((char)iVar4 != '\0');
            pcVar5 = (char *)FUN_00a0f4e0();
            piVar6 = piVar15;
            do {
              iVar4 = *piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
            } while ((char)iVar4 != '\0');
            strncpy(pcVar5,(char *)piVar15,(size_t)((int)piVar6 + (1 - ((int)piVar15 + 1))));
          }
          local_38 = local_48[-3];
          local_40 = local_48[-5];
          local_3c = local_48[-4];
          local_34 = local_48[-2];
          local_30 = local_48[-1];
          local_2c = *local_48;
          local_28 = local_48[1];
          local_20 = local_48[3];
          local_1c = local_48[4];
          local_24 = local_48[2];
          local_18 = local_48[5];
          puVar14 = *(undefined4 **)(in_ECX + 100);
          local_44 = pcVar5;
          if (puVar14 == *(undefined4 **)(in_ECX + 0x68)) {
            FUN_009c2e30(puVar14,&local_44);
          }
          else {
            *puVar14 = pcVar5;
            puVar14[3] = local_38;
            puVar14[8] = local_24;
            puVar14[4] = local_34;
            puVar14[5] = local_30;
            puVar14[6] = local_2c;
            puVar14[7] = local_28;
            puVar14[1] = local_40;
            puVar14[2] = local_3c;
            puVar14[9] = local_20;
            puVar14[10] = local_1c;
            puVar14[0xb] = local_18;
            *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + 0x30;
          }
          local_60 = local_60 + 1;
          piVar8 = piVar8 + 6;
        } while (local_60 < uVar12);
      }
      local_8 = -1;
      if (piVar3 != (int *)0x0) {
        piVar8 = local_50;
        piVar15 = piVar3;
        if (piVar3 != local_50) {
          do {
            uVar12 = piVar15[5];
            if (0xf < uVar12) {
              iVar4 = *piVar15;
              uVar10 = uVar12 + 1;
              iVar7 = iVar4;
              if (0xfff < uVar10) {
                iVar7 = *(int *)(iVar4 + -4);
                uVar10 = uVar12 + 0x24;
                if (0x1f < (iVar4 - iVar7) - 4U) goto LAB_009c2c9c;
              }
              FUN_00aef15c(iVar7,uVar10);
              piVar8 = local_50;
            }
            piVar15[4] = 0;
            piVar15[5] = 0xf;
            *(undefined1 *)piVar15 = 0;
            piVar15 = piVar15 + 6;
          } while (piVar15 != piVar8);
        }
        uVar12 = ((local_4c - (int)piVar3) / 0x18) * 0x18;
        piVar8 = piVar3;
        if (0xfff < uVar12) {
          piVar8 = (int *)piVar3[-1];
          uVar12 = uVar12 + 0x23;
          if ((undefined1 *)0x1f < (undefined1 *)((int)piVar3 + (-4 - (int)piVar8))) {
LAB_009c2c9c:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(piVar8,uVar12);
        local_54 = (int *)0x0;
        local_50 = (int *)0x0;
        local_4c = 0;
      }
      iVar13 = iVar13 + 0x30;
      local_48 = local_48 + 0xc;
    } while (iVar13 != *(int *)(in_ECX + 0x58));
  }
  puVar20 = &DAT_bf800000;
  fVar18 = 0.0;
  puVar14 = *(undefined4 **)(in_ECX + 0x60);
  fVar16 = 0.0;
  puVar11 = *(undefined4 **)(in_ECX + 100);
  fVar19 = (float)*(ushort *)(*(int *)(in_ECX + 4) + 0x14) * *(float *)(in_ECX + 0x10);
  if (puVar14 != puVar11) {
    do {
      iVar13 = FUN_00a1b8e0(*puVar14,0xffffffff);
      if (fVar16 <= (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)])) {
        fVar16 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]);
      }
      puVar11 = *(undefined4 **)(in_ECX + 100);
      pfVar1 = (float *)(puVar14 + 10);
      puVar14 = puVar14 + 0xc;
      fVar18 = fVar18 + fVar19 + *pfVar1;
    } while (puVar14 != puVar11);
  }
  fVar16 = *(float *)(in_ECX + 8) + *(float *)(in_ECX + 8) + fVar16;
  fVar17 = *(float *)(in_ECX + 0xc);
  fVar18 = fVar17 * 1.65 + fVar18;
  if ((*(float *)(in_ECX + 0x1c) == (float)puVar20) || (*(float *)(in_ECX + 0x1c) < fVar16)) {
    *(float *)(in_ECX + 0x1c) = fVar16;
  }
  if ((*(float *)(in_ECX + 0x20) == (float)puVar20) || (*(float *)(in_ECX + 0x20) < fVar18)) {
    *(float *)(in_ECX + 0x20) = fVar18;
  }
  puVar14 = *(undefined4 **)(in_ECX + 0x60);
  if (puVar14 != puVar11) {
    fVar16 = 0.5;
    do {
      iVar4 = FUN_00a1b8e0(*puVar14,0xffffffff);
      iVar13 = puVar14[0xb];
      if (iVar13 == 0) {
        fVar18 = *(float *)(in_ECX + 8);
LAB_009c2cba:
        puVar14[9] = fVar18 + (float)puVar14[9];
      }
      else {
        if (iVar13 == 1) {
          fVar18 = *(float *)(in_ECX + 0x1c) * fVar16 -
                   (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * fVar16;
          goto LAB_009c2cba;
        }
        if (iVar13 == 2) {
          fVar18 = (*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 8)) -
                   (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]);
          goto LAB_009c2cba;
        }
      }
      fVar18 = (float)puVar14[10];
      puVar14[10] = fVar17 + fVar18;
      puVar14 = puVar14 + 0xc;
      fVar17 = fVar17 + fVar18 + fVar19;
    } while (puVar14 != *(undefined4 **)(in_ECX + 100));
  }
  ExceptionList = local_10;
  return;
}

