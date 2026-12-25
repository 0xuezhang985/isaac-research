/* Static decompiler output; not original source. Address 0x0045cd60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_0045cd60(void)

{
  byte bVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  void **ppvVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  void **ppvVar9;
  float *pfVar10;
  byte *pbVar11;
  byte *pbVar12;
  int in_ECX;
  undefined1 *puVar13;
  char *pcVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  void *local_1bc;
  void *local_1b8;
  void *local_1b4;
  float local_1b0;
  void *local_1ac;
  uint local_54;
  undefined1 local_50;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined1 local_38;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  pvVar2 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2665;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ppvVar5 = &local_1c;
  iVar7 = *(int *)(in_ECX + 0xb64);
  if (iVar7 == 0) goto LAB_0045d7a7;
  ppvVar9 = *(void ***)(in_ECX + 0x28);
  local_24 = uVar4;
  if (ppvVar9 == (void **)0x52) {
    ExceptionList = ppvVar5;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    if (iVar7 == 4) {
      puStack_20 = &stack0xfffffffc;
      FUN_007e5340(0x3f800000,0);
      local_28 = 0xf;
      local_2c = 4;
      local_3c = 0x6b6c6157;
      local_38 = 0;
      local_40 = 0xf;
      local_44 = 4;
      local_54 = 0x6b6c6157;
      local_50 = 0;
      local_14._0_1_ = 1;
      local_14._1_3_ = 0;
      FUN_006c1330(&local_54,&local_3c,0x40400000);
      local_14 = (uint)local_14._1_3_ << 8;
      if (0xf < local_40) {
        uVar15 = local_40 + 1;
        uVar4 = local_54;
        if (0xfff < uVar15) {
          uVar4 = *(uint *)(local_54 - 4);
          uVar15 = local_40 + 0x24;
          if (0x1f < (local_54 - uVar4) - 4) goto LAB_0045ceba;
        }
        FUN_00aef15c(uVar4,uVar15);
      }
      local_14 = -1;
      local_44 = 0;
      local_40 = 0xf;
      local_54 = local_54 & 0xffffff00;
      if (0xf < local_28) {
        uVar15 = local_28 + 1;
        uVar4 = local_3c;
        if (0xfff < uVar15) {
          uVar4 = *(uint *)(local_3c - 4);
          uVar15 = local_28 + 0x24;
          if (0x1f < (local_3c - uVar4) - 4) {
LAB_0045ceba:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar4,uVar15);
      }
      local_2c = 0;
      local_28 = 0xf;
      local_3c = local_3c & 0xffffff00;
      if (((*(uint *)(in_ECX + 0x16c) & 0x10000000) != 0) &&
         (ppvVar5 = *(void ***)(*(int *)(DAT_00c71678 + 0x18300) + 4),
         ((uint)ppvVar5[0x11] & 1) != 0)) {
        ExceptionList = local_1c;
        return ppvVar5;
      }
      uVar4 = FUN_006eef60();
      if (uVar4 % 0x28 != 0) {
        ExceptionList = local_1c;
        return (void **)(uVar4 / 0x28);
      }
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      ppvVar5 = (void **)FUN_0040a5d0("Attack",1);
      if ((char)ppvVar5 == '\0') {
        ExceptionList = local_1c;
        return ppvVar5;
      }
      ppvVar5 = (void **)FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
      ExceptionList = local_1c;
      return ppvVar5;
    }
    if (iVar7 != 8) {
      ExceptionList = pvVar2;
      return (void **)0x52;
    }
    ppvVar5 = *(void ***)(in_ECX + 0x410);
    puVar13 = (undefined1 *)((int)ppvVar5 + 1);
    *(undefined1 **)(in_ECX + 0x410) = puVar13;
    if (ppvVar5 == (void **)&DAT_00000009) {
      puStack_20 = &stack0xfffffffc;
      FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
      uVar6 = FUN_0043ef30();
      iVar7 = FUN_006be840();
      local_1b0 = *(float *)(iVar7 + 0x33c);
      local_1ac = *(void **)(iVar7 + 0x340);
      piVar8 = (int *)FUN_006ccdd0(1,&local_1b0,0x41200000,uVar6);
      piVar8[0x10e] = piVar8[0x10e] | 0x102;
      piVar8[0x106] = (int)((float)piVar8[0x106] - 0.3);
      piVar8[0x10f] = piVar8[0x10f];
      piVar8[0x108] = 0x3fcccccd;
      piVar8[0x105] = (int)((float)piVar8[0x105] * 0.7 - 13.0);
      piVar8[0x104] = (int)((float)piVar8[0x104] - 27.0);
      piVar8[0xd8] = (int)((float)piVar8[0xd8] * 0.55);
      piVar8[0xd9] = (int)((float)piVar8[0xd9] * 0.55);
      pfVar10 = &local_1c0;
      if (*(char *)(in_ECX + 0x148) == '\0') {
        local_1b0 = 10.0;
        local_1ac = (void *)0x0;
        pfVar10 = &local_1b0;
      }
      else {
        local_1c0 = -10.0;
        local_1bc = (void *)0x0;
      }
      fVar17 = pfVar10[1];
      piVar8[0xcf] = (int)((float)piVar8[0xcf] + *pfVar10);
      piVar8[0xd0] = (int)((float)piVar8[0xd0] + fVar17);
      ppvVar5 = (void **)(**(code **)(*piVar8 + 0xc))();
      ExceptionList = local_1c;
      return ppvVar5;
    }
  }
  else {
    if (ppvVar9 != (void **)0x53) {
      return ppvVar9;
    }
    ppvVar9 = (void **)0x53;
    ExceptionList = ppvVar5;
    if ((0.0 < *(float *)(in_ECX + 0x14)) &&
       (ppvVar9 = *(void ***)(in_ECX + 8), ppvVar9 != *(void ***)(in_ECX + 0xc))) {
      do {
        if (ppvVar9[4] == (void *)0x52) {
          *ppvVar9 = (void *)0x0;
        }
        ppvVar9 = ppvVar9 + 0xe;
      } while (ppvVar9 != *(void ***)(in_ECX + 0xc));
      iVar7 = *(int *)(in_ECX + 0xb64);
    }
    *(undefined4 *)(in_ECX + 0x184) = 2;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    if (iVar7 == 8) {
      ppvVar5 = *(void ***)(DAT_00c71678 + 0x18300);
      local_1b8 = ppvVar5[5];
      local_1ac = ppvVar5[6];
      local_1bc = ppvVar5[7];
      local_1b4 = ppvVar5[8];
      if (*(int *)(in_ECX + 0x7c) == 0) {
        ExceptionList = pvVar2;
        return ppvVar5;
      }
      puVar13 = &stack0xfffffffc;
      if (*(char *)(in_ECX + 0x8c) == '\0') {
        pbVar11 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar11 = *(byte **)pbVar11;
        }
        pcVar14 = "Charge";
        do {
          bVar1 = *pbVar11;
          bVar16 = bVar1 < (byte)*pcVar14;
          if (bVar1 != *pcVar14) {
LAB_0045d5a6:
            ppvVar5 = (void **)(-(uint)bVar16 | 1);
            goto LAB_0045d5ab;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar11[1];
          bVar16 = bVar1 < (byte)pcVar14[1];
          if (bVar1 != pcVar14[1]) goto LAB_0045d5a6;
          pbVar11 = pbVar11 + 2;
          pcVar14 = pcVar14 + 2;
        } while (bVar1 != 0);
        ppvVar5 = (void **)0x0;
LAB_0045d5ab:
        puVar13 = &stack0xfffffffc;
        if (ppvVar5 == (void **)0x0) {
          pbVar11 = *(byte **)(in_ECX + 0x7c);
          if (pbVar11 != (byte *)0x0) {
            pbVar12 = pbVar11;
            if (0xf < *(uint *)(pbVar11 + 0x14)) {
              pbVar12 = *(byte **)pbVar11;
            }
            pcVar14 = "Charge Shake";
            do {
              bVar1 = *pbVar12;
              bVar16 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_0045d5f0:
                uVar15 = -(uint)bVar16 | 1;
                goto LAB_0045d5f5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar12[1];
              bVar16 = bVar1 < (byte)pcVar14[1];
              if (bVar1 != pcVar14[1]) goto LAB_0045d5f0;
              pbVar12 = pbVar12 + 2;
              pcVar14 = pcVar14 + 2;
            } while (bVar1 != 0);
            uVar15 = 0;
LAB_0045d5f5:
            if ((uVar15 == 0) &&
               ((ppvVar5 = (void **)0x0, puVar13 = &stack0xfffffffc, pbVar11[0x34] == 0 ||
                (puVar13 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) != '\0')))) goto LAB_0045d647;
          }
          ppvVar5 = (void **)FUN_0040a5d0("Charge Shake",1);
          puVar13 = puStack_20;
          if ((char)ppvVar5 != '\0') {
            ppvVar5 = (void **)FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
            puVar13 = puStack_20;
          }
        }
      }
LAB_0045d647:
      puStack_20 = puVar13;
      fVar17 = 0.0;
      if (*(int *)(in_ECX + 0x7c) == 0) {
        ExceptionList = local_1c;
        return ppvVar5;
      }
      if (*(char *)(in_ECX + 0x8c) == '\0') {
        ExceptionList = local_1c;
        return ppvVar5;
      }
      pbVar11 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar11 = *(byte **)pbVar11;
      }
      pcVar14 = "Charge Shake";
      do {
        bVar1 = *pbVar11;
        bVar16 = bVar1 < (byte)*pcVar14;
        if (bVar1 != *pcVar14) {
LAB_0045d690:
          ppvVar5 = (void **)(-(uint)bVar16 | 1);
          goto LAB_0045d695;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar16 = bVar1 < (byte)pcVar14[1];
        if (bVar1 != pcVar14[1]) goto LAB_0045d690;
        pbVar11 = pbVar11 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar1 != 0);
      ppvVar5 = (void **)0x0;
LAB_0045d695:
      if (ppvVar5 != (void **)0x0) {
        ExceptionList = local_1c;
        return ppvVar5;
      }
      if (*(char *)(in_ECX + 0x148) == '\0') {
        fVar20 = 18.0;
      }
      else {
        fVar20 = -18.0;
      }
      *(float *)(in_ECX + 0x360) = fVar20;
      ppvVar5 = (void **)FUN_006d8240(uVar4);
      if (0 < (int)ppvVar5) {
        fVar20 = fVar20 * 1.25;
        *(float *)(in_ECX + 0x360) = fVar20;
      }
      if ((fVar20 <= fVar17) || (*(float *)(in_ECX + 0x33c) <= (float)local_1bc + 200.0)) {
        if ((fVar20 < fVar17) &&
           (*(float *)(in_ECX + 0x33c) <= (float)local_1b8 - 200.0 &&
            (float)local_1b8 - 200.0 != *(float *)(in_ECX + 0x33c))) {
          *(float *)(in_ECX + 0x33c) = (float)local_1bc + 200.0;
          goto LAB_0045d725;
        }
      }
      else {
        *(float *)(in_ECX + 0x33c) = (float)local_1b8 - 200.0;
LAB_0045d725:
        *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + -1;
        fVar18 = ((float)local_1b4 - (float)local_1ac) * 0.3;
        fVar19 = fVar18 + *(float *)(in_ECX + 0x340);
        *(float *)(in_ECX + 0x340) = fVar19;
        if ((float)local_1b4 - 40.0 < fVar19) {
          *(float *)(in_ECX + 0x340) = fVar19 - fVar18 * 3.0;
        }
      }
      if (0 < *(int *)(in_ECX + 0x410)) {
        ExceptionList = local_1c;
        return ppvVar5;
      }
      if ((fVar17 <= fVar20) ||
         (*(float *)(in_ECX + 0x334) < *(float *)(in_ECX + 0x33c) ||
          *(float *)(in_ECX + 0x334) == *(float *)(in_ECX + 0x33c))) {
        if (fVar20 <= fVar17) {
          ExceptionList = local_1c;
          return ppvVar5;
        }
        if (*(float *)(in_ECX + 0x33c) < *(float *)(in_ECX + 0x334) ||
            *(float *)(in_ECX + 0x33c) == *(float *)(in_ECX + 0x334)) {
          ExceptionList = local_1c;
          return ppvVar5;
        }
      }
      goto LAB_0045d7a7;
    }
    *(undefined4 *)(in_ECX + 0x184) = 3;
    if (iVar7 == 4) {
      puStack_20 = &stack0xfffffffc;
      FUN_007e6650(0);
      local_40 = 0xf;
      local_44 = 4;
      local_54 = 0x6b6c6157;
      local_50 = 0;
      local_28 = 0xf;
      local_2c = 4;
      local_3c = 0x6b6c6157;
      local_38 = 0;
      local_14._0_1_ = 3;
      local_14._1_3_ = 0;
      FUN_006c1330(&local_3c,&local_54,0x40000000);
      local_14 = CONCAT31(local_14._1_3_,2);
      if (0xf < local_28) {
        uVar15 = local_28 + 1;
        uVar4 = local_3c;
        if (0xfff < uVar15) {
          uVar4 = *(uint *)(local_3c - 4);
          uVar15 = local_28 + 0x24;
          if (0x1f < (local_3c - uVar4) - 4) goto LAB_0045d243;
        }
        FUN_00aef15c(uVar4,uVar15);
      }
      local_14 = 0xffffffff;
      local_2c = 0;
      local_28 = 0xf;
      local_3c = local_3c & 0xffffff00;
      if (0xf < local_40) {
        uVar15 = local_40 + 1;
        uVar4 = local_54;
        if (0xfff < uVar15) {
          uVar4 = *(uint *)(local_54 - 4);
          uVar15 = local_40 + 0x24;
          if (0x1f < (local_54 - uVar4) - 4) {
LAB_0045d243:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar4,uVar15);
      }
      pfVar10 = (float *)FUN_006bec40(&local_1b0,0);
      local_1b8 = (void *)(*pfVar10 - *(float *)(in_ECX + 0x33c));
      local_1b4 = (void *)(pfVar10[1] - *(float *)(in_ECX + 0x340));
      uVar4 = FUN_006eef60();
      if (uVar4 % 0x1e == 0) {
        fVar17 = (float)local_1b8 * (float)local_1b8 + (float)local_1b4 * (float)local_1b4;
        FUN_00435a50();
        if (fVar17 < 200.0) {
          *(undefined4 *)(in_ECX + 0xb64) = 9;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          ppvVar5 = (void **)FUN_0040a5d0("Attack",1);
          if ((char)ppvVar5 == '\0') {
            ExceptionList = local_1c;
            return ppvVar5;
          }
          ppvVar5 = (void **)FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
          ExceptionList = local_1c;
          return ppvVar5;
        }
      }
      uVar4 = FUN_006eef60();
      if (uVar4 % 0x78 != 0) {
        if (20.0 <= ABS((float)local_1b4)) {
          ExceptionList = local_1c;
          return (void **)(uVar4 / 0x78);
        }
        uVar4 = FUN_006eef60();
        if (uVar4 % 0x50 != 0) {
          ExceptionList = local_1c;
          return (void **)(uVar4 / 0x50);
        }
      }
      ppvVar5 = (void **)(*(uint *)(in_ECX + 0x168) & 0x1000a00);
      if (ppvVar5 != (void **)0x0) {
        ExceptionList = local_1c;
        return ppvVar5;
      }
      FUN_006d6ba0(0x77,0x3f800000,2,0,0x3f800000);
      *(bool *)(in_ECX + 0x148) = (float)local_1b8 < 0.0;
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
      cVar3 = FUN_0040a5d0("Charge",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      uVar4 = FUN_006eef60();
      *(uint *)(in_ECX + 0x410) = uVar4 % 3 + 1;
      ExceptionList = local_1c;
      return (void **)(uVar4 / 3);
    }
    if (iVar7 != 9) {
      ExceptionList = pvVar2;
      return ppvVar9;
    }
    ppvVar5 = *(void ***)(in_ECX + 0x410);
    puVar13 = (undefined1 *)((int)ppvVar5 + 1);
    *(undefined1 **)(in_ECX + 0x410) = puVar13;
    if (ppvVar5 == (void **)&DAT_0000000d) {
      puStack_20 = &stack0xfffffffc;
      FUN_006d6ba0(0x6c,0x3f800000,2,0,0x3f800000);
      iVar7 = FUN_006be840();
      local_1ac = *(void **)(iVar7 + 0x33c);
      local_1bc = *(void **)(iVar7 + 0x340);
      iVar7 = FUN_006be840();
      local_1b0 = (*(float *)(iVar7 + 0x360) * 10.0 + (float)local_1ac) - *(float *)(in_ECX + 0x33c)
      ;
      local_1ac = (void *)((*(float *)(iVar7 + 0x364) * 10.0 + (float)local_1bc) -
                          *(float *)(in_ECX + 0x340));
      pfVar10 = (float *)FUN_00a10030(&local_1c0);
      local_1c4 = pfVar10[1] * 9.2;
      local_1c8 = *pfVar10 * 9.2;
      uVar6 = FUN_0043ef30();
      ppvVar5 = (void **)FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_1c8,2,uVar6);
      ExceptionList = local_1c;
      return ppvVar5;
    }
  }
  if ((int)puVar13 < 0x1f) {
    ExceptionList = pvVar2;
    return ppvVar5;
  }
LAB_0045d7a7:
  *(undefined4 *)(in_ECX + 0xb64) = 4;
  ExceptionList = local_1c;
  return ppvVar5;
}

