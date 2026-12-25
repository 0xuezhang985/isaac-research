/* Static decompiler output; not original source. Address 0x0063f9f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0063f9f0(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  int in_ECX;
  int extraout_ECX;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  code *pcVar14;
  longlong lVar15;
  code *pcStack_74;
  code *pcStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  char *local_2c [4];
  float local_1c [4];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&pcStack_74;
  local_2c[0] = "Idle";
  local_1c[0] = 0.0;
  local_1c[1] = 0.0;
  local_1c[2] = 1.4013e-44;
  local_1c[3] = 5.60519e-45;
  iVar11 = 0;
  local_2c[1] = "Idle2";
  local_2c[2] = "Idle3";
  local_2c[3] = "Idle4";
  fVar13 = (float)*(int *)(in_ECX + 0xd80) / 23.0;
  if (fVar13 <= 0.5) {
    if (fVar13 <= 0.25) {
      if (0.0 < fVar13) {
        iVar11 = 1;
      }
    }
    else {
      iVar11 = 2;
    }
  }
  else {
    iVar11 = 3;
  }
  switch(*(undefined4 *)(in_ECX + 0xd88)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xd88) = 3;
  case 3:
    FUN_0040a380(local_2c[iVar11],0);
    fVar13 = local_1c[iVar11];
    if ((fVar13 != 0.0) && (uVar9 = FUN_006eef60(), uVar9 % (uint)fVar13 == 0)) {
      iVar11 = FUN_006eef60();
      FUN_006b64d0((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 0.5 + 0.2);
    }
    break;
  default:
    goto LAB_0064001c;
  case 4:
    FUN_0040a380(&DAT_00b643e8,0);
    fVar13 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
    *(float *)(in_ECX + 0x360) =
         (*(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - *(float *)(in_ECX + 0x33c)) /
         *(float *)(in_ECX + 0x36c);
    *(float *)(in_ECX + 0x364) = (fVar13 - *(float *)(in_ECX + 0x340)) / *(float *)(in_ECX + 0x36c);
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    cVar2 = FUN_0040add0(&DAT_00b1d3b0);
    if (cVar2 == '\0') {
      if (*(int *)(in_ECX + 0x7c) == 0) {
        return;
      }
      cVar2 = FUN_0040add0(&DAT_00b602f0);
      if (cVar2 == '\0') {
        return;
      }
      *(undefined4 *)(in_ECX + 0xd88) = 5;
      return;
    }
    pcStack_74 = (code *)0x4d;
    FUN_00956780();
    FUN_0092dc30(pcStack_74,0x3f800000,2,0,0x3f800000,0);
    cVar2 = FUN_007c3100(0,0,0);
    if (cVar2 != '\0') {
      return;
    }
    lVar15 = FUN_007cafe0();
    pcStack_70 = (code *)0x0;
    if (lVar15 < 0x100000000) {
      pcStack_70 = (code *)(2 - (uint)((int)lVar15 != 3));
    }
    fStack_68 = (float)(*(int *)(extraout_ECX + 0x1344) - (int)pcStack_70);
    iVar11 = 0;
    *(undefined4 *)(in_ECX + 0xd80) = 0;
    if (0 < (int)fStack_68) {
      do {
        if (*(int *)(*(int *)(in_ECX + 0x410) + 0x1344) <= (int)pcStack_70) break;
        *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x13bc) = 0;
        uStack_44 = *(undefined4 *)(in_ECX + 0x33c);
        uStack_40 = *(undefined4 *)(in_ECX + 0x340);
        uStack_3c = *(undefined4 *)(in_ECX + 0x360);
        pcStack_74 = *(code **)(**(int **)(in_ECX + 0x410) + 0x20);
        uStack_54 = *(undefined4 *)(in_ECX + 0x28);
        uStack_50 = *(undefined4 *)(in_ECX + 0x2c);
        uStack_4c = *(undefined4 *)(in_ECX + 0x34);
        uStack_48 = *(undefined4 *)(in_ECX + 0x38);
        uStack_38 = *(undefined4 *)(in_ECX + 0x364);
        if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 2;
        }
        if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 4;
        }
        uStack_34 = uVar3 | uVar9 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
        cVar2 = (*pcStack_74)(0x3f800000,0x2042821,0,&uStack_54,0x1e);
        if (cVar2 == '\0') break;
        *(int *)(in_ECX + 0xd80) = *(int *)(in_ECX + 0xd80) + 1;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)fStack_68);
    }
    if (0 < *(int *)(in_ECX + 0xd80)) {
      fStack_64 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      fStack_60 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
      FUN_006ee440(0,0);
      fStack_68 = fStack_5c + fStack_5c;
      fStack_60 = fStack_58 + fStack_58;
      fStack_64 = fStack_68;
      fStack_5c = fStack_60;
      uVar4 = FUN_006eef60();
      pcStack_70 = *(code **)(*(int *)(in_ECX + 0x410) + 0x33c);
      uStack_6c = *(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x340);
      FUN_006fe410(1000,2,&pcStack_70,&fStack_64,0,3,uVar4,0);
      uVar9 = FUN_006eef60();
      uVar3 = FUN_006eef60();
      iVar11 = 0;
      fStack_64 = (float)(uVar9 % 3 + 8 + uVar3 % 6);
      if (fStack_64 != 0.0) {
        do {
          iVar5 = FUN_006eef60();
          pcVar14 = (code *)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                              2.3283064e-10 * 20.0 - 10.0) * 0.017453292);
          pcStack_70 = pcVar14;
          FUN_0041d540();
          pcStack_74 = pcVar14;
          FUN_0041d520();
          iVar5 = FUN_006eef60();
          local_1c[1] = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                        2.3283064e-10;
          local_1c[0] = (fStack_68 * (float)pcStack_74 - fStack_5c * (float)pcStack_70) *
                        local_1c[1];
          local_1c[1] = (fStack_68 * (float)pcStack_70 + fStack_5c * (float)pcStack_74) *
                        local_1c[1];
          local_2c[0] = (char *)(local_1c[0] + *(float *)(*(int *)(in_ECX + 0x410) + 0x33c));
          local_2c[1] = (char *)(local_1c[1] + *(float *)(*(int *)(in_ECX + 0x410) + 0x340));
          uVar4 = FUN_006eef60();
          uVar6 = 99;
          if (iVar11 < (int)(uVar9 % 3 + 2)) {
            uVar6 = 0;
          }
          piVar7 = (int *)FUN_006fe410(1000,5,local_2c,local_1c,0,uVar6,uVar4,0);
          (**(code **)(*piVar7 + 0xc))();
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)fStack_64);
      }
      cVar2 = FUN_007706e0(0xf7,0);
      if (cVar2 != '\0') {
        *(int *)(in_ECX + 0xd80) = *(int *)(in_ECX + 0xd80) + 4;
      }
    }
    FUN_00640050();
    return;
  case 5:
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pbVar10 = &DAT_00b643e8;
      do {
        bVar1 = *pbVar8;
        bVar12 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_00640002:
          uVar9 = -(uint)bVar12 | 1;
          goto LAB_00640007;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar12 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_00640002;
        pbVar8 = pbVar8 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_00640007:
      if (uVar9 == 0) {
        *(undefined4 *)(in_ECX + 0xd88) = 3;
      }
    }
  }
  FUN_00612bb0();
LAB_0064001c:
  return;
}

