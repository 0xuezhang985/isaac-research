/* Static decompiler output; not original source. Address 0x00961b00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00961b00(void)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float **ppfVar13;
  int *piVar14;
  int iVar15;
  float *in_ECX;
  bool bVar16;
  float10 fVar17;
  float fVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined1 local_1ac [4];
  undefined1 local_1a8 [8];
  float local_1a0;
  undefined1 local_180 [28];
  float *local_164;
  float *local_160;
  float *local_15c;
  float local_158;
  float fStack_154;
  float *pfStack_150;
  float *pfStack_14c;
  float local_140;
  float *local_13c;
  float local_138;
  undefined1 local_134 [4];
  float *local_130;
  float local_12c;
  float local_120;
  float *local_11c;
  float local_118;
  float *local_114;
  float *local_108;
  float *local_104;
  float *local_f8;
  float *local_f4 [2];
  float *local_ec;
  float local_e8;
  float *local_e4;
  float *local_e0;
  char local_db;
  char local_da;
  char local_d9;
  undefined1 local_d8 [108];
  undefined1 local_6c [44];
  uint local_40 [2];
  undefined1 local_38 [8];
  undefined4 local_30;
  uint local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0c913;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(char *)((int)in_ECX + 0x175) == '\0') {
    in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
  }
  fVar18 = in_ECX[0xb];
  local_130 = (float *)0x4;
  local_db = '\0';
  local_da = '\0';
  switch(fVar18) {
  case 2.8026e-45:
  case 4.2039e-45:
  case 5.60519e-45:
  case 1.12104e-44:
  case 1.26117e-44:
switchD_00961b98_caseD_2:
    local_db = '\x01';
    local_130 = (float *)0xa;
    break;
  case 7.00649e-45:
    break;
  default:
    if (fVar18 == 1.4013e-45) goto switchD_00961b98_caseD_2;
    if (fVar18 == 1.4013e-44) goto switchD_00961b98_caseD_b;
    break;
  case 1.54143e-44:
switchD_00961b98_caseD_b:
    local_da = '\x01';
    local_130 = (float *)0xd;
  }
  local_160 = in_ECX;
  local_24 = uVar6;
  uVar29 = FUN_00966650(uVar6);
  local_138 = (float)uVar29;
  fVar18 = in_ECX[0xef];
  if (fVar18 == 0.0) {
LAB_009652a2:
    fVar18 = *in_ECX;
LAB_009652a6:
    (**(code **)((int)fVar18 + 0x28))();
  }
  else {
    fVar26 = in_ECX[0xc];
    if (fVar26 == 0.0) {
      if (local_db == '\0') {
        local_12c = 30.0;
      }
      else {
        local_12c = 4.0;
      }
      if (local_da != '\0') {
        local_12c = 0.1;
      }
      if (((*(int *)((int)fVar18 + 0x28) == 2) && (local_db == '\0')) && (local_da == '\0')) {
        local_12c = *(float *)((int)fVar18 + 0x420) * 20.0;
      }
      if ((int)((ulonglong)uVar29 >> 0x20) == 9) {
        iVar7 = FUN_00966650(uVar6);
        if ((iVar7 == 0) || (cVar5 = FUN_007706e0(), cVar5 == '\0')) {
          iVar7 = FUN_0040b220(0);
          *(undefined4 *)(iVar7 + 0x68) = 0;
          *(undefined4 *)(iVar7 + 0x6c) = 0;
          *(undefined4 *)(iVar7 + 0x70) = 0;
        }
        else {
          local_104 = (float *)((float)*(int *)(DAT_00c71678 + 0x264f8) * 0.2);
          fVar18 = (float)local_104 + 0.5;
          FUN_0041d520();
          local_11c = (float *)(fVar18 * 0.17 + 0.17);
          fVar18 = (float)local_104 + 0.25;
          FUN_0041d520();
          local_e4 = (float *)(fVar18 * 0.1 + 0.1);
          fVar18 = (float)local_104 + 0.0;
          FUN_0041d520();
          local_104 = (float *)(fVar18 * 0.25 + 0.25);
          iVar7 = FUN_0040b220(0);
          *(float **)(iVar7 + 0x68) = local_11c;
          *(float **)(iVar7 + 0x6c) = local_e4;
          *(float **)(iVar7 + 0x70) = local_104;
        }
      }
      local_13c = in_ECX + 0x104;
      piVar8 = (int *)FUN_00417170(&DAT_00c34c50);
      if ((*piVar8 == 0 && piVar8[1] == 0) && (piVar8[2] == 0 && piVar8[3] == 0)) {
        pfVar9 = (float *)FUN_009666c0();
        fVar18 = in_ECX[0xb];
        local_15c = (float *)pfVar9[0xef];
        local_164 = pfVar9;
        if (((fVar18 != 1.26117e-44) && (fVar18 != 1.12104e-44)) && (fVar18 != 5.60519e-45)) {
          if (local_15c == (float *)0x0) goto LAB_00961f38;
          if (local_15c[10] == 1.4013e-45) {
            cVar5 = FUN_005b1780(local_130);
          }
          else {
            if ((local_15c[10] != 4.2039e-45) ||
               (((local_15c[0xb] != 1.12104e-43 && (local_15c[0xb] == 3.237e-43)) &&
                ((iVar7 = __RTDynamicCast(local_15c[0x3b8],0,
                                          &IsaacRepentancePlus::Entity_Familiar::ExtraData::
                                           RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::AbyssLocustData::
                                           RTTI_Type_Descriptor,0), local_130 == (float *)0x4 &&
                 (*(int *)(iVar7 + 0x4c) != 0)))))) goto LAB_00961e18;
            cVar5 = *(char *)((int)local_15c[0x104] + 0x13f0 + (int)local_130);
          }
          if (cVar5 == '\0') goto LAB_00961f38;
        }
LAB_00961e18:
        if (pfVar9 != in_ECX) {
          if (((local_db != '\0') || (local_da != '\0')) &&
             (*(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca] < 2)) {
            local_11c = in_ECX + 0x12;
            local_104 = (float *)FUN_00452bf0(local_40);
            local_14 = 0;
            if (0xf < (uint)local_104[5]) {
              local_104 = (float *)*local_104;
            }
            pfVar10 = (float *)local_11c[0xd];
            if (pfVar10 == (float *)0x0) {
LAB_00961f64:
              cVar5 = FUN_0040a5d0();
              if (cVar5 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x23) = 1;
                pfVar9 = local_164;
              }
            }
            else {
              pfVar19 = local_104;
              if (0xf < (uint)pfVar10[5]) {
                pfVar10 = (float *)*pfVar10;
              }
              do {
                bVar1 = *(byte *)pfVar10;
                bVar16 = bVar1 < *(byte *)pfVar19;
                if (bVar1 != *(byte *)pfVar19) {
LAB_00961f44:
                  uVar6 = -(uint)bVar16 | 1;
                  goto LAB_00961f49;
                }
                if (bVar1 == 0) break;
                bVar1 = *(byte *)((int)pfVar10 + 1);
                bVar16 = bVar1 < *(byte *)((int)pfVar19 + 1);
                if (bVar1 != *(byte *)((int)pfVar19 + 1)) goto LAB_00961f44;
                pfVar10 = (float *)((int)pfVar10 + 2);
                pfVar19 = (float *)((int)pfVar19 + 2);
              } while (bVar1 != 0);
              uVar6 = 0;
LAB_00961f49:
              if ((uVar6 != 0) ||
                 ((*(char *)((int)in_ECX[0x1f] + 0x34) != '\0' && (*(char *)(in_ECX + 0x23) == '\0')
                  ))) goto LAB_00961f64;
            }
            local_14 = 0xffffffff;
            if (0xf < local_2c) {
              if ((0xfff < local_2c + 1) && (0x1f < (local_40[0] - *(int *)(local_40[0] - 4)) - 4))
              {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              FUN_00aef15c();
            }
            local_30 = 0;
            local_2c = 0xf;
            local_40[0] = local_40[0] & 0xffffff00;
          }
          in_ECX[0x10e] = pfVar9[0x10e];
          in_ECX[0x110] = (in_ECX[0x10f] + pfVar9[0x110]) - pfVar9[0x10f];
          in_ECX[0x118] = pfVar9[0x118];
          if ((*(char *)(in_ECX + 0x119) == '\0') && (*(char *)(pfVar9 + 0x119) != '\0')) {
            in_ECX[0x133] = pfVar9[0x133];
            in_ECX[0x134] = pfVar9[0x134];
            in_ECX[0x135] = pfVar9[0x135];
            FUN_00967180();
          }
        }
        local_d9 = '\0';
        if (local_da != '\0') {
          if (((in_ECX[0x1f] == 0.0) || (cVar5 = FUN_0040add0("SwingEnd"), cVar5 == '\0')) ||
             (*(char *)((int)in_ECX + 0x175) != '\0')) {
            if (((pfVar9 != in_ECX) && (*(char *)((int)pfVar9 + 0x4ea) != '\0')) &&
               (*(char *)((int)in_ECX + 0x4ea) == '\0')) {
              FUN_00968430();
              local_d9 = '\x01';
            }
          }
          else {
            cVar5 = FUN_00417430();
            if ((cVar5 != '\0') || (*(char *)((int)in_ECX + 0x4ea) != '\0')) {
              pfVar9 = (float *)(in_ECX[0x110] * 0.017453292);
              in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xffbfffff);
              in_ECX[0x5b] = in_ECX[0x5b];
              local_11c = pfVar9;
              FUN_0041d520();
              local_104 = pfVar9;
              FUN_0041d540();
              fVar18 = local_138;
              local_f8 = (float *)((float)local_11c * 10.0);
              local_f4[0] = (float *)((float)local_104 * 10.0);
              local_11c = local_f8;
              local_104 = local_f4[0];
              if (local_138 != 0.0) {
                pfVar9 = (float *)FUN_007aaea0(&local_e8,&local_f8,0);
                local_f8 = (float *)(((float)local_11c + *pfVar9) * *(float *)((int)fVar18 + 0x1464)
                                    );
                local_f4[0] = (float *)(((float)local_104 + pfVar9[1]) *
                                       *(float *)((int)fVar18 + 0x1464));
              }
              if (*(char *)((int)in_ECX + 0x4ea) != '\0') {
                local_f8 = (float *)((float)local_f8 + (float)local_f8);
                local_f4[0] = (float *)((float)local_f4[0] + (float)local_f4[0]);
              }
              fVar18 = in_ECX[0xb];
              uVar11 = FUN_006eef60();
              piVar8 = (int *)FUN_00428b20(2,(fVar18 == 1.54143e-44) * '\x02' + '/',in_ECX + 0xcf,
                                           &local_f8,in_ECX[0xf2],0,uVar11);
              if (local_138 != 0.0) {
                piVar8[0x106] = *(int *)((int)local_138 + 0x147c);
                iVar7 = FUN_006eef60();
                piVar8[0x105] =
                     (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 0.2 - *(float *)((int)local_138 + 0x1478));
                FUN_00675fc0(*(undefined4 *)((int)local_138 + 0x1474));
              }
              local_e4 = (float *)in_ECX[0xf2];
              if (piVar8[0xef] != 0) {
                local_11c = (float *)(piVar8 + 0xef);
                FUN_004cf210(&local_11c);
              }
              piVar8[0xef] = (int)local_e4;
              if (local_e4 != (float *)0x0) {
                FUN_004cdcf0(piVar8 + 0xef);
              }
              uVar11 = FUN_00592200(&local_158);
              puVar12 = (undefined4 *)FUN_00417170(uVar11);
              FUN_00676150(*puVar12,puVar12[1],puVar12[2],puVar12[3]);
              pcVar3 = *(code **)(*piVar8 + 0x3c);
              *(undefined1 *)((int)piVar8 + 0x7ea) = 1;
              (*pcVar3)(in_ECX + 0x6e,0xffffffff,0xff,0,1);
              if (*(char *)((int)in_ECX + 0x4ea) == '\0') {
                fVar18 = in_ECX[0xe2] + 2.0;
              }
              else {
                fVar18 = in_ECX[0xe2] * 4.0 + 4.0;
              }
              (**(code **)(*piVar8 + 0x40))(fVar18);
              local_e4 = (float *)0x3c23d70a;
              local_11c = (float *)in_ECX[0x39];
              ppfVar13 = &local_11c;
              if (in_ECX[0x39] <= 0.01) {
                ppfVar13 = &local_e4;
              }
              pfVar9 = *ppfVar13;
              piVar8[0x109] = (int)pfVar9;
              piVar8[0x108] = (int)pfVar9;
              FUN_00677780();
              (**(code **)(*piVar8 + 0xc))();
              pfVar9 = local_164;
              if ((*(char *)((int)in_ECX + 0x4ea) != '\0') &&
                 (sVar2 = *(short *)(in_ECX + 0x13c), 1 < sVar2)) {
                if ((int *)in_ECX[0x13e] != (int *)0x0) {
                  (**(code **)(*(int *)in_ECX[0x13e] + 0x28))();
                  sVar2 = *(short *)(in_ECX + 0x13c);
                }
                *(short *)(in_ECX + 0x13c) = sVar2 + -1;
                FUN_00968430();
                local_d9 = '\x01';
              }
            }
          }
        }
        if (((*(char *)((int)pfVar9 + 0x465) != '\0') && (*(char *)(pfVar9 + 0x119) == '\0')) &&
           (local_d9 == '\0')) {
          FUN_009688d0();
          local_d9 = '\x01';
        }
        if ((local_da != '\0') && (*(char *)((int)pfVar9 + 0x465) == '\0')) {
          if (*(char *)((int)pfVar9 + 0x466) != '\0') {
            pfVar19 = (float *)(in_ECX[0x110] * 0.017453292);
            local_104 = pfVar19;
            FUN_0041d520();
            pfVar10 = local_104;
            local_11c = pfVar19;
            FUN_0041d540();
            local_f4[0] = local_11c;
            local_f8 = pfVar10;
            FUN_0067f260(0);
            FUN_0040a380();
          }
          if (local_d9 == '\0') {
            FUN_009688d0();
          }
        }
        if (*(char *)(pfVar9 + 0x119) == '\0') {
          if (pfVar9 == in_ECX) {
            if ((*(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca] < 2) ||
               (ABS(in_ECX[0x110] - in_ECX[0x10e]) <= 0.1)) {
              in_ECX[0x110] = in_ECX[0x10f] + in_ECX[0x10e];
            }
            else {
              if (local_138 != 0.0) {
                FUN_007706e0();
              }
              fVar18 = in_ECX[0x110];
              FUN_006828b0();
              in_ECX[0x110] = fVar18;
            }
          }
          else {
            *(undefined1 *)(in_ECX + 0x119) = 0;
          }
          in_ECX[0xcd] = DAT_00c7b640;
          in_ECX[0xce] = DAT_00c7b644;
          FUN_006a9320(0);
          if ((0.0 <= in_ECX[0x141]) && (pfVar9 != in_ECX)) {
            (**(code **)((int)*in_ECX + 0x28))();
          }
          pfVar9 = local_15c;
          in_ECX[0x141] = (float)&DAT_bf800000;
          if (0.0 <= in_ECX[0x145]) {
            *(undefined1 *)((int)in_ECX + 0x171) = 1;
          }
          in_ECX[0x145] = (float)&DAT_bf800000;
          local_e4 = (float *)local_15c[0xcf];
          local_104 = (float *)local_15c[0xd0];
          pfVar19 = (float *)(in_ECX[0x110] * 0.017453292);
          local_f4[0] = pfVar19;
          FUN_0041d520();
          pfVar10 = local_f4[0];
          local_11c = pfVar19;
          FUN_0041d540();
          in_ECX[0xcf] = (float)local_e4 + (float)pfVar10 * local_12c;
          in_ECX[0xd0] = (float)local_104 + (float)local_11c * local_12c;
          fVar18 = pfVar9[0xcf];
          in_ECX[0x114] = pfVar9[0xd0];
          in_ECX[0x113] = fVar18;
          local_11c = (float *)in_ECX[0xcf];
          local_12c = in_ECX[0xd0];
          in_ECX[0x135] = in_ECX[0xd4];
          fVar18 = in_ECX[0xd0] - pfVar9[0xd0];
          FUN_00499d60();
          local_ec = (float *)(fVar18 * 57.295776);
        }
        else {
          if (pfVar9 == in_ECX) {
            pfVar10 = (float *)in_ECX[0xe7];
            local_104 = pfVar10;
            FUN_00417170(&DAT_00c348e0);
            cVar5 = FUN_004171b0();
            if (cVar5 == '\0') {
              FUN_00417170(&DAT_00c348a0);
              cVar5 = FUN_004171b0();
              if (cVar5 != '\0') {
                local_104 = (float *)((float)pfVar10 * 0.75);
              }
            }
            else {
              local_104 = (float *)((float)pfVar10 * 0.5);
            }
            fVar18 = in_ECX[0x110];
            FUN_006828b0();
            fVar26 = in_ECX[0x112];
            fVar21 = -2.0;
            fVar24 = -5.0;
            in_ECX[0x110] = fVar18;
            fVar18 = (float)local_104 * fVar26 * 0.5 + in_ECX[0x111];
            in_ECX[0x111] = fVar18;
            pfVar10 = local_104;
            FUN_00417170(&DAT_00c34b60);
            cVar5 = FUN_004171b0();
            if (cVar5 != '\0') {
              fVar21 = -0.5;
              fVar24 = -0.75;
            }
            if (local_db != '\0') {
              fVar21 = fVar21 * 0.75;
              fVar24 = fVar24 * 0.75;
            }
            if (*(char *)((int)in_ECX + 0x175) == '\0') {
              if (fVar26 <= 0.0) {
                fVar21 = fVar24;
              }
              fVar21 = fVar21 * (float)pfVar10 + fVar26;
              in_ECX[0x112] = fVar21;
              if (((0.0 < fVar26) && (fVar21 <= 0.0)) && (local_db != '\0')) {
                FUN_004e47c0(0);
                fVar18 = in_ECX[0x111];
              }
            }
            if (0.0 <= fVar18) goto LAB_00962723;
            in_ECX[0xcd] = DAT_00c7b640;
            in_ECX[0xce] = DAT_00c7b644;
            FUN_006a9320(0);
            in_ECX[0x111] = 0.0;
            *(undefined1 *)(in_ECX + 0x119) = 0;
            *(undefined2 *)((int)in_ECX + 0x4e5) = 0;
            in_ECX[0xd4] = in_ECX[0x135];
            if (local_db != '\0') {
              if (local_da == '\0') {
                FUN_0040a380();
              }
LAB_009626f7:
              if (in_ECX[0xef] == local_138) {
                FUN_009568e0(0xf9,2,0,0x3f800000);
              }
              goto LAB_00962723;
            }
            if (local_da != '\0') goto LAB_009626f7;
          }
          else {
LAB_00962723:
            if (((local_db != '\0') || (local_da != '\0')) && (pfVar9 != in_ECX)) {
              if (*(char *)(in_ECX + 0x119) == '\0') {
                if (local_da == '\0') {
                  in_ECX[0x3b] = 0.0;
                  FUN_0040a380();
                  FUN_00440e30();
                  uVar11 = FUN_0067f010();
                  FUN_0040a720(uVar11);
                  pfVar9 = local_164;
                }
                FUN_004e47c0(0);
              }
              if ((0.0 < in_ECX[0x112]) && (pfVar9[0x112] <= 0.0)) {
                FUN_004e47c0(0);
              }
            }
          }
          fVar18 = 0.0;
          cVar5 = FUN_00a10600(&DAT_00c7b640);
          pfVar10 = in_ECX + 0x113;
          if (cVar5 != '\0') {
            fVar26 = local_15c[0xd0];
            *pfVar10 = local_15c[0xcf];
            in_ECX[0x114] = fVar26;
          }
          if (pfVar9 == in_ECX) {
            fVar24 = in_ECX[0x111];
            fVar26 = in_ECX[0x117];
            fVar21 = in_ECX[0x118];
          }
          else {
            *(undefined1 *)(in_ECX + 0x119) = 1;
            fVar24 = pfVar9[0x111];
            in_ECX[0x111] = fVar24;
            fVar26 = pfVar9[0x117];
            in_ECX[0x117] = fVar26;
            fVar21 = pfVar9[0x118];
            in_ECX[0x118] = fVar21;
            in_ECX[0x112] = pfVar9[0x112];
          }
          fVar20 = fVar24 / fVar26;
          if (fVar24 / fVar26 <= fVar18) {
            fVar20 = fVar18;
          }
          if (1.0 <= fVar20) {
            fVar20 = 1.0;
          }
          fVar18 = 1.0 - fVar21 * fVar20 * 0.8;
          local_e0 = (float *)((local_15c[0xd0] - in_ECX[0x114]) * fVar18 + in_ECX[0x114]);
          local_104 = (float *)(fVar18 * (local_15c[0xcf] - *pfVar10) + *pfVar10);
          in_ECX[0x114] = (float)local_e0;
          *pfVar10 = (float)local_104;
          fVar18 = in_ECX[0x110];
          FUN_00417170(&DAT_00c34b60);
          cVar5 = FUN_004171b0();
          if (cVar5 == '\0') {
            pfVar19 = (float *)(fVar18 * 0.017453292);
            local_11c = pfVar19;
            FUN_0041d520();
            local_e4 = (float *)(in_ECX[0x111] + local_12c);
            pfVar10 = local_11c;
            local_114 = pfVar19;
            FUN_0041d540();
            in_ECX[0xcf] = (float)pfVar10 * (float)local_e4 + (float)local_104;
            in_ECX[0xd0] = (float)local_114 * (float)local_e4 + (float)local_e0;
          }
          else {
            pfVar10 = (float *)in_ECX[0x10f];
            FUN_00682740();
            pfVar19 = (float *)(((in_ECX[0x111] * 3.1415927 + in_ECX[0x111] * 3.1415927) *
                                 ((float)pfVar10 * 0.002 + 1.0) + in_ECX[0x110]) * 0.017453292);
            local_11c = pfVar10;
            local_e4 = pfVar19;
            FUN_0041d520();
            local_11c = (float *)((1.0 - (float)local_11c * 0.02) * in_ECX[0x111] * 0.25 + local_12c
                                 );
            local_114 = pfVar19;
            FUN_0041d540();
            in_ECX[0xcf] = (float)local_e4 * (float)local_11c + (float)local_104;
            in_ECX[0xd0] = (float)local_114 * (float)local_11c + (float)local_e0;
            local_e4 = (float *)(in_ECX[0x111] * 0.0002 * ABS(in_ECX[0x112]) + 1.0);
            local_11c = (float *)(in_ECX[0x111] * 0.0014 * ABS(in_ECX[0x112]) + 1.0);
            ppfVar13 = &local_11c;
            if ((float)local_11c <= (float)local_e4) {
              ppfVar13 = &local_e4;
            }
            pfVar10 = *ppfVar13;
            local_f4[0] = (float *)((float)local_11c / (float)pfVar10);
            local_f8 = (float *)((float)local_e4 / (float)pfVar10);
            FUN_006ac2a0((float)pfVar10 * *(float *)((int)in_ECX[0xcc] + 0x38),local_f8,local_f4[0],
                         0xffffffff);
          }
          fVar18 = in_ECX[0xd0] - local_15c[0xd0];
          FUN_00499d60();
          pfVar10 = (float *)(fVar18 * 57.295776);
          local_ec = pfVar10;
          local_e0 = pfVar10;
          FUN_00417170(&DAT_00c34b60);
          cVar5 = FUN_004171b0();
          if (cVar5 != '\0') {
            local_ec = (float *)((float)pfVar10 + 90.0);
            local_e0 = local_ec;
          }
          fVar18 = in_ECX[0x141];
          fVar26 = in_ECX[0xd0];
          if (0.0 <= fVar18) {
            pfVar10 = in_ECX;
            if (in_ECX[0x111] <= fVar18) {
              if ((in_ECX[0x111] < fVar18) && (pfVar9 != in_ECX)) {
LAB_00961f38:
                (**(code **)((int)*in_ECX + 0x28))();
                ExceptionList = local_1c;
                return;
              }
            }
            else {
              while (pfVar19 = (float *)pfVar10[0x141], pfVar9 = local_164, local_114 = pfVar19,
                    local_104 = pfVar10, 0.0 <= (float)pfVar19) {
                piVar8 = (int *)FUN_00417170(&DAT_00c34b60);
                if ((*piVar8 == 0 && piVar8[1] == 0) && (piVar8[2] == 0 && piVar8[3] == 0)) {
                  pfVar9 = (float *)(in_ECX[0x110] * 0.017453292);
                  local_11c = pfVar9;
                  FUN_0041d520();
                  local_130 = pfVar9;
                }
                else {
                  pfVar9 = (float *)(((float)pfVar19 * 3.1415927 * 0.5 + in_ECX[0x110]) *
                                    0.017453292);
                  local_11c = pfVar9;
                  FUN_0041d520();
                  local_114 = (float *)((float)local_114 * 0.7);
                  local_130 = pfVar9;
                }
                local_114 = (float *)((float)local_114 + local_12c);
                FUN_0041d540();
                fVar18 = (float)local_130 * (float)local_114;
                local_114 = (float *)((float)local_11c * (float)local_114 + in_ECX[0x113]);
                local_130 = (float *)(fVar18 + in_ECX[0x114]);
                local_e0 = (float *)(in_ECX[0xcf] - (float)local_114);
                local_f4[0] = (float *)(in_ECX[0xd0] - (float)local_130);
                pfVar10 = (float *)(local_104[0x142] * 0.017453292);
                local_11c = pfVar10;
                FUN_0041d540();
                pfVar9 = local_11c;
                local_e4 = pfVar10;
                FUN_0041d520();
                local_114 = (float *)((float)local_114 +
                                     ((float)local_e4 * (float)local_e0 -
                                     (float)pfVar9 * (float)local_f4[0]));
                local_130 = (float *)((float)local_130 +
                                     (float)local_e4 * (float)local_f4[0] +
                                     (float)pfVar9 * (float)local_e0);
                in_ECX[0xcf] = (float)local_114;
                in_ECX[0xd0] = (float)local_130;
                local_ec = (float *)((float)local_ec + local_104[0x142]);
                pfVar10 = (float *)((float)local_ec * 0.017453292);
                local_f4[0] = pfVar10;
                local_e0 = local_ec;
                FUN_0041d540();
                pfVar9 = local_f4[0];
                local_11c = pfVar10;
                FUN_0041d520();
                fVar18 = local_104[0x143];
                fVar21 = local_104[0x144];
                fVar26 = fVar18 * (float)pfVar9 + fVar21 * (float)local_11c + (float)local_130;
                in_ECX[0xd0] = fVar26;
                in_ECX[0xcf] = (float)local_114 +
                               (fVar18 * (float)local_11c - fVar21 * (float)pfVar9);
                pfVar10 = (float *)local_104[0xef];
                pfVar9 = local_164;
                local_104 = pfVar10;
                if ((pfVar10 == (float *)0x0) || (pfVar10[10] != 1.12104e-44)) break;
              }
            }
          }
          fVar18 = in_ECX[0x145];
          local_12c = fVar26;
          if ((0.0 <= fVar18) &&
             ((*(char *)((int)in_ECX + 0x171) == '\0' &&
              (in_ECX[0x111] <= fVar18 && fVar18 != in_ECX[0x111])))) {
            *(undefined1 *)((int)in_ECX + 0x171) = 1;
            local_12c = in_ECX[0xd0];
          }
          local_11c = (float *)in_ECX[0xcf];
          FUN_00417170(&DAT_00c348d0);
          cVar5 = FUN_004171b0();
          if (cVar5 != '\0') {
            FUN_00967d20();
          }
          FUN_00417170(&DAT_00c34ba0);
          cVar5 = FUN_004171b0();
          if (cVar5 != '\0') {
            FUN_00967650(&local_e0);
            local_ec = local_e0;
          }
          pfVar10 = local_ec;
          FUN_00417170(&DAT_00c34870);
          cVar5 = FUN_004171b0();
          if (cVar5 != '\0') {
            FUN_00967a70(&local_e0);
            local_ec = local_e0;
            pfVar10 = local_e0;
          }
          FUN_00417170(&DAT_00c348e0);
          cVar5 = FUN_004171b0();
          if (cVar5 == '\0') {
            FUN_00417170(&DAT_00c348a0);
            cVar5 = FUN_004171b0();
            if (cVar5 != '\0') {
              pfVar19 = (float *)FUN_009666c0();
              if (pfVar19 == in_ECX) {
                local_104 = (float *)0x0;
              }
              else {
                FUN_007e8f90();
                fVar17 = (float10)FUN_007e9080();
                local_104 = (float *)(float)(fVar17 * (float10)360.0);
                pfVar10 = local_ec;
              }
              pfVar10 = (float *)((float)pfVar10 * 0.017453292);
              local_f4[0] = pfVar10;
              FUN_0041d520();
              local_114 = pfVar10;
              FUN_0041d540();
              local_130 = (float *)in_ECX[0x111];
              pfVar19 = (float *)(((float)local_130 * 3.0 + (float)local_104) * 0.017453292);
              local_e0 = local_f4[0];
              local_f4[0] = pfVar19;
              FUN_0041d540();
              pfVar10 = local_f4[0];
              local_e4 = pfVar19;
              FUN_0041d520();
              fVar18 = (float)local_130 * 0.5;
              if (fVar18 <= 0.0) {
                fVar18 = 0.0;
              }
              if (50.0 <= fVar18) {
                fVar18 = 50.0;
              }
              in_ECX[0xd0] = fVar18 * ((float)pfVar10 * (float)local_e0 +
                                      (float)local_e4 * (float)local_114) + in_ECX[0xd0];
              in_ECX[0xcf] = fVar18 * ((float)local_e4 * (float)local_e0 -
                                      (float)pfVar10 * (float)local_114) + in_ECX[0xcf];
              local_ec = (float *)(in_ECX[0x111] * 3.0 + 90.0 + (float)local_104 + (float)local_ec);
            }
          }
          else {
            pfVar19 = (float *)FUN_009666c0();
            if (pfVar19 == in_ECX) {
              local_104 = (float *)0x0;
            }
            else {
              FUN_007e8f90();
              fVar17 = (float10)FUN_007e9080();
              local_104 = (float *)(float)(fVar17 * (float10)360.0);
              pfVar10 = local_ec;
            }
            pfVar10 = (float *)((float)pfVar10 * 0.017453292);
            local_f4[0] = pfVar10;
            FUN_0041d520();
            local_114 = pfVar10;
            FUN_0041d540();
            local_130 = (float *)in_ECX[0x111];
            pfVar19 = (float *)(((float)local_130 + (float)local_130 + (float)local_104) *
                               0.017453292);
            local_e0 = local_f4[0];
            local_f4[0] = pfVar19;
            FUN_0041d540();
            pfVar10 = local_f4[0];
            local_e4 = pfVar19;
            FUN_0041d520();
            fVar18 = (float)local_130 * 0.5;
            if (fVar18 <= 0.0) {
              fVar18 = 0.0;
            }
            if (180.0 <= fVar18) {
              fVar18 = 180.0;
            }
            in_ECX[0xd0] = fVar18 * ((float)pfVar10 * (float)local_e0 +
                                    (float)local_e4 * (float)local_114) + in_ECX[0xd0];
            in_ECX[0xcf] = fVar18 * ((float)local_e4 * (float)local_e0 -
                                    (float)pfVar10 * (float)local_114) + in_ECX[0xcf];
            local_ec = (float *)(in_ECX[0x111] + in_ECX[0x111] + 90.0 + (float)local_104 +
                                (float)local_ec);
          }
          pfVar10 = (float *)0x0;
          FUN_00417170(&DAT_00c348c0);
          cVar5 = FUN_004171b0();
          if (cVar5 != '\0') {
            pfVar19 = (float *)FUN_009666c0();
            if (pfVar19 != in_ECX) {
              FUN_007e8f90();
              fVar17 = (float10)FUN_007e9080();
              pfVar10 = (float *)(float)(fVar17 * (float10)120.0);
            }
            pfVar19 = (float *)((float)local_ec * 0.017453292);
            local_f4[0] = pfVar19;
            local_e4 = pfVar10;
            FUN_0041d520();
            pfVar10 = local_f4[0];
            local_114 = pfVar19;
            FUN_0041d540();
            pfVar19 = (float *)0x3fc90fdb;
            local_e0 = pfVar10;
            FUN_0041d540();
            fVar18 = 1.5707964;
            local_f4[0] = pfVar19;
            FUN_0041d520();
            local_130 = (float *)(fVar18 * (float)local_e0 + (float)local_f4[0] * (float)local_114);
            fVar26 = (float)local_e4 + in_ECX[0x111];
            local_104 = (float *)((float)local_f4[0] * (float)local_e0 - fVar18 * (float)local_114);
            FUN_00499d20();
            if (40.0 <= fVar26) {
              if (60.0 <= fVar26) {
                if (fVar26 < 100.0) {
                  fVar26 = ((fVar26 - 60.0) * 20.0) / 40.0;
                  fVar18 = fVar26 * (float)local_e0 + (float)local_104 * 15.0;
                  fVar26 = fVar26 * (float)local_114 + (float)local_130 * 15.0;
                  goto LAB_0096357e;
                }
                fVar21 = ((120.0 - fVar26) * 20.0) / 20.0;
                fVar18 = 15.0 - ((fVar26 - 100.0) * 30.0) / 20.0;
                in_ECX[0xd0] = fVar18 * (float)local_130 + fVar21 * (float)local_114 + in_ECX[0xd0];
                in_ECX[0xcf] = fVar18 * (float)local_104 + fVar21 * (float)local_e0 + in_ECX[0xcf];
                local_ec = (float *)((float)local_ec - 90.0);
              }
              else {
                fVar18 = ((60.0 - fVar26) * 20.0) / 20.0;
                fVar26 = 15.0 - ((fVar26 - 40.0) * 30.0) / 20.0;
                in_ECX[0xcf] = (fVar18 * (float)local_e0 - (float)local_104 * fVar26) + in_ECX[0xcf]
                ;
                local_ec = (float *)((float)local_ec + 90.0);
                in_ECX[0xd0] = (fVar18 * (float)local_114 - (float)local_130 * fVar26) +
                               in_ECX[0xd0];
              }
            }
            else {
              fVar26 = (fVar26 * 20.0) / 40.0;
              fVar18 = fVar26 * (float)local_e0 - (float)local_104 * 15.0;
              fVar26 = fVar26 * (float)local_114 - (float)local_130 * 15.0;
LAB_0096357e:
              in_ECX[0xcf] = fVar18 + in_ECX[0xcf];
              in_ECX[0xd0] = fVar26 + in_ECX[0xd0];
            }
          }
          if ((((pfVar9 == in_ECX) && (local_138 != 0.0)) && (cVar5 = FUN_007706e0(), cVar5 != '\0')
              ) && ((in_ECX[0x112] <= 0.0 && in_ECX[0x112] != 0.0 &&
                    (cVar5 = FUN_006ac710(), cVar5 != '\0')))) {
            uVar11 = FUN_006eef60();
            local_104 = *(float **)((int)in_ECX[0xef] + 0x33c);
            local_e0 = *(float **)((int)in_ECX[0xef] + 0x340);
            pfVar10 = (float *)(in_ECX[0x10e] * 0.017453292);
            local_f4[0] = pfVar10;
            FUN_0041d520();
            pfVar9 = local_f4[0];
            local_e4 = pfVar10;
            FUN_0041d540();
            local_118 = (float)local_104 + (float)pfVar9 * 30.0;
            local_114 = (float *)((float)local_e0 + (float)local_e4 * 30.0);
            pfVar9 = (float *)FUN_006fe410(8,0,&local_118,&DAT_00c7b640,local_138,1,uVar11,1);
            local_104 = pfVar9;
            if (pfVar9 != (float *)0x0) {
              pfVar9[0xd3] = 0.0;
              pfVar9[0xd4] = -10.0;
              (**(code **)((int)*pfVar9 + 0x40))(in_ECX[0xe2] * 0.4);
              (**(code **)((int)*pfVar9 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
              FUN_0085e000(in_ECX + 0x11a);
              FUN_006a92a0(in_ECX);
              fVar18 = in_ECX[0x105];
              fVar26 = in_ECX[0x106];
              fVar21 = in_ECX[0x107];
              local_104[0x104] = in_ECX[0x104];
              local_104[0x105] = fVar18;
              local_104[0x106] = fVar26;
              local_104[0x107] = fVar21;
              iVar7 = FUN_006eef60();
              local_e0 = (float *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]
                                          ) * 2.3283064e-10 * 50.0 - 25.0);
              pfVar10 = (float *)(in_ECX[0x10e] * 0.017453292);
              local_f4[0] = pfVar10;
              FUN_0041d520();
              pfVar9 = local_f4[0];
              local_e4 = pfVar10;
              FUN_0041d540();
              local_f4[0] = local_e4;
              local_f8 = pfVar9;
              FUN_00961320(pfVar9,local_e4,in_ECX);
              local_104[0x39] = in_ECX[0x39];
              local_104[0x3a] = in_ECX[0x3a];
              (**(code **)((int)*local_104 + 0xc))();
            }
          }
        }
        if (local_db == '\0') {
          if (local_da == '\0') {
            fVar18 = (float)local_ec - 90.0;
            FUN_00682740();
            in_ECX[0x3b] = fVar18;
            local_d9 = 0.0 < fVar18;
            iVar7 = FUN_0040b220(0);
            *(char *)(iVar7 + 0x32) = local_d9;
          }
          else {
LAB_00963b53:
            if (*(char *)(in_ECX + 0x119) == '\0') goto LAB_00963b83;
            fVar18 = (float)local_ec - 90.0;
            FUN_00682740();
            in_ECX[0x3b] = fVar18;
          }
        }
        else {
          if (local_da != '\0') goto LAB_00963b53;
          if (*(char *)(in_ECX + 0x119) != '\0') goto LAB_00963c34;
LAB_00963b83:
          fVar18 = local_12c - local_15c[0xd0];
          FUN_00499d60();
          fVar18 = fVar18 * 57.295776 - 90.0;
          FUN_00682740();
          in_ECX[0x3b] = fVar18;
          local_e4 = (float *)FUN_0040b1a0(0);
          if (local_e4 != (float *)0x0) {
            pfVar10 = (float *)(in_ECX[0x3b] * 0.017453292);
            local_f4[0] = pfVar10;
            FUN_0041d540();
            pfVar9 = local_f4[0];
            local_11c = pfVar10;
            FUN_0041d520();
            in_ECX[0x10d] = (float)local_11c * local_e4[1] + (float)pfVar9 * *local_e4;
          }
        }
LAB_00963c34:
        in_ECX[0x146] = (float)local_ec;
        if ((*(char *)(in_ECX + 0x119) != '\0') && (*(char *)((int)in_ECX + 0x171) != '\0')) {
          FUN_00417170(&DAT_00c34ac0);
          cVar5 = FUN_004171b0();
          if ((cVar5 != '\0') &&
             ((cVar5 = FUN_006ac710(), cVar5 != '\0' && (uVar6 = FUN_006eef60(), (uVar6 & 1) == 0)))
             ) {
            local_e8 = in_ECX[0xcf];
            local_e4 = (float *)in_ECX[0xd0];
            pfVar9 = (float *)FUN_00436090(&local_f8,&local_e8,0x41700000);
            local_e8 = *pfVar9;
            local_e4 = (float *)pfVar9[1];
            uVar11 = FUN_006eef60();
            piVar8 = (int *)FUN_00428b20(1000,0x35,&local_e8,&DAT_00c7b640,in_ECX[0xf2],0,uVar11);
            fVar18 = in_ECX[0x39];
            fVar26 = DAT_00c3793c * 0.4;
            fVar21 = DAT_00c37940 * 0.4;
            piVar8[0x117] = 0x1e;
            piVar8[0x118] = 0x1e;
            piVar8[0x39] = (int)(fVar18 * fVar26);
            piVar8[0x3a] = (int)(fVar18 * fVar21);
            (**(code **)(*piVar8 + 0xc))();
          }
        }
        if ((((local_164 != in_ECX) || (in_ECX[0xb] == 1.12104e-44)) || (in_ECX[0xb] == 5.60519e-45)
            ) && (((*(char *)(local_164 + 0x119) == '\0' &&
                   (*(char *)((int)local_164 + 0x466) == '\0')) &&
                  (*(char *)((int)local_164 + 0x465) == '\0')))) {
          (**(code **)((int)*in_ECX + 0x28))();
        }
      }
      else if (*(int *)((int)in_ECX[0xef] + 0x28) == 1) {
        __RTDynamicCast(in_ECX[0xef],0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                        &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
        cVar5 = FUN_005b1780(local_130);
        if (cVar5 == '\0') {
          (**(code **)((int)*in_ECX + 0x28))();
        }
        *(undefined1 *)(in_ECX + 0x119) = 0;
        if (in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9] <= 0.1) {
          fVar18 = in_ECX[0x3b];
        }
        else {
          FUN_00499d60();
          fVar18 = in_ECX[0x3b];
          FUN_006828b0();
          in_ECX[0x3b] = fVar18;
        }
        local_d9 = 0.0 < fVar18;
        iVar7 = FUN_0040b220(0);
        *(char *)(iVar7 + 0x32) = local_d9;
        FUN_00417170(&DAT_00c348d0);
        cVar5 = FUN_004171b0();
        if (cVar5 != '\0') {
          FUN_00967d20();
        }
        FUN_00417170(&DAT_00c34ba0);
        cVar5 = FUN_004171b0();
        if (cVar5 != '\0') {
          pfVar9 = (float *)in_ECX[0xf1];
          if (pfVar9 == (float *)0x0) {
            local_11c = (float *)0x46afc800;
            local_104 = pfVar9;
            FUN_0041a790(&local_158,in_ECX + 0xcf,8);
            local_14 = 1;
            local_e4 = (float *)0x0;
            if (pfStack_14c != (float *)0x0) {
              do {
                pfVar9 = *(float **)((int)fStack_154 + (int)local_e4 * 4);
                cVar5 = FUN_006ac560(0);
                if (((cVar5 != '\0') &&
                    (pfVar10 = (float *)((in_ECX[0xd0] - pfVar9[0xd0]) *
                                         (in_ECX[0xd0] - pfVar9[0xd0]) +
                                        (in_ECX[0xcf] - pfVar9[0xcf]) *
                                        (in_ECX[0xcf] - pfVar9[0xcf])), pfVar9[5] < pfVar9[0xe0]))
                   && ((float)pfVar10 < (float)local_11c)) {
                  local_11c = pfVar10;
                  local_104 = pfVar9;
                }
                local_e4 = (float *)((int)local_e4 + 1);
              } while (local_e4 < pfStack_14c);
            }
            FUN_006a9320(local_104);
            FUN_004175b0();
          }
          else {
            local_f8 = (float *)(in_ECX[0xcf] - pfVar9[0xcf]);
            local_f4[0] = (float *)(in_ECX[0xd0] - pfVar9[0xd0]);
            pfVar9 = (float *)FUN_00a10030(&local_120);
            fVar18 = pfVar9[1];
            in_ECX[0xd8] = in_ECX[0xd8] - *pfVar9;
            in_ECX[0xd9] = in_ECX[0xd9] - fVar18;
            fVar18 = in_ECX[0xd0] - *(float *)((int)in_ECX[0xf1] + 0x340);
            fVar26 = in_ECX[0xcf] - *(float *)((int)in_ECX[0xf1] + 0x33c);
            if (22500.0 < fVar18 * fVar18 + fVar26 * fVar26) {
              FUN_006a9320(0);
            }
          }
        }
        piVar8 = (int *)FUN_00417170(&DAT_00c34870);
        if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
          local_e8 = in_ECX[0xd9];
          local_e4 = (float *)((uint)in_ECX[0xd8] ^ 0x80000000);
          FUN_00a0ffc0();
          fVar18 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
          FUN_00435a50();
          local_f4[0] = (float *)(fVar18 * 0.5);
          local_11c = (float *)0x41f00000;
          ppfVar13 = local_f4;
          if (30.0 <= (float)local_f4[0]) {
            ppfVar13 = &local_11c;
          }
          fVar18 = (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.4;
          FUN_0041d520();
          pfVar9 = *ppfVar13;
          in_ECX[0xcf] = local_e8 * fVar18 * (float)pfVar9 + in_ECX[0xcf];
          in_ECX[0xd0] = (float)local_e4 * fVar18 * (float)pfVar9 + in_ECX[0xd0];
        }
        piVar8 = (int *)FUN_00417170(&DAT_00c348d0);
        if ((*piVar8 == 0 && piVar8[1] == 0) && (piVar8[2] == 0 && piVar8[3] == 0)) {
          pfVar9 = (float *)FUN_00436090(local_134,in_ECX + 0xcf,0);
          in_ECX[0xcf] = *pfVar9;
          in_ECX[0xd0] = pfVar9[1];
        }
        pfVar9 = (float *)0x0;
        fStack_154 = 0.0;
        local_114 = (float *)0x0;
        pfStack_150 = (float *)0x0;
        pfStack_14c = (float *)0x0;
        local_14 = 2;
        local_104 = (float *)in_ECX[0xf0];
        if (local_104 != (float *)0x0) {
          do {
            if (pfStack_150 == pfVar9) {
              FUN_0042c920();
              pfVar9 = pfStack_14c;
            }
            else {
              *pfStack_150 = (float)local_104;
              pfStack_150 = pfStack_150 + 1;
            }
            local_104 = (float *)local_104[0xf0];
          } while (local_104 != (float *)0x0);
          local_104 = (float *)0x0;
          local_114 = pfVar9;
        }
        local_e0 = (float *)(float)*(int *)(DAT_00c71678 + 0x264f8);
        if (*(char *)((int)in_ECX + 0x175) != '\0') {
          local_e0 = (float *)((float)local_e0 + 0.5);
        }
        iVar7 = (int)pfStack_150 - (int)fStack_154;
        local_e4 = (float *)0x0;
        pfVar9 = (float *)(iVar7 >> 2);
        if (pfVar9 != (float *)0x0) {
          local_12c = (float)local_e0 * 6.0;
          do {
            local_164 = *(float **)((int)fStack_154 + (int)local_e4 * 4);
            local_164[0xd8] = in_ECX[0xd8];
            local_164[0xd9] = in_ECX[0xd9];
            local_104 = (float *)(in_ECX[0xdc] * 5.0);
            pfVar10 = (float *)(((float)((double)(int)local_e4 +
                                        (double)(&DAT_00bacb00)[-((int)local_e4 >> 0x1f)]) * 360.0)
                                / (float)((double)(int)pfVar9 +
                                         (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) + local_12c);
            pfVar19 = local_e0;
            local_11c = pfVar10;
            piVar8 = (int *)FUN_00417170(&DAT_00c34890);
            if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
              fVar18 = (float)pfVar19 * 0.3;
              FUN_0041d520();
              local_104 = (float *)(((fVar18 + 1.0) * 0.5 * 0.5 + 1.0) * (float)local_104);
              pfVar10 = local_11c;
            }
            pfVar10 = (float *)((float)pfVar10 * 0.017453292);
            local_f4[0] = pfVar10;
            FUN_0041d520();
            pfVar19 = local_f4[0];
            local_15c = pfVar10;
            FUN_0041d540();
            fVar18 = in_ECX[0xd0];
            local_164[0xcf] = (float)pfVar19 * (float)local_104 + in_ECX[0xcf];
            fVar26 = (float)local_11c - 90.0;
            local_164[0xd0] = (float)local_15c * (float)local_104 + fVar18;
            if (360.0 < ABS(fVar26)) {
              FUN_00499d20();
            }
            if (fVar26 <= 180.0) {
              if (fVar26 < -180.0) {
                fVar26 = fVar26 + 360.0;
              }
            }
            else {
              fVar26 = fVar26 - 360.0;
            }
            local_164[0x3b] = fVar26;
            (**(code **)((int)*local_164 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
            fVar18 = in_ECX[0x105];
            fVar26 = in_ECX[0x106];
            fVar21 = in_ECX[0x107];
            local_164[0x104] = in_ECX[0x104];
            local_164[0x105] = fVar18;
            local_164[0x106] = fVar26;
            local_164[0x107] = fVar21;
            (**(code **)((int)*local_164 + 0x40))(in_ECX[0xe2]);
            local_e4 = (float *)((int)local_e4 + 1);
          } while (local_e4 < pfVar9);
        }
        local_14 = 0xffffffff;
        if (fStack_154 != 0.0) {
          deallocate();
        }
      }
      if ((*(char *)(in_ECX + 0x119) != '\0') &&
         ((piVar8 = (int *)FUN_00417170(&DAT_00c345e0), *piVar8 != 0 || piVar8[1] != 0 ||
          (piVar8[2] != 0 || piVar8[3] != 0)))) {
        fVar18 = in_ECX[0x133];
        pfVar9 = in_ECX + 0x134;
        if ((fVar18 < 0.0) || (*pfVar9 <= 0.0 && *pfVar9 != 0.0)) {
          fVar26 = *pfVar9;
          local_11c = pfVar9;
          fVar18 = fVar18 + fVar26;
          in_ECX[0x133] = fVar18;
          if (in_ECX[0x112] <= 0.0) {
            local_f4[0] = (float *)(fVar18 * -0.1);
            ppfVar13 = local_f4;
            if (fVar18 * -0.1 < fVar26) {
              ppfVar13 = (float **)(in_ECX + 0x134);
            }
            pfVar10 = *ppfVar13;
          }
          else {
            pfVar10 = (float *)(fVar26 + 1.5);
          }
          in_ECX[0x134] = (float)pfVar10;
          if (0.0 <= fVar18) {
            in_ECX[0x133] = 0.0;
            if ((in_ECX[0x112] <= 0.0) || ((float)pfVar10 <= 0.5)) {
              fVar18 = 0.0;
            }
            else {
              fVar18 = (float)pfVar10 * -0.8;
            }
            *pfVar9 = fVar18;
            uVar11 = FUN_006eef60();
            piVar8 = (int *)FUN_00428b20(1000,0xe,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar11);
            fVar18 = DAT_00c37940 * 0.75;
            pcVar3 = *(code **)(*piVar8 + 0x3c);
            piVar8[0x39] = (int)(DAT_00c3793c * 0.75);
            piVar8[0x3a] = (int)fVar18;
            (*pcVar3)(local_160 + 0x3c,0xffffffff,0xff,0,1);
            (**(code **)(*piVar8 + 0xc))();
            FUN_009568e0(0x96,2,0,0x3f800000);
            FUN_0067d430(*local_13c,local_13c[1],local_13c[2],local_13c[3]);
            fVar18 = local_160[0x133];
            pfVar9 = local_11c;
            in_ECX = local_160;
          }
        }
        in_ECX[0xd4] = fVar18 + in_ECX[0x135];
        if ((local_db == '\0') && (local_da == '\0')) {
          local_f4[0] = (float *)in_ECX[0x112];
          pfVar9 = (float *)((uint)*pfVar9 ^ 0x80000000);
          FUN_00499d60();
          fVar18 = in_ECX[0x3b] * 0.017453292;
          local_13c = pfVar9;
          FUN_0041d520();
          in_ECX[0x3b] = (float)local_13c * 57.295776 * fVar18 + in_ECX[0x3b];
          if ((float)local_f4[0] < 0.0) {
            iVar7 = FUN_0040b220(0);
            local_d9 = *(char *)(iVar7 + 0x32) == '\0';
            iVar7 = FUN_0040b220(0);
            *(char *)(iVar7 + 0x32) = local_d9;
          }
        }
      }
      if (*(char *)((int)in_ECX + 0x175) == '\0') {
        if ((*(char *)(in_ECX + 0x119) == '\0') || (*(char *)((int)in_ECX + 0x173) != '\0')) {
          fVar18 = in_ECX[0x13f];
          if (fVar18 != 0.0) {
            iVar7 = *(int *)((int)fVar18 + 0x458);
            if (iVar7 < 9) {
              FUN_004071c0((int)fVar18 + 0xf0);
              iVar15 = 8;
              if (iVar7 < 8) {
                iVar15 = iVar7;
              }
              local_1a0 = (float)iVar15 * in_ECX[0x71] * 0.125;
              FUN_004073d0(local_1ac);
              *(float *)((int)in_ECX[0x13f] + 0x4bc) = *(float *)((int)in_ECX[0x13f] + 0x4bc) + 4.0;
            }
            else {
              *(undefined4 *)((int)fVar18 + 0x458) = 8;
            }
          }
        }
        else if ((local_138 != 0.0) && (cVar5 = FUN_007706e0(), cVar5 != '\0')) {
          fVar18 = in_ECX[0x140];
          local_d9 = '\0';
          if (fVar18 == 0.0) {
            local_f8 = *(float **)((int)local_138 + 0x33c);
            local_f4[0] = *(float **)((int)local_138 + 0x340);
            local_140 = *(float *)((int)local_138 + 0x34c) + 0.0;
            local_13c = (float *)(*(float *)((int)local_138 + 0x350) - 8.0);
            piVar8 = (int *)FUN_0096f310(2,&local_f8,0,0xffffffff,&local_140,local_138,0);
            FUN_00435c20(&DAT_00c348c0,&DAT_00c348a0,&DAT_00c348e0,&DAT_00c34b60);
            FUN_00435c20();
            FUN_00435c20();
            FUN_00435c20();
            uVar11 = FUN_00592200(local_180);
            piVar14 = (int *)FUN_00417170(uVar11);
            iVar7 = piVar14[1];
            iVar15 = piVar14[2];
            iVar4 = piVar14[3];
            piVar8[0x10a] = *piVar14;
            piVar8[0x10b] = iVar7;
            piVar8[0x10c] = iVar15;
            piVar8[0x10d] = iVar4;
            uVar29 = FUN_00665c20(local_6c);
            (*(code *)((ulonglong)uVar29 >> 0x20))((int)uVar29,0xffffffff,0xff,0,1);
            (**(code **)(*piVar8 + 0x40))(in_ECX[0x118] * in_ECX[0xe2]);
            piVar8[0xdf] = 0;
            FUN_006b5b50();
            fVar18 = in_ECX[0x140];
            local_d9 = '\x01';
            if (fVar18 != 0.0) goto LAB_0096499b;
          }
          else {
LAB_0096499b:
            local_13c = (float *)(in_ECX[0xcf] - *(float *)((int)fVar18 + 0x33c));
            pfVar9 = (float *)(in_ECX[0xd0] - *(float *)((int)fVar18 + 0x340));
            local_11c = pfVar9;
            FUN_00499d60();
            FUN_0096ce90((float)pfVar9 * 57.295776);
            fVar18 = in_ECX[0x140];
            fVar26 = (float)local_13c * (float)local_13c + (float)local_11c * (float)local_11c;
            FUN_00435a50();
            *(float *)((int)fVar18 + 0x4d0) = fVar26;
            if (-0.5 <= (float)local_11c) {
              *(undefined4 *)((int)in_ECX[0x140] + 0x358) = 0x453b8000;
            }
            else {
              *(undefined4 *)((int)in_ECX[0x140] + 0x358) = 0xc1200000;
            }
          }
          if (local_d9 != '\0') {
            (**(code **)(*(int *)in_ECX[0x140] + 0xc))();
          }
        }
        if (((*(char *)(in_ECX + 0x119) == '\0') || (*(char *)((int)in_ECX + 0x173) != '\0')) &&
           ((float *)in_ECX[0x140] != (float *)0x0)) {
          fVar18 = *(float *)in_ECX[0x140];
          goto LAB_009652a6;
        }
      }
    }
    else if (fVar26 == 1.4013e-45) {
      pfVar9 = (float *)in_ECX[0x12f];
      local_114 = (float *)0x0;
      local_104 = (float *)0xc2c80000;
      pfVar10 = (float *)0x4b189680;
      local_11c = (float *)0x4b189680;
      if (pfVar9 < (float *)(((int)in_ECX[0x12d] - (int)in_ECX[300]) / 0x18 + -1)) {
        local_164 = (float *)((int)pfVar9 * 0x18);
        do {
          FUN_0099c430((int)local_164 + (int)in_ECX[300] + 0x18,&local_13c,in_ECX[300]);
          if (((float)pfVar10 < (float)local_11c) &&
             ((pfVar9 != (float *)in_ECX[0x12f] ||
              (in_ECX[0x130] <= (float)local_13c && (float)local_13c != in_ECX[0x130])))) {
            local_104 = local_13c;
            local_11c = pfVar10;
            local_114 = pfVar9;
          }
          pfVar9 = (float *)((int)pfVar9 + 1);
          local_164 = local_164 + 6;
        } while (pfVar9 < (float *)(((int)in_ECX[0x12d] - (int)in_ECX[300]) / 0x18 + -1));
      }
      pfVar9 = in_ECX + 0x104;
      local_13c = pfVar9;
      piVar8 = (int *)FUN_00417170(&DAT_00c345e0);
      if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
        if (*(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca] == 1) {
          iVar7 = FUN_006eef60();
          in_ECX[0x134] =
               -5.0 - (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                      2.3283064e-10 * 3.0;
        }
        fVar18 = in_ECX[0x133];
        if ((fVar18 < 0.0) || (in_ECX[0x134] <= 0.0 && in_ECX[0x134] != 0.0)) {
          fVar26 = in_ECX[0x134] + 1.5;
          fVar18 = fVar18 + in_ECX[0x134];
          in_ECX[0x134] = fVar26;
          in_ECX[0x133] = fVar18;
          if (0.0 <= fVar18) {
            in_ECX[0x133] = 0.0;
            if (fVar26 <= 0.5) {
              fVar26 = 0.0;
            }
            else {
              fVar26 = fVar26 * -0.8;
            }
            in_ECX[0x134] = fVar26;
            uVar11 = FUN_006eef60();
            piVar8 = (int *)FUN_00428b20(1000,0xe,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar11);
            fVar18 = DAT_00c37940 * 0.75;
            pcVar3 = *(code **)(*piVar8 + 0x3c);
            piVar8[0x39] = (int)(DAT_00c3793c * 0.75);
            piVar8[0x3a] = (int)fVar18;
            (*pcVar3)(local_160 + 0x3c,0xffffffff,0xff,0,1);
            (**(code **)(*piVar8 + 0xc))();
            FUN_009568e0(0x96,2,0,0x3f800000);
            pfVar9 = local_13c;
            FUN_0067d430(*local_13c,local_13c[1],local_13c[2],local_13c[3]);
            fVar18 = local_160[0x133];
            in_ECX = local_160;
          }
        }
        in_ECX[0xd4] = fVar18 + in_ECX[0x135];
      }
      if ((float)local_104 <= -99.0) {
        (**(code **)((int)*in_ECX + 0x28))();
      }
      else {
        fVar26 = 1.0 - (float)local_104;
        fVar18 = in_ECX[300];
        fVar22 = fVar26 * fVar26 * fVar26;
        fVar21 = fVar26 * fVar26 * 3.0 * (float)local_104;
        fVar25 = fVar26 * 3.0 * (float)local_104 * (float)local_104;
        fVar27 = (float)local_104 * (float)local_104 * (float)local_104;
        local_164 = (float *)(fVar25 * *(float *)((int)fVar18 + 0x24 + (int)local_114 * 0x18) +
                              fVar22 * *(float *)((int)fVar18 + 4 + (int)local_114 * 0x18) +
                              fVar21 * *(float *)((int)fVar18 + 0x14 + (int)local_114 * 0x18) +
                             fVar27 * *(float *)((int)fVar18 + 0x1c + (int)local_114 * 0x18));
        fVar26 = (float)local_104 + in_ECX[0x132];
        fVar24 = 1.0 - fVar26;
        fVar23 = fVar24 * fVar24 * fVar24;
        fVar20 = fVar24 * 3.0 * fVar26 * fVar26;
        fVar28 = fVar26 * fVar26 * fVar26;
        fVar26 = fVar24 * fVar24 * 3.0 * fVar26;
        local_e0 = (float *)(fVar28 * *(float *)((int)fVar18 + 0x1c + (int)local_114 * 0x18) +
                            fVar23 * *(float *)((int)fVar18 + 4 + (int)local_114 * 0x18) +
                            fVar26 * *(float *)((int)fVar18 + 0x14 + (int)local_114 * 0x18) +
                            fVar20 * *(float *)((int)fVar18 + 0x24 + (int)local_114 * 0x18));
        local_f4[0] = (float *)(fVar23 * *(float *)((int)fVar18 + (int)local_114 * 0x18) +
                                fVar26 * *(float *)((int)fVar18 + 0x10 + (int)local_114 * 0x18) +
                                fVar20 * *(float *)((int)fVar18 + 0x20 + (int)local_114 * 0x18) +
                               fVar28 * *(float *)((int)fVar18 + 0x18 + (int)local_114 * 0x18));
        local_13c = (float *)((float)local_e0 - (float)local_164);
        local_140 = (float)local_f4[0] -
                    (fVar25 * *(float *)((int)fVar18 + 0x20 + (int)local_114 * 0x18) +
                     fVar21 * *(float *)((int)fVar18 + 0x10 + (int)local_114 * 0x18) +
                     fVar22 * *(float *)((int)fVar18 + (int)local_114 * 0x18) +
                    fVar27 * *(float *)((int)fVar18 + 0x18 + (int)local_114 * 0x18));
        FUN_00a10030(&local_120);
        local_140 = ((float)local_11c * in_ECX[0x131] + (float)local_f4[0]) - in_ECX[0xcf];
        local_13c = (float *)((-local_120 * in_ECX[0x131] + (float)local_e0) - in_ECX[0xd0]);
        FUN_00a10100(&local_f8,0x41000000);
        FUN_004314b0();
        fVar18 = in_ECX[0x134] + in_ECX[0xd9];
        FUN_00499d60();
        fVar18 = fVar18 * 57.295776 - 90.0;
        FUN_00682740();
        in_ECX[0x3b] = fVar18;
        local_d9 = 0.0 < fVar18;
        iVar7 = FUN_0040b220(0);
        *(char *)(iVar7 + 0x32) = local_d9;
        in_ECX[0x12f] = (float)local_114;
        in_ECX[0x130] = (float)local_104;
      }
      FUN_00812f50(&local_140,in_ECX + 0xcf,0xc3480000,0xc3480000,0xc3480000);
      if (1.0 < (in_ECX[0xd0] - (float)local_13c) * (in_ECX[0xd0] - (float)local_13c) +
                (in_ECX[0xcf] - local_140) * (in_ECX[0xcf] - local_140)) {
        piVar8 = (int *)FUN_00417170(&DAT_00c348d0);
        if ((*piVar8 == 0 && piVar8[1] == 0) && (piVar8[2] == 0 && piVar8[3] == 0)) {
          (**(code **)((int)*in_ECX + 0x28))();
        }
        else {
          pfVar10 = (float *)FUN_00652ab0(&local_140,in_ECX + 0xcf,0xc3480000);
          in_ECX[0xcf] = *pfVar10;
          in_ECX[0xd0] = pfVar10[1];
          uVar11 = FUN_00592200(local_38);
          pfVar10 = (float *)FUN_00417170(uVar11);
          fVar18 = pfVar10[1];
          fVar26 = pfVar10[2];
          fVar21 = pfVar10[3];
          *pfVar9 = *pfVar10;
          pfVar9[1] = fVar18;
          pfVar9[2] = fVar26;
          pfVar9[3] = fVar21;
          uVar11 = FUN_00592200(local_38);
          pfVar10 = (float *)FUN_00417170(uVar11);
          fVar26 = pfVar10[1];
          fVar21 = pfVar10[2];
          fVar24 = pfVar10[3];
          fVar18 = in_ECX[0xef];
          *pfVar9 = *pfVar10;
          pfVar9[1] = fVar26;
          pfVar9[2] = fVar21;
          pfVar9[3] = fVar24;
          uVar11 = *(undefined4 *)((int)fVar18 + 0x3bc);
          iVar7 = FUN_006eef60();
          local_13c = (float *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                2.3283064e-10 * 50.0 - 25.0);
          pfVar9 = (float *)FUN_00a10030(&local_120);
          local_f8 = (float *)*pfVar9;
          local_f4[0] = (float *)pfVar9[1];
          FUN_00961320(local_f8,local_f4[0],uVar11);
        }
      }
      if (300 < *(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca]) goto LAB_009652a2;
    }
    else if (fVar26 == 4.2039e-45) {
      local_13c = *(float **)((int)fVar18 + 0x33c);
      local_f4[0] = *(float **)((int)fVar18 + 0x340);
      local_108 = (float *)((float)local_13c - in_ECX[0xcf]);
      local_11c = (float *)((float)local_f4[0] - in_ECX[0xd0]);
      local_104 = local_11c;
      local_e4 = local_108;
      if (900.0 < (float)local_108 * (float)local_108 + (float)local_11c * (float)local_11c) {
        pfVar9 = (float *)FUN_00a10100();
        fVar18 = pfVar9[1];
        in_ECX[0xcf] = (float)local_13c - *pfVar9;
        in_ECX[0xd0] = (float)local_f4[0] - fVar18;
      }
      pfVar9 = local_11c;
      FUN_00499d60();
      fVar18 = (float)pfVar9 * 57.295776 + 90.0;
      FUN_00682740();
      in_ECX[0x3b] = fVar18;
      local_d9 = 0.0 < fVar18;
      iVar7 = FUN_0040b220(0);
      *(char *)(iVar7 + 0x32) = local_d9;
      in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
    }
    else if (fVar26 == 5.60519e-45) {
      if (*(char *)((int)in_ECX + 0x465) != '\0') {
        FUN_009688d0();
        fVar18 = in_ECX[0xef];
        if (fVar18 == 0.0) goto LAB_009652a2;
      }
      fVar26 = 0.017453292;
      local_f4[0] = *(float **)((int)fVar18 + 0x33c);
      local_164 = *(float **)((int)fVar18 + 0x340);
      FUN_00417170(&DAT_00c34b40);
      cVar5 = FUN_00592230();
      if (((cVar5 == '\0') && (4 < *(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca])) ||
         (cVar5 = FUN_00a10630(&DAT_00c7b640), cVar5 == '\0')) {
        FUN_00417170(&DAT_00c34b40);
        cVar5 = FUN_004171b0();
        if (cVar5 != '\0') {
          iVar7 = FUN_0040a780();
          if (iVar7 < 5) {
            in_ECX[0xd8] = DAT_00c7b640;
            in_ECX[0xd9] = DAT_00c7b644;
          }
          else {
            pfVar10 = (float *)(in_ECX[0x110] * 0.017453292);
            local_13c = pfVar10;
            FUN_0041d520();
            pfVar9 = local_13c;
            local_f4[0] = pfVar10;
            FUN_0041d540();
            in_ECX[0xd8] = (float)pfVar9 * 16.0;
            in_ECX[0xd9] = (float)local_f4[0] * 16.0;
          }
        }
      }
      else {
        fVar18 = in_ECX[0x13d];
        pfVar9 = (float *)(in_ECX[0x10e] * fVar26);
        local_104 = pfVar9;
        FUN_0041d520();
        if (fVar18 == 0.0) {
          pfVar10 = local_104;
          local_13c = pfVar9;
          FUN_0041d540();
          fVar26 = (((float)local_f4[0] + (float)pfVar10 * in_ECX[0xcd]) - in_ECX[0xcf]) /
                   in_ECX[0xdb];
          fVar18 = (((float)local_164 + in_ECX[0xcd] * (float)local_13c) - in_ECX[0xd0]) /
                   in_ECX[0xdb];
        }
        else {
          pfVar10 = local_104;
          local_164 = pfVar9;
          FUN_0041d540();
          fVar26 = ((float)pfVar10 * in_ECX[0xcd] + *(float *)((int)fVar18 + 0x33c)) - in_ECX[0xcf];
          fVar18 = ((float)local_164 * in_ECX[0xcd] + *(float *)((int)fVar18 + 0x340)) -
                   in_ECX[0xd0];
        }
        in_ECX[0xd8] = fVar26;
        in_ECX[0xd9] = fVar18;
        in_ECX[0x110] = in_ECX[0x10e];
        in_ECX[0x3b] = in_ECX[0x10e] - 90.0;
        pfVar9 = (float *)FUN_0040b1a0(0);
        if (pfVar9 != (float *)0x0) {
          pfVar19 = (float *)(in_ECX[0x3b] * 0.017453292);
          local_13c = pfVar19;
          FUN_0041d540();
          pfVar10 = local_13c;
          local_f4[0] = pfVar19;
          FUN_0041d520();
          in_ECX[0x10d] = (float)local_f4[0] * pfVar9[1] + (float)pfVar10 * *pfVar9;
        }
      }
      if ((*(char *)((int)in_ECX + 0x465) == '\0') &&
         ((**(code **)((int)*in_ECX + 0x28))(), in_ECX[0x13d] != 0.0)) {
        FUN_007525e0(in_ECX + 0x136);
      }
    }
  }
  local_d9 = *(char *)((int)in_ECX + 0x175);
  if ((local_d9 == '\0') && (*(char *)((int)in_ECX + 0x4e6) != '\0')) {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94188) &&
       (FUN_00aef29d(&DAT_00c94188), DAT_00c94188 == -1)) {
      FUN_0042cfd0(0x3f800000,0x3f800000,0x3f800000);
      FUN_0042cfd0(0x3f28f5c3,0x3f28f5c3,0x3f28f5c3);
      FUN_0042cfd0(0x3ea8f5c3,0x3ea8f5c3,0x3ea8f5c3);
      FUN_0042cfd0(0,0,0);
      FUN_0042cfd0(0x3ea8f5c3,0x3ea8f5c3,0x3ea8f5c3);
      FUN_0042cfd0(0x3f28f5c3,0x3f28f5c3,0x3f28f5c3);
      FUN_00aef253(&DAT_00c94188);
    }
    uVar11 = FUN_004072e0(local_160[0x6e],local_160[0x6f],local_160[0x70],local_160[0x71],
                          local_160[0x72],local_160[0x73],local_160[0x74],local_160[0x75],
                          *(undefined8 *)(local_160 + 0x76),local_160[0x78]);
    FUN_004073d0(uVar11);
    local_d9 = *(char *)((int)local_160 + 0x175);
    in_ECX = local_160;
  }
  piVar8 = (int *)FUN_00417170(&DAT_00c34b20);
  if (((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) && (local_d9 == '\0')
     ) {
    FUN_00705b90(in_ECX + 0xcf,0,0);
  }
  if ((local_db == '\0') && (local_da == '\0')) {
LAB_009658e1:
    cVar5 = FUN_006ac710();
    if (cVar5 != '\0') {
      FUN_004e47c0(0);
    }
  }
  else {
    if (*(char *)(in_ECX + 0x119) != '\0') {
      in_ECX[0xdc] = *(float *)((int)in_ECX[0xcc] + 0x38) * in_ECX[0x39];
    }
    if (local_db == '\0') {
      if (local_da == '\0') goto LAB_009658e1;
    }
    else if (in_ECX[0xb] == 2.8026e-45) {
      FUN_00417170(&DAT_00c34b40);
      goto LAB_009658e1;
    }
  }
  FUN_00861970(in_ECX);
  if (*(char *)((int)in_ECX + 0x175) != '\0') {
    ExceptionList = local_1c;
    return;
  }
  if ((((local_db == '\0') && (local_da == '\0')) || (*(char *)(in_ECX + 0x119) != '\0')) &&
     (*(char *)((int)in_ECX + 0x171) != '\0')) {
    iVar7 = *(int *)(DAT_00c71678 + 0x18300);
    local_13c = (float *)FUN_00812c90(in_ECX + 0xcf);
    if (-1 < (int)local_13c) {
      if ((((int)local_13c < 0x1c0) &&
          (pfVar9 = *(float **)(iVar7 + 0x24 + (int)local_13c * 4), local_11c = pfVar9,
          pfVar9 != (float *)0x0)) &&
         ((pfVar9[0xf] != 1.4013e-45 &&
          ((pfVar9[0xf] != 0.0 && (uVar6 = FUN_006eef60(), (uVar6 & 3) == 0)))))) {
        local_158 = in_ECX[0x104];
        fStack_154 = in_ECX[0x105];
        pfStack_150 = (float *)in_ECX[0x106];
        pfStack_14c = (float *)in_ECX[0x107];
        if (local_138 != 0.0) {
          iVar7 = FUN_007bf6c0(local_d8,4,0x3f800000,0,in_ECX[0xf2]);
          local_158 = (float)((uint)local_158 | *(uint *)(iVar7 + 0x38));
          fStack_154 = (float)((uint)fStack_154 | *(uint *)(iVar7 + 0x3c));
          pfStack_150 = (float *)((uint)pfStack_150 | *(uint *)(iVar7 + 0x40));
          pfStack_14c = (float *)((uint)pfStack_14c | *(uint *)(iVar7 + 0x44));
        }
        FUN_00435c20(&DAT_00c34980);
        FUN_00417170();
        cVar5 = FUN_004171b0();
        if ((cVar5 != '\0') && (cVar5 = (**(code **)((int)*pfVar9 + 0x1c))(), cVar5 != '\0')) {
          pcVar3 = *(code **)((int)*pfVar9 + 0x14);
          FUN_00431310(in_ECX);
          cVar5 = (*pcVar3)();
          if (cVar5 != '\0') {
            pfVar10 = (float *)((in_ECX[0x3b] + 90.0) * 0.017453292);
            local_13c = pfVar10;
            FUN_0041d540();
            pfVar9 = local_13c;
            local_f8 = pfVar10;
            FUN_0041d520();
            local_f4[0] = pfVar9;
            FUN_0067f170();
            cVar5 = FUN_00a10630(&DAT_00c7b640);
            if (cVar5 != '\0') {
              pfVar9 = (float *)FUN_00709df0(&local_e8);
              local_f8 = (float *)(local_140 * 40.0 + *pfVar9);
              local_f4[0] = (float *)((float)local_13c * 40.0 + pfVar9[1]);
              local_11c = *(float **)(DAT_00c71678 + 0x18300);
              iVar7 = FUN_00812c90(&local_f8);
              if (-1 < iVar7) {
                if (iVar7 < 0x1c0) {
                  FUN_0081e6e0();
                }
                else {
                  FUN_0081e6e0();
                }
              }
            }
            goto LAB_00965b8b;
          }
        }
      }
      FUN_00431310(in_ECX);
      FUN_00813b30(local_13c,1,local_1a8);
    }
  }
LAB_00965b8b:
  FUN_006ae820();
  ExceptionList = local_1c;
  return;
}

