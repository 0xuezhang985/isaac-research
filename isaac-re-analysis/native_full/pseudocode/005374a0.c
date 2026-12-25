/* Static decompiler output; not original source. Address 0x005374a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_005374a0(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  char *pcVar10;
  byte *pbVar11;
  bool bVar12;
  float fVar13;
  byte *pbVar14;
  float fVar15;
  undefined4 local_128 [11];
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  byte *local_f0;
  undefined1 local_c0 [4];
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  uint local_68;
  float local_60;
  undefined4 local_5c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  puVar4 = *(undefined4 **)(in_ECX + 0xb64);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0xb64) = 0xd;
    cVar2 = FUN_0040a5d0("AppearDown",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
    puVar4 = *(undefined4 **)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 **)(in_ECX + 0x16c) = puVar4;
    if (*(int *)(in_ECX + 0x28) == 0x11d) {
      return puVar4;
    }
    if ((undefined4 *)(in_ECX + 0x1e4) == local_128) {
      return local_128;
    }
    *(undefined8 *)(in_ECX + 0x204) = 0x3f4ccccd3f4ccccd;
    *(undefined4 *)(in_ECX + 0x1e4) = 0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3e99999a;
    *(undefined4 *)(in_ECX + 0x20c) = 0x3f4ccccd;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    return (undefined4 *)0x3f4ccccd;
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
LAB_00537625:
    if (puVar4 == (undefined4 *)&DAT_0000000d) {
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 0x10;
LAB_00537652:
        pbVar14 = *(byte **)(in_ECX + 0x7c);
        if (pbVar14 == (byte *)0x0) {
LAB_005376a6:
          cVar2 = FUN_0040a5d0("VanishDown",1);
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar3 = pbVar14;
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar3 = *(byte **)pbVar14;
          }
          pcVar10 = "VanishDown";
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_00537688:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0053768d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_00537688;
            pbVar3 = pbVar3 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0053768d:
          if ((uVar6 != 0) || ((pbVar14[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
          goto LAB_005376a6;
        }
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)(in_ECX + 0xb64) = 3;
          goto LAB_005376ea;
        }
        puVar4 = *(undefined4 **)(in_ECX + 0xb64);
      }
    }
    else if (puVar4 == (undefined4 *)0x10) goto LAB_00537652;
    if (puVar4 != (undefined4 *)0x3) {
      if (puVar4 != (undefined4 *)&DAT_00000004) {
        if (puVar4 != (undefined4 *)&DAT_00000008) {
          if ((puVar4 == (undefined4 *)&DAT_00000009) &&
             ((puVar4 = (undefined4 *)
                        FUN_0040a380((&PTR_s_VanishLeft_00b61550)[*(int *)(in_ECX + 0xbc0)],0),
              *(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')))) {
            *(undefined4 *)(in_ECX + 0xb64) = 3;
            *(undefined4 *)(in_ECX + 0x410) = 0x3c;
            *(undefined4 *)(in_ECX + 3000) = 0;
          }
          goto LAB_00537dd5;
        }
        *(undefined4 *)(in_ECX + 0x188) = 2;
        pbVar14 = *(byte **)(in_ECX + 0x7c);
        local_f0 = (&PTR_s_ShootLeft_00b61540)[*(int *)(in_ECX + 0xbc0)];
        if (pbVar14 == (byte *)0x0) {
LAB_00537b93:
          puVar4 = (undefined4 *)FUN_0040a5d0(local_f0,1);
          if ((char)puVar4 != '\0') {
            puVar4 = (undefined4 *)FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar3 = pbVar14;
          pbVar11 = local_f0;
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar3 = *(byte **)pbVar14;
          }
          do {
            bVar1 = *pbVar3;
            bVar12 = bVar1 < *pbVar11;
            if (bVar1 != *pbVar11) {
LAB_00537b70:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_00537b75;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar12 = bVar1 < pbVar11[1];
            if (bVar1 != pbVar11[1]) goto LAB_00537b70;
            pbVar3 = pbVar3 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_00537b75:
          if ((uVar6 != 0) ||
             ((puVar4 = (undefined4 *)0x0, pbVar14[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))
             )) goto LAB_00537b93;
        }
        if (*(int *)(in_ECX + 0x7c) != 0) {
          puVar4 = (undefined4 *)FUN_0040add0("Shoot");
          if (((char)puVar4 != '\0') &&
             (puVar4 = (undefined4 *)FUN_00417430(0x1000a00,0), (char)puVar4 == '\0')) {
            if (*(int *)(in_ECX + 0x28) == 0x11d) {
              pfVar5 = (float *)FUN_0040b1d0("ShootPos");
              local_fc = *pfVar5 / 0.65;
              local_f8 = pfVar5[1] / 0.65;
              fVar13 = (float)*(int *)(in_ECX + 0xbc0) * 90.0 - 180.0;
              FUN_00682740();
              piVar9 = (int *)FUN_0096f310(1,in_ECX + 0x33c,fVar13,0x19,&local_fc);
              if (*(int *)(in_ECX + 0xbc0) == 1) {
                piVar9[0xd6] = -0x3ee00000;
                puVar4 = (undefined4 *)(**(code **)(*piVar9 + 0xc))();
              }
              else {
                piVar9[0xd6] = 0x453b8000;
                puVar4 = (undefined4 *)(**(code **)(*piVar9 + 0xc))();
              }
            }
            else {
              FUN_006d6ba0(0x107,0x3f800000,2,0,0x3f800000);
              FUN_0043ef30();
              pfVar5 = (float *)FUN_0040b1d0("ShootPos");
              local_60 = *pfVar5 / 0.65;
              local_bc = pfVar5[1] / 0.65;
              local_68 = local_68 | 0x10;
              local_5c = 0;
              local_b0 = 0x3fc00000;
              local_b8 = local_b8 + 10.0;
              uVar6 = FUN_006eef60();
              puVar4 = (undefined4 *)
                       FUN_006ccdd0((uVar6 & 3) + 6,in_ECX + 0x334,0x40e00000,local_c0);
            }
          }
          if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0'))
          goto LAB_00537dd5;
        }
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        goto LAB_00537dd5;
      }
      *(undefined1 *)(in_ECX + 0x171) = 1;
      pbVar14 = *(byte **)(in_ECX + 0x7c);
      local_f0 = (&PTR_s_AppearLeft_00b61530)[*(int *)(in_ECX + 0xbc0)];
      if (pbVar14 == (byte *)0x0) {
LAB_00537acf:
        puVar4 = (undefined4 *)FUN_0040a5d0(local_f0,1);
        if ((char)puVar4 != '\0') {
          puVar4 = (undefined4 *)FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar3 = pbVar14;
        pbVar11 = local_f0;
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar3 = *(byte **)pbVar14;
        }
        do {
          bVar1 = *pbVar3;
          bVar12 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_00537ab0:
            uVar6 = -(uint)bVar12 | 1;
            goto LAB_00537ab5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar12 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_00537ab0;
          pbVar3 = pbVar3 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_00537ab5:
        if ((uVar6 != 0) ||
           ((puVar4 = (undefined4 *)0x0, pbVar14[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_00537acf;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
      goto LAB_00537dd5;
    }
  }
  else {
    FUN_006d8e40(1);
    puVar4 = *(undefined4 **)(in_ECX + 0xb64);
    if (puVar4 != (undefined4 *)0x3) {
      fVar13 = *(float *)(in_ECX + 3000) - *(float *)(in_ECX + 0x39c) / 90.0;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      *(float *)(in_ECX + 3000) = fVar13;
      goto LAB_00537625;
    }
    fVar13 = *(float *)(in_ECX + 0x39c) / 150.0 + *(float *)(in_ECX + 3000);
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    *(float *)(in_ECX + 3000) = fVar13;
  }
LAB_005376ea:
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined1 *)(in_ECX + 0x171) = 0;
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    if (*(int *)(in_ECX + 0x410) < 1) {
      uVar6 = FUN_006eef60();
      puVar4 = (undefined4 *)(uVar6 / 0x1e);
      if (uVar6 % 0x1e == 0) {
        iVar7 = FUN_006be840();
        local_f4 = *(undefined4 *)(iVar7 + 0x33c);
        local_f0 = *(byte **)(iVar7 + 0x340);
        puVar4 = (undefined4 *)FUN_00813520(&local_fc,&local_f4,0x42f00000,1,0,0);
        *(undefined4 *)(in_ECX + 0x33c) = *puVar4;
        *(undefined4 *)(in_ECX + 0x340) = puVar4[1];
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        iVar7 = FUN_006be840();
        fVar13 = *(float *)(iVar7 + 0x33c);
        fVar15 = *(float *)(iVar7 + 0x340);
        *(float *)(in_ECX + 0x334) = fVar13;
        *(float *)(in_ECX + 0x338) = fVar15;
        fVar13 = fVar13 - *(float *)(in_ECX + 0x33c);
        fVar15 = fVar15 - *(float *)(in_ECX + 0x340);
        if (ABS(fVar13) <= ABS(fVar15)) {
          puVar4 = (undefined4 *)((uint)(0.0 <= fVar15) * 2 + 1);
        }
        else {
          puVar4 = (undefined4 *)0x2;
          if (fVar13 < 0.0) {
            puVar4 = (undefined4 *)0x0;
          }
        }
        *(undefined4 **)(in_ECX + 0xbc0) = puVar4;
        if (*(int *)(in_ECX + 0x28) == 0x11d) {
          uVar8 = FUN_004238f0(0x3f4ccccd);
          fVar13 = (float)*(int *)(in_ECX + 0xbc0) * 90.0 - 180.0;
          FUN_00682740();
          fVar13 = fVar13 * 0.017453292;
          local_f0 = (byte *)fVar13;
          FUN_0041d540();
          pbVar14 = local_f0;
          local_fc = fVar13;
          FUN_0041d520();
          local_f4 = 0;
          local_f0 = (byte *)0xc1d00000;
          local_f8 = (float)pbVar14;
          puVar4 = (undefined4 *)FUN_0060b890(&local_fc,0x1e,uVar8,0x40800000);
        }
      }
    }
    else {
      puVar4 = (undefined4 *)(int)*(float *)(in_ECX + 0x3a4);
      *(int *)(in_ECX + 0x410) =
           ((int)*(float *)(in_ECX + 0x3a0) - (int)puVar4) + *(int *)(in_ECX + 0x410);
    }
  }
  else {
    FUN_006d8b20(2);
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.95;
    FUN_007e33c0(&DAT_00c7b640,0x3fb33333,0,1);
    if ((1.0 <= *(float *)(in_ECX + 3000)) ||
       (puVar4 = (undefined4 *)FUN_006cae60(0,7), (char)puVar4 != '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      pfVar5 = (float *)FUN_006d85a0(&local_fc);
      fVar15 = *pfVar5 * 160.0;
      fVar13 = pfVar5[1] * 160.0;
      if ((fVar15 == DAT_00c7b640) && (fVar13 == DAT_00c7b644)) {
        pfVar5 = (float *)FUN_0067f070(&local_fc);
        fVar15 = *pfVar5 * 160.0;
        fVar13 = pfVar5[1] * 160.0;
      }
      *(float *)(in_ECX + 0x338) = fVar13 + *(float *)(in_ECX + 0x340);
      *(float *)(in_ECX + 0x334) = fVar15 + *(float *)(in_ECX + 0x33c);
      if (ABS(fVar15) <= ABS(fVar13)) {
        puVar4 = (undefined4 *)((uint)(0.0 <= fVar13) * 2 + 1);
        *(undefined4 **)(in_ECX + 0xbc0) = puVar4;
      }
      else {
        puVar4 = (undefined4 *)0x2;
        if (fVar15 < 0.0) {
          puVar4 = (undefined4 *)0x0;
        }
        *(undefined4 **)(in_ECX + 0xbc0) = puVar4;
      }
    }
  }
LAB_00537dd5:
  if ((*(int *)(in_ECX + 0xf1c) == -1) || (*(int *)(in_ECX + 0xb64) != 3)) {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.1;
  }
  return puVar4;
}

