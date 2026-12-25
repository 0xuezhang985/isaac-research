/* Static decompiler output; not original source. Address 0x004b92e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b92e0(void)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  short sVar4;
  byte *pbVar5;
  float **ppfVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float *in_ECX;
  char *pcVar12;
  float **ppfVar13;
  uint uVar14;
  float *pfVar15;
  bool bVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined1 local_154 [8];
  float local_14c;
  float local_148;
  float local_144;
  undefined1 local_140 [4];
  float local_13c;
  float local_138;
  float local_134;
  float *local_130;
  float local_12c;
  float local_128;
  float *local_124;
  float local_120;
  float *local_11c;
  int local_118;
  char local_111;
  float *local_110;
  float local_10c;
  float *local_108;
  float local_104;
  float *local_100;
  float *local_fc;
  undefined1 local_f8 [20];
  undefined4 local_e4;
  uint local_9c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af349d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_12c = in_ECX[0xf5];
  local_118 = *(int *)(DAT_00c71678 + 0x18300);
  local_100 = in_ECX;
  puVar2 = &stack0xfffffffc;
  switch(in_ECX[0x2d9]) {
  case 0.0:
    puStack_20 = &stack0xfffffffc;
    if (in_ECX[0xb] == 0.0) {
      puStack_20 = &stack0xfffffffc;
      FUN_006d0c60(&uStack_34,1000,0x98);
      local_14 = 0;
      if (local_28 == (float *)0x0) {
        uVar8 = FUN_006eef60();
        piVar9 = (int *)FUN_00428b20(1000,0x98,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar8);
        (**(code **)(*piVar9 + 0xc))();
      }
      else {
        piVar9 = (int *)*local_30;
      }
      if (in_ECX[0xef] != 0.0) {
        local_fc = in_ECX + 0xef;
        FUN_004cf210(&local_fc);
      }
      in_ECX[0xef] = (float)piVar9;
      if (piVar9 != (int *)0x0) {
        FUN_004cdcf0(in_ECX + 0xef);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfffffffb);
    in_ECX[0x5b] = in_ECX[0x5b];
    iVar7 = FUN_0040b220(3);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    iVar7 = FUN_0040b220(4);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    in_ECX[0x104] = 0.0;
    pbVar5 = (byte *)((int)in_ECX + 0xba2);
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    *(byte *)((int)in_ECX + 0xba6) = 0;
    *(undefined2 *)(in_ECX + 0x2e8) = 0;
    FUN_0044bd80(2);
    *(undefined4 *)
     (*(int *)((int)in_ECX[0x2fd] + ((int)in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4) +
     ((uint)in_ECX[0x2ff] & 3) * 4) = 0;
    local_10c = in_ECX[0x2ff];
    *(undefined4 *)
     (*(int *)((int)in_ECX[0x2fd] + ((int)in_ECX[0x2fe] - 1U & (int)local_10c + 1U >> 2) * 4) +
     ((int)local_10c + 1U & 3) * 4) = 0;
    if (in_ECX[0xb] == 1.4013e-45) {
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0x140011);
      in_ECX[0x2d9] = 2.24208e-44;
      *(byte *)(in_ECX + 0xec) = 1;
      in_ECX[0x5b] = in_ECX[0x5b];
      puVar2 = puStack_20;
    }
    else {
      local_12c = in_ECX[0xf5];
      if (local_12c == 0.0) {
        FUN_006b7be0(&DAT_00c7b640,&DAT_00c7b640);
        local_2c = (float *)0x0;
        local_28 = (float *)0xf;
        pcStack_3c = (char *)0x0;
        pcStack_3c = (char *)FUN_0040cf00();
        local_2c = (float *)0x21;
        local_28 = (float *)&DAT_0000002f;
        builtin_strncpy(pcStack_3c,"gfx/965.001_hornfel minecart.anm2",0x22);
        local_14 = 1;
        FUN_0040bd50(&pcStack_3c,1);
        local_14 = 0xffffffff;
        if (&DAT_0000000f < local_28) {
          pfVar11 = (float *)((int)local_28 + 1);
          pcVar12 = pcStack_3c;
          if ((float *)0xfff < pfVar11) {
            pcVar12 = *(char **)(pcStack_3c + -4);
            pfVar11 = local_28 + 9;
            if ((char *)0x1f < pcStack_3c + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar12,pfVar11);
        }
        local_12c = in_ECX[0xf5];
      }
      FUN_004b8a30();
      ((byte *)((int)in_ECX + 0xba1))[0] = 0x1e;
      ((byte *)((int)in_ECX + 0xba1))[1] = 0x1e;
      puVar2 = puStack_20;
    }
    break;
  case 4.2039e-45:
  case 1.96182e-44:
    if (((in_ECX[0x1f] == 0.0) || (*(byte *)(in_ECX + 0x23) == 0)) ||
       (puStack_20 = &stack0xfffffffc, *(char *)((int)in_ECX[0x1f] + 0x34) != '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_004b7e30();
    }
    *(undefined4 *)((int)local_12c + 3000) = 0x3f99999a;
    puVar2 = puStack_20;
    if ((0 < *(short *)(in_ECX + 0x2e9)) &&
       (sVar4 = *(short *)(in_ECX + 0x2e9) + -1, *(short *)(in_ECX + 0x2e9) = sVar4, sVar4 < 1)) {
      if (in_ECX[0x2d9] == 1.96182e-44) {
        if (*(byte *)((int)in_ECX + 0xba7) != 0) {
          FUN_0040a380("Taunt",0);
          *(byte *)((int)in_ECX + 0xba3) = 0x96;
          puVar2 = puStack_20;
        }
      }
      else {
        FUN_004b8ca0();
        puVar2 = puStack_20;
      }
    }
    break;
  case 5.60519e-45:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    if (ABS(in_ECX[0xd9]) < ABS(in_ECX[0xd8])) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("RunHori",0);
      bVar16 = in_ECX[0xd8] <= 0.0 && in_ECX[0xd8] != 0.0;
    }
    else {
      pbVar5 = (byte *)in_ECX[0x1f];
      local_fc = (float *)&DAT_00b5fdc8;
      if (0.0 <= in_ECX[0xd9]) {
        local_fc = (float *)0xb5fdd0;
      }
      if (pbVar5 == (byte *)0x0) {
LAB_004ba3e5:
        puStack_20 = &stack0xfffffffc;
        cVar3 = FUN_0040a5d0(local_fc,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(byte *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pfVar11 = local_fc;
        if (0xf < *(uint *)(pbVar5 + 0x14)) {
          pbVar5 = *(byte **)pbVar5;
        }
        do {
          bVar1 = *pbVar5;
          bVar16 = bVar1 < *(byte *)pfVar11;
          if (bVar1 != *(byte *)pfVar11) {
LAB_004ba3c4:
            uVar14 = -(uint)bVar16 | 1;
            goto LAB_004ba3c9;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar16 = bVar1 < *(byte *)((int)pfVar11 + 1);
          if (bVar1 != *(byte *)((int)pfVar11 + 1)) goto LAB_004ba3c4;
          pbVar5 = pbVar5 + 2;
          pfVar11 = (float *)((int)pfVar11 + 2);
        } while (bVar1 != 0);
        uVar14 = 0;
LAB_004ba3c9:
        if ((uVar14 != 0) ||
           ((puStack_20 = &stack0xfffffffc, *(char *)((int)in_ECX[0x1f] + 0x34) != '\0' &&
            (puStack_20 = &stack0xfffffffc, *(byte *)(in_ECX + 0x23) == 0)))) goto LAB_004ba3e5;
      }
      bVar16 = false;
    }
    *(bool *)(in_ECX + 0x52) = bVar16;
    if (0 < *(short *)(in_ECX + 0x2e9)) {
      *(short *)(in_ECX + 0x2e9) =
           *(short *)(in_ECX + 0x2e9) - ((short)(int)in_ECX[0xe9] - (short)(int)in_ECX[0xe8]);
    }
    if (in_ECX[0x2fb] == 0.0) {
      local_104 = -NAN;
    }
    else {
      local_104 = (float)FUN_004bb6b0();
    }
    fVar19 = (float)FUN_00812c90(in_ECX + 0xcf);
    if ((fVar19 == local_104) || (cVar3 = FUN_00813360(in_ECX + 0xcf,0), cVar3 == '\0')) {
      local_111 = '\x01';
    }
    else {
      local_111 = '\0';
      if ((in_ECX[0x2fb] != 0.0) && (cVar3 = FUN_006ac710(10,0), cVar3 != '\0')) {
        uVar22 = 0;
        uVar8 = FUN_00812f00(local_140,local_104);
        cVar3 = FUN_007e7070(uVar8,uVar22);
        pfVar11 = in_ECX + 0x2fb;
        if (cVar3 == '\0') {
          if (*pfVar11 != 0.0) {
            local_100 = pfVar11;
            FUN_004cf210(&local_100);
          }
          *pfVar11 = 0.0;
        }
      }
    }
    local_130 = (float *)in_ECX[0x2fb];
    fVar19 = local_104;
    if (local_130 == (float *)0x0) {
      if (*(short *)(in_ECX + 0x2e9) < 1) {
        local_fc = (float *)0x7149f2ca;
        local_11c = *(float **)(DAT_00c71678 + 0x18300);
        local_108 = (float *)0x0;
        fVar19 = 0.0;
        local_104 = fVar19;
        if (local_11c[0x499] != 0.0) {
          do {
            fVar20 = *(float *)((int)local_11c[0x497] + (int)local_108 * 4);
            if (*(int *)((int)fVar20 + 0x28) == 0x3c7) {
              fVar18 = in_ECX[0xd0] - *(float *)((int)fVar20 + 0x340);
              fVar19 = in_ECX[0xcf] - *(float *)((int)fVar20 + 0x33c);
              local_100 = (float *)(fVar18 * fVar18 + fVar19 * fVar19);
              cVar3 = FUN_007e7070(in_ECX + 0xcf,0);
              fVar19 = local_104;
              if ((cVar3 != '\0') && ((float)local_100 < (float)local_fc)) {
                local_fc = local_100;
                fVar19 = fVar20;
                local_104 = fVar20;
              }
            }
            local_108 = (float *)((int)local_108 + 1);
          } while (local_108 < (float *)local_11c[0x499]);
          if (fVar19 != 0.0) {
            if (in_ECX[0x2fb] != 0.0) {
              local_100 = in_ECX + 0x2fb;
              FUN_004cf210(&local_100);
              fVar19 = local_104;
            }
            in_ECX[0x2fb] = fVar19;
            FUN_004cdcf0(in_ECX + 0x2fb);
          }
        }
        if (in_ECX[0x2fb] != 0.0) {
          fVar19 = (float)FUN_004bb6b0();
          local_130 = (float *)in_ECX[0x2fb];
          goto LAB_004ba6b2;
        }
      }
LAB_004ba7a3:
      iVar7 = FUN_006be840();
      fVar21 = in_ECX[0xd0] - *(float *)(iVar7 + 0x340);
      fVar20 = in_ECX[0xcf] - *(float *)(iVar7 + 0x33c);
      fVar18 = fVar20 * _DAT_00c5c678 + fVar21 * _DAT_00c5c67c;
      fVar19 = 0.0;
      if (0.0 < fVar18) {
        fVar19 = fVar18;
      }
      pfVar11 = (float *)&DAT_00c7b640;
      if (0.0 < fVar18) {
        pfVar11 = (float *)&DAT_00c5c678;
      }
      fVar18 = fVar20 * _DAT_00c5c680 + fVar21 * _DAT_00c5c684;
      if (fVar19 < fVar18) {
        pfVar11 = (float *)&DAT_00c5c680;
        fVar19 = fVar18;
      }
      fVar18 = fVar20 * DAT_00c5c688 + fVar21 * DAT_00c5c68c;
      if (fVar19 < fVar18) {
        pfVar11 = &DAT_00c5c688;
        fVar19 = fVar18;
      }
      fVar20 = DAT_00c5c694 * fVar21 + fVar20 * DAT_00c5c690;
      if (fVar19 < fVar20) {
        pfVar11 = &DAT_00c5c690;
        fVar19 = fVar20;
      }
      fVar19 = in_ECX[0xd0] - (fVar19 * pfVar11[1] * 0.8 + *(float *)(iVar7 + 0x340));
      FUN_00499d60();
      local_11c = (float *)(fVar19 * 57.295776);
      pfVar11 = (float *)(in_ECX[0x2ec] * 0.017453292);
      local_100 = pfVar11;
      FUN_0041d520();
      local_fc = pfVar11;
      FUN_0041d540();
      FUN_006eef60();
      fVar19 = in_ECX[0x2ec];
      FUN_00682a50();
      in_ECX[0x2ec] = fVar19;
      in_ECX[0xd8] = (float)local_100 * 1.2 * in_ECX[0xe7] + in_ECX[0xd8];
      in_ECX[0xd9] = (float)local_fc * 1.2 * in_ECX[0xe7] + in_ECX[0xd9];
      iVar7 = local_118;
      if (*(byte *)(in_ECX + 100) != 0) {
        fVar19 = in_ECX[0x68];
        fVar19 = (float)local_fc -
                 (fVar19 * (float)local_fc + in_ECX[0x67] * (float)local_100) * (fVar19 + fVar19);
        FUN_00499d60();
        in_ECX[0x2ec] = fVar19 * 57.295776;
        iVar7 = local_118;
      }
    }
    else {
LAB_004ba6b2:
      iVar7 = local_118;
      if (local_130 == (float *)0x0) goto LAB_004ba7a3;
      FUN_00812f00(&local_110,fVar19);
      if (local_111 == '\0') {
        in_ECX[0x61] = 7.00649e-45;
        FUN_007e33c0(&local_110,0x3f8a3d71,0,1);
      }
      else {
        in_ECX[0x61] = 0.0;
        pfVar11 = (float *)FUN_004bb550(local_140);
        fVar19 = pfVar11[1];
        in_ECX[0xd8] = -*pfVar11 * in_ECX[0xe7] + in_ECX[0xd8];
        in_ECX[0xd9] = -fVar19 * in_ECX[0xe7] + in_ECX[0xd9];
        FUN_004bb830(5);
        iVar10 = FUN_00812c90(in_ECX + 0xcf);
        if (iVar10 < 0) {
          FUN_007fec00(in_ECX);
          (**(code **)((int)*in_ECX + 0x28))();
        }
      }
    }
    cVar3 = FUN_00813360(in_ECX + 0xcf,0);
    if (cVar3 == '\0') {
      local_11c = (float *)(*(float *)(iVar7 + 0x14) - in_ECX[0xcf]);
      local_100 = (float *)(in_ECX[0xcf] - *(float *)(iVar7 + 0x1c));
      local_fc = (float *)(*(float *)(iVar7 + 0x18) - in_ECX[0xd0]);
      local_108 = (float *)(in_ECX[0xd0] - *(float *)(iVar7 + 0x20));
      ppfVar6 = &local_100;
      if ((float)local_100 <= (float)local_11c) {
        ppfVar6 = &local_11c;
      }
      ppfVar13 = &local_fc;
      if ((float)local_fc < (float)*ppfVar6 || (float)local_fc == (float)*ppfVar6) {
        ppfVar13 = ppfVar6;
      }
      ppfVar6 = &local_108;
      if ((float)local_108 < (float)*ppfVar13 || (float)local_108 == (float)*ppfVar13) {
        ppfVar6 = ppfVar13;
      }
      fVar19 = ((float)*ppfVar6 - 0.0) / 48.0;
      if (fVar19 <= 0.0) {
        fVar19 = 0.0;
      }
      if (1.0 <= fVar19) {
        fVar19 = 1.0;
      }
      in_ECX[0x3f] = 1.0 - fVar19;
      goto LAB_004baae3;
    }
    in_ECX[0x3f] = 1.0;
    puVar2 = puStack_20;
    break;
  case 8.40779e-45:
  case 9.80909e-45:
    *(byte *)((int)in_ECX + 0x171) = 0;
    in_ECX[0x62] = 0.0;
    puVar2 = &stack0xfffffffc;
    if (in_ECX[0xf0] == 0.0) {
      if (*(short *)(in_ECX + 0x104) == 0) {
        puVar2 = &stack0xfffffffc;
        if (*(short *)((int)in_ECX + 0x412) < 1) {
          puStack_20 = &stack0xfffffffc;
          FUN_004b8190();
          puVar2 = puStack_20;
        }
      }
      else {
        *(short *)(in_ECX + 0x104) = *(short *)(in_ECX + 0x104) + -1;
        puVar2 = &stack0xfffffffc;
      }
    }
    break;
  case 1.12104e-44:
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_0040b030("Sound");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0xc9,0x3f800000,2,0,0x3f800000);
    }
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x19,0x3f800000,2,0,0x3f800000);
      iVar7 = FUN_006be840();
      local_fc = *(float **)(iVar7 + 0x33c);
      local_108 = *(float **)(iVar7 + 0x340);
      local_104 = *(float *)(iVar7 + 0x360);
      local_128 = *(float *)(iVar7 + 0x364);
      iVar10 = FUN_006eef60();
      fVar19 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               * 0.20000002 + 0.1;
      local_104 = local_104 * fVar19;
      local_128 = local_128 * fVar19;
      fVar19 = in_ECX[0xd0] - *(float *)(iVar7 + 0x340);
      fVar20 = in_ECX[0xcf] - *(float *)(iVar7 + 0x33c);
      fVar19 = fVar19 * fVar19 + fVar20 * fVar20;
      FUN_00435a50();
      local_120 = (float)local_108 + fVar19 * local_128;
      local_124 = (float *)(fVar19 * local_104 + (float)local_fc);
      pfVar11 = (float *)FUN_00813520(&local_110,&local_124,0,0,0,0);
      fVar19 = in_ECX[0x2ff];
      local_124 = (float *)*pfVar11;
      local_120 = pfVar11[1];
      if (*(int *)(*(int *)((int)in_ECX[0x2fd] + ((int)in_ECX[0x2fe] - 1U & (uint)fVar19 >> 2) * 4)
                  + ((uint)fVar19 & 3) * 4) == 0) {
        local_fc = (float *)((int)fVar19 + 1U >> 2);
        uVar14 = (int)fVar19 + 1U & 3;
        local_10c = fVar19;
        if (*(int *)(*(int *)((int)in_ECX[0x2fd] + ((int)in_ECX[0x2fe] - 1U & (uint)local_fc) * 4) +
                    uVar14 * 4) != 0) {
          FUN_004b90e0(*(undefined4 *)
                        (*(int *)((int)in_ECX[0x2fd] +
                                 ((int)in_ECX[0x2fe] - 1U & (uint)local_fc) * 4) + uVar14 * 4),
                       &local_124);
          local_10c = in_ECX[0x2ff];
          fVar19 = (float)((int)local_10c + 1);
          goto LAB_004b9d9e;
        }
      }
      else {
        FUN_004b90e0(*(undefined4 *)
                      (*(int *)((int)in_ECX[0x2fd] +
                               ((int)in_ECX[0x2fe] - 1U & (uint)fVar19 >> 2) * 4) +
                      ((uint)fVar19 & 3) * 4),&local_124);
        fVar19 = in_ECX[0x2ff];
LAB_004b9d9e:
        iVar7 = *(int *)((int)in_ECX[0x2fd] + ((int)in_ECX[0x2fe] - 1U & (uint)fVar19 >> 2) * 4);
        pfVar11 = (float *)(iVar7 + ((uint)fVar19 & 3) * 4);
        if (*(int *)(iVar7 + ((uint)fVar19 & 3) * 4) != 0) {
          local_fc = pfVar11;
          FUN_004cf210(&local_fc);
        }
        *pfVar11 = 0.0;
      }
      *(byte *)((int)in_ECX + 0xba6) = *(byte *)((int)in_ECX + 0xba6) + 1;
    }
    puVar2 = puStack_20;
    if (((((in_ECX[0x1f] == 0.0) || (*(byte *)(in_ECX + 0x23) == 0)) &&
         (in_ECX[0x2d9] = 4.2039e-45, *(byte *)((int)in_ECX + 0xba7) != 0)) &&
        ((*(byte *)((int)in_ECX + 0xba3) == 0 &&
         (uVar14 = FUN_006eef60(), puVar2 = puStack_20, uVar14 % 10 == 0)))) &&
       (0.5 < in_ECX[0xe0] / in_ECX[0xe1])) {
      FUN_0040a380("Taunt",0);
      *(byte *)((int)in_ECX + 0xba3) = 0x96;
      puVar2 = puStack_20;
    }
    break;
  case 1.26117e-44:
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_0040b030("Shoot");
    puVar2 = puStack_20;
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x19,0x3f800000,2,0,0x3f800000);
      local_130 = (float *)0x0;
      local_30 = (float *)0x0;
      local_2c = (float *)0x0;
      local_108 = (float *)0x0;
      local_28 = (float *)0x0;
      local_14 = 2;
      local_fc = (float *)((0x87 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) *
                                   *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc)) + 3);
      do {
        pfVar11 = local_2c;
        local_120 = 0.0;
        local_124 = (float *)0x0;
        if (local_130 == local_2c) {
          pfVar11 = (float *)FUN_0081e9d0(local_154,0x42200000);
          local_124 = (float *)*pfVar11;
          local_120 = pfVar11[1];
        }
        else {
          local_138 = -1e+30;
          local_134 = 1.12104e-44;
          do {
            pfVar15 = local_130;
            FUN_0081e9d0(&local_110,0x42200000);
            local_14c = 0.0;
            do {
              local_104 = local_10c - pfVar15[1];
              local_128 = (float)local_110 - *pfVar15;
              pfVar17 = (float *)(local_104 * local_104 + local_128 * local_128);
              FUN_00435a50();
              local_144 = ABS(local_104);
              local_148 = ABS(local_128);
              fVar18 = local_144 * local_144 + local_148 * local_148;
              local_128 = local_148;
              local_11c = pfVar17;
              local_104 = local_144;
              FUN_00435a50();
              fVar20 = local_128;
              fVar19 = local_104;
              if (0.0 < fVar18) {
                local_148 = local_128 * (1.0 / fVar18);
                local_144 = local_104 * (1.0 / fVar18);
                fVar20 = local_148;
                fVar19 = local_144;
              }
              pfVar17 = &local_144;
              if (fVar20 <= fVar19) {
                pfVar17 = &local_148;
              }
              pfVar15 = pfVar15 + 2;
              local_14c = *pfVar17 * (float)local_11c + local_14c;
            } while (pfVar15 != pfVar11);
            if (local_138 < local_14c) {
              local_124 = local_110;
              local_120 = local_10c;
              local_138 = local_14c;
            }
            local_134 = (float)((int)local_134 + -1);
          } while (local_134 != 0.0);
          local_134 = 0.0;
          in_ECX = local_100;
        }
        pfVar11 = (float *)FUN_00813520(local_140,&local_124,0x42800000,0,0,0);
        local_124 = (float *)*pfVar11;
        local_134 = pfVar11[1];
        local_120 = local_134;
        local_11c = local_124;
        uVar8 = FUN_006eef60();
        iVar7 = FUN_00428b20(4,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
        FUN_004b90e0(iVar7,&local_124);
        *(undefined4 *)(iVar7 + 0x188) = 1;
        if (local_2c == local_108) {
          FUN_0042f430(local_2c,&local_124);
          local_108 = local_28;
          local_130 = local_30;
        }
        else {
          *local_2c = (float)local_11c;
          local_2c[1] = local_134;
          local_2c = local_2c + 2;
        }
        local_fc = (float *)((int)local_fc + -1);
      } while (local_fc != (float *)0x0);
      local_14 = 0xffffffff;
      ((byte *)((int)in_ECX + 0x412))[0] = 0x7d;
      ((byte *)((int)in_ECX + 0x412))[1] = 0;
      puVar2 = puStack_20;
      if (local_130 != (float *)0x0) {
        uVar14 = ((int)local_108 - (int)local_130 >> 3) * 8;
        pfVar11 = local_130;
        if (0xfff < uVar14) {
          pfVar11 = (float *)local_130[-1];
          uVar14 = uVar14 + 0x23;
          if ((undefined1 *)0x1f < (undefined1 *)((int)local_130 + (-4 - (int)pfVar11))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pfVar11,uVar14);
        puVar2 = puStack_20;
      }
    }
    break;
  case 1.4013e-44:
    puStack_20 = &stack0xfffffffc;
    FUN_004b7e30();
    local_fc = (float *)0x41f00000;
    local_108 = (float *)(*(float *)((int)local_12c + 3000) + 0.08);
    ppfVar6 = &local_fc;
    if ((float)local_108 <= 30.0) {
      ppfVar6 = &local_108;
    }
    *(float **)((int)local_12c + 3000) = *ppfVar6;
    cVar3 = FUN_006ac710(0xf,in_ECX[8]);
    puVar2 = puStack_20;
    if ((cVar3 != '\0') &&
       (cVar3 = FUN_00813360(in_ECX + 0xcf,0x41a00000), puVar2 = puStack_20, cVar3 != '\0')) {
      pfVar11 = (float *)FUN_0067f070(&local_124);
      iVar7 = FUN_006eef60();
      fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
      local_10c = fVar19 * pfVar11[1] + in_ECX[0xd0];
      local_110 = (float *)(fVar19 * *pfVar11 + in_ECX[0xcf]);
      FUN_00813520(&local_148,&local_110,0,0,0,0);
      uVar8 = FUN_006eef60();
      pfVar11 = &local_148;
      uVar8 = FUN_00428b20(4,0,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
      FUN_004b90e0(uVar8,pfVar11);
      puVar2 = puStack_20;
    }
    break;
  case 1.54143e-44:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("ChargeFinish",0);
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_0043ef30();
      local_9c = local_9c | 8;
      local_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f800000;
      uStack_44 = 0x3f800000;
      local_e4 = 0x40000000;
      local_30 = (float *)0x3f800000;
      local_40 = 0;
      pcStack_3c = (char *)0x0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_2c = (float *)0x3e99999a;
      local_28 = (float *)0x0;
      FUN_004071f0(&local_50);
      iVar7 = FUN_006be840();
      local_108 = (float *)(*(float *)(iVar7 + 0x364) * 0.1);
      local_fc = (float *)(*(float *)(iVar7 + 0x360) * 0.1);
      fVar20 = in_ECX[0xcf] - *(float *)(iVar7 + 0x33c);
      fVar19 = in_ECX[0xd0] - *(float *)(iVar7 + 0x340);
      fVar19 = fVar19 * fVar19 + fVar20 * fVar20;
      FUN_00435a50();
      local_110 = (float *)((float)local_fc * fVar19 + *(float *)(iVar7 + 0x33c));
      local_10c = (float)local_108 * fVar19 + *(float *)(iVar7 + 0x340);
      iVar7 = FUN_006ccdd0(1,&local_110,0x41200000,local_f8);
      *(undefined4 *)(iVar7 + 0x420) = 0x40000000;
      *(float *)(iVar7 + 0x418) = *(float *)(iVar7 + 0x418) - 0.6;
      *(float *)(iVar7 + 0x414) = *(float *)(iVar7 + 0x414) * 0.7 - 3.0;
    }
    cVar3 = FUN_0040b090("Shoot");
    puVar2 = puStack_20;
    if (cVar3 == '\0') {
      local_138 = *(float *)((int)local_12c + 3000) - 0.75;
      local_134 = 0.8;
      pfVar11 = &local_134;
      if (0.8 <= local_138) {
        pfVar11 = &local_138;
      }
      *(float *)((int)local_12c + 3000) = *pfVar11;
    }
    else {
      local_108 = (float *)(*(float *)((int)local_12c + 3000) + 0.1);
      local_fc = (float *)0x3f99999a;
      ppfVar6 = &local_fc;
      if ((float)local_108 <= 1.2) {
        ppfVar6 = &local_108;
      }
      *(float **)((int)local_12c + 3000) = *ppfVar6;
    }
    break;
  case 1.68156e-44:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("Detonate",0);
    cVar3 = FUN_0040b030("Sound");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0xfc,0x3f800000,2,0,0x3f800000);
    }
    cVar3 = FUN_0040b030("Shoot");
    puVar2 = puStack_20;
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x1d5,0x3f800000,2,0,0x3f800000);
      puVar2 = puStack_20;
    }
    break;
  case 1.82169e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    if ((in_ECX[0x1f] == 0.0) || (puVar2 = &stack0xfffffffc, *(byte *)(in_ECX + 0x23) == 0)) {
      in_ECX[0x2d9] = 5.60519e-45;
      *(undefined2 *)(in_ECX + 0x2e9) = 0x5a;
      puStack_20 = &stack0xfffffffc;
      iVar7 = FUN_006be840(local_24);
      fVar19 = in_ECX[0xd0] - *(float *)(iVar7 + 0x340);
      FUN_00499d60();
      in_ECX[0x2ec] = fVar19 * 57.295776;
      puVar2 = puStack_20;
    }
    break;
  case 2.24208e-44:
    FUN_0040a380("DecoyIdle",0);
    if (0.0 < in_ECX[5]) {
      if (((uint)in_ECX[6] & 4) == 0) {
        pfVar11 = (float *)in_ECX[2];
        if (pfVar11 == (float *)in_ECX[3]) {
          fVar19 = in_ECX[0xe0];
        }
        else {
          do {
            if (10.0 < *pfVar11) {
              uVar14 = FUN_006eef60();
              if (uVar14 % 3 == 0) {
                fVar19 = 3.0;
              }
              else {
LAB_004b966e:
                fVar19 = 2.0;
              }
LAB_004b9680:
              fVar19 = in_ECX[0xe0] - fVar19;
              in_ECX[0xe0] = fVar19;
            }
            else {
              if (0.0 < *pfVar11) {
                uVar14 = FUN_006eef60();
                if (uVar14 % 3 == 0) goto LAB_004b966e;
                fVar19 = 1.0;
                goto LAB_004b9680;
              }
              fVar19 = in_ECX[0xe0];
            }
            pfVar11 = pfVar11 + 0xe;
          } while (pfVar11 != (float *)in_ECX[3]);
        }
        if (1.0 <= fVar19) {
          if (fVar19 < 1.5) {
            *(byte *)((int)in_ECX + 0x173) = 1;
          }
        }
        else {
          in_ECX[0xe0] = 1.0;
          *(byte *)((int)in_ECX + 0x173) = 1;
        }
      }
      else {
        in_ECX[0xe0] = 1.0;
        *(byte *)((int)in_ECX + 0x173) = 1;
      }
    }
    goto LAB_004baae3;
  }
  puStack_20 = puVar2;
LAB_004baae3:
  if (0 < *(short *)((int)in_ECX + 0x412)) {
    *(short *)((int)in_ECX + 0x412) = *(short *)((int)in_ECX + 0x412) + -1;
  }
  pfVar11 = (float *)in_ECX[2];
  if (pfVar11 != (float *)in_ECX[3]) {
    do {
      local_13c = pfVar11[3];
      if (((((((uint)pfVar11[2] & 4) != 0) && (pfVar11[6] != 1.4013e-45)) &&
           (pfVar11[4] != 1.4013e-45)) ||
          ((((uint)pfVar11[2] & 8) != 0 && (pfVar11[4] == in_ECX[10])))) ||
         ((pfVar11[4] == 1.4013e-42 && ((pfVar11[5] == 2.05991e-43 && (pfVar11[6] != 1.4013e-45)))))
         ) {
        in_ECX[5] = in_ECX[5] - *pfVar11;
        *pfVar11 = 0.0;
      }
      pfVar11 = pfVar11 + 0xe;
    } while (pfVar11 != (float *)in_ECX[3]);
  }
  if (in_ECX[5] <= 0.0 && in_ECX[5] != 0.0) {
    in_ECX[5] = 0.0;
  }
  iVar7 = FUN_006ac760();
  if (iVar7 != 0) {
    if (*(byte *)(in_ECX + 0x2e8) != 0) {
      *(byte *)(in_ECX + 0x2e8) = *(byte *)(in_ECX + 0x2e8) - 1;
    }
    if (*(byte *)((int)in_ECX + 0xba1) != 0) {
      *(byte *)((int)in_ECX + 0xba1) = *(byte *)((int)in_ECX + 0xba1) - 1;
    }
    if (*(byte *)((int)in_ECX + 0xba2) != 0) {
      *(byte *)((int)in_ECX + 0xba2) = *(byte *)((int)in_ECX + 0xba2) - 1;
    }
    if (*(byte *)((int)in_ECX + 0xba3) != 0) {
      *(byte *)((int)in_ECX + 0xba3) = *(byte *)((int)in_ECX + 0xba3) - 1;
    }
  }
  if (*(byte *)((int)in_ECX + 0x173) != 0) {
    if (in_ECX[0xb] == 1.4013e-45) {
      uVar8 = FUN_006eef60();
      pfVar11 = in_ECX + 0xcf;
      FUN_00428b20(1000,1,pfVar11,&DAT_00c7b640,0,0,uVar8);
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0x12,pfVar11,&DAT_00c7b640,0,0,uVar8);
      (**(code **)(*piVar9 + 0xc))();
      FUN_006ff2a0(pfVar11,0x42dc0000,0x42960000,0,0,0,0,0,0,0x1004,0,0);
      iVar7 = 6;
      do {
        iVar10 = FUN_006eef60();
        fVar19 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        local_fc = (float *)(fVar19 + fVar19);
        iVar10 = FUN_006eef60();
        local_108 = (float *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                              2.3283064e-10 * 15.0 + 5.0);
        pfVar11 = local_fc;
        FUN_0041d540();
        local_110 = (float *)((float)pfVar11 * (float)local_108);
        pfVar11 = local_fc;
        FUN_0041d520();
        local_10c = (float)pfVar11 * (float)local_108;
        uVar8 = FUN_006eef60();
        iVar10 = FUN_00428b20(4,3,in_ECX + 0xcf,&local_110,in_ECX,0,uVar8);
        *(undefined4 *)(iVar10 + 0x188) = 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    else if ((local_12c != 0.0) && (*(byte *)((int)in_ECX + 0x171) != 0)) {
      uVar8 = FUN_006eef60();
      FUN_00428b20(1000,1,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
      if (in_ECX[0x2d9] == 1.12104e-44) {
        if (*(int *)(*(int *)((int)in_ECX[0x2fd] +
                             ((int)in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4) +
                    ((uint)in_ECX[0x2ff] & 3) * 4) != 0) {
          pfVar11 = (float *)FUN_0067f070(local_140);
          iVar7 = FUN_006eef60();
          fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 10.0;
          local_10c = fVar19 * pfVar11[1] + in_ECX[0xd0];
          local_110 = (float *)(fVar19 * *pfVar11 + in_ECX[0xcf]);
          FUN_004b90e0(*(undefined4 *)
                        (*(int *)((int)in_ECX[0x2fd] +
                                 ((int)in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4) +
                        ((uint)in_ECX[0x2ff] & 3) * 4),&local_110);
          uVar14 = (uint)in_ECX[0x2ff] & 3;
          iVar7 = *(int *)((int)in_ECX[0x2fd] +
                          ((uint)in_ECX[0x2ff] >> 2 & (int)in_ECX[0x2fe] - 1U) * 4);
          pfVar11 = (float *)(iVar7 + uVar14 * 4);
          if (*(int *)(iVar7 + uVar14 * 4) != 0) {
            local_100 = pfVar11;
            FUN_004cf210(&local_100);
          }
          *pfVar11 = 0.0;
        }
        local_13c = in_ECX[0x2ff];
        if (*(int *)(*(int *)((int)in_ECX[0x2fd] +
                             ((int)local_13c + 1U >> 2 & (int)in_ECX[0x2fe] - 1U) * 4) +
                    ((int)local_13c + 1U & 3) * 4) != 0) {
          pfVar11 = (float *)FUN_0067f070(local_140);
          iVar7 = FUN_006eef60();
          fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 10.0;
          local_10c = fVar19 * pfVar11[1] + in_ECX[0xd0];
          local_110 = (float *)(fVar19 * *pfVar11 + in_ECX[0xcf]);
          FUN_004b90e0(*(undefined4 *)
                        (*(int *)((int)in_ECX[0x2fd] +
                                 ((int)in_ECX[0x2ff] + 1U >> 2 & (int)in_ECX[0x2fe] - 1U) * 4) +
                        ((int)in_ECX[0x2ff] + 1U & 3) * 4),&local_110);
          uVar14 = (int)in_ECX[0x2ff] + 1U & 3;
          iVar7 = *(int *)((int)in_ECX[0x2fd] +
                          ((int)in_ECX[0x2ff] + 1U >> 2 & (int)in_ECX[0x2fe] - 1U) * 4);
          pfVar11 = (float *)(iVar7 + uVar14 * 4);
          if (*(int *)(iVar7 + uVar14 * 4) != 0) {
            local_100 = pfVar11;
            FUN_004cf210(&local_100);
          }
          *pfVar11 = 0.0;
        }
      }
      FUN_004cee90();
      in_ECX[0x2d9] = 1.82169e-44;
      FUN_0040a380(&DAT_00b1cdf8,0);
      pfVar11 = in_ECX + 0x2fb;
      in_ECX[0x61] = 7.00649e-45;
      *(byte *)((int)in_ECX + 0x173) = 0;
      in_ECX[0xe0] = 100.0;
      if (*pfVar11 != 0.0) {
        local_100 = pfVar11;
        FUN_004cf210(&local_100);
      }
      *pfVar11 = 0.0;
      in_ECX[0xe2] = 1.0;
      in_ECX[0x3f] = 1.0;
    }
  }
  ExceptionList = local_1c;
  return;
}

