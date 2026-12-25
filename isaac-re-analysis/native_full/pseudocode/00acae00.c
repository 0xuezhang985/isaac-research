/* Static decompiler output; not original source. Address 0x00acae00 */

void FUN_00acae00(int *param_1)

{
  ulonglong *puVar1;
  double dVar2;
  ulonglong uVar3;
  short sVar4;
  int *piVar5;
  undefined *puVar6;
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [14];
  int *piVar19;
  ulonglong *puVar20;
  undefined1 (*pauVar21) [16];
  float *pfVar22;
  ulonglong *puVar23;
  int iVar24;
  double *pdVar25;
  short *psVar26;
  ushort *puVar27;
  undefined4 *puVar28;
  int *piVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int local_18;
  int *local_c;
  code *local_8;
  
  piVar19 = param_1;
  param_1 = (int *)0x0;
  local_8 = (code *)0x0;
  local_18 = 0;
  if (0 < piVar19[9]) {
    puVar28 = (undefined4 *)(piVar19[0x31] + 0x24);
    local_c = (int *)(piVar19[0x6b] + 0x54);
    do {
      switch(*puVar28) {
      case 1:
        local_8 = FUN_00adade0;
        param_1 = (int *)0x0;
        break;
      case 2:
        local_8 = FUN_00adab90;
        param_1 = (int *)0x0;
        break;
      case 3:
        local_8 = FUN_00ad7220;
        param_1 = (int *)0x0;
        break;
      case 4:
        local_8 = FUN_00ada820;
        param_1 = (int *)0x0;
        break;
      case 5:
        local_8 = FUN_00ad6ad0;
        param_1 = (int *)0x0;
        break;
      case 6:
        local_8 = FUN_00ad60a0;
        param_1 = (int *)0x0;
        break;
      case 7:
        local_8 = FUN_00ad4dc0;
        param_1 = (int *)0x0;
        break;
      case 8:
        iVar24 = piVar19[0x11];
        if (iVar24 == 0) {
          local_8 = FUN_00ad4820;
          param_1 = (int *)0x0;
        }
        else if (iVar24 == 1) {
          local_8 = FUN_00adae20;
          param_1 = (int *)0x1;
        }
        else {
          if (iVar24 != 2) {
            *(undefined4 *)(*piVar19 + 0x14) = 0x31;
            goto LAB_00acafef;
          }
          local_8 = FUN_00adb2c0;
          param_1 = (int *)0x2;
        }
        break;
      case 9:
        local_8 = FUN_00ad7450;
        param_1 = (int *)0x0;
        break;
      case 10:
        local_8 = FUN_00ad78a0;
        param_1 = (int *)0x0;
        break;
      case 0xb:
        local_8 = FUN_00ad7dc0;
        param_1 = (int *)0x0;
        break;
      case 0xc:
        local_8 = FUN_00ad8420;
        param_1 = (int *)0x0;
        break;
      case 0xd:
        local_8 = FUN_00ad89f0;
        param_1 = (int *)0x0;
        break;
      case 0xe:
        local_8 = FUN_00ad9150;
        param_1 = (int *)0x0;
        break;
      case 0xf:
        local_8 = FUN_00ad9840;
        param_1 = (int *)0x0;
        break;
      case 0x10:
        local_8 = FUN_00ad9fc0;
        param_1 = (int *)0x0;
        break;
      default:
        *(undefined4 *)(*piVar19 + 0x14) = 7;
        *(undefined4 *)(*piVar19 + 0x18) = *puVar28;
LAB_00acafef:
        (**(code **)*piVar19)(piVar19);
      }
      iVar24 = DAT_00c7162c;
      local_c[-0x14] = (int)local_8;
      if (((*(char *)(puVar28 + 4) != '\0') && ((int *)*local_c != param_1)) &&
         (piVar5 = (int *)puVar28[0xb], piVar5 != (int *)0x0)) {
        *local_c = (int)param_1;
        if (param_1 == (int *)0x0) {
          puVar6 = (undefined *)puVar28[0xc];
          iVar24 = 0;
          if (((undefined *)((int)piVar5 + 0x7e) < puVar6) || (puVar6 + 0xfc < piVar5)) {
            iVar24 = 4;
            pauVar21 = (undefined1 (*) [16])(puVar6 + 0x20);
            puVar20 = (ulonglong *)(piVar5 + 4);
            do {
              uVar3 = puVar20[-2];
              auVar7._8_4_ = 0;
              auVar7._0_8_ = uVar3;
              auVar7._12_2_ = (short)(uVar3 >> 0x30);
              auVar11._8_2_ = (short)(uVar3 >> 0x20);
              auVar11._0_8_ = uVar3;
              auVar11._10_4_ = auVar7._10_4_;
              auVar15._6_8_ = 0;
              auVar15._0_6_ = auVar11._8_6_;
              auVar32._6_8_ = SUB148(auVar15 << 0x40,6);
              auVar32._4_2_ = (short)(uVar3 >> 0x10);
              auVar32._0_2_ = (ushort)uVar3;
              auVar32._2_2_ = 0;
              auVar32._14_2_ = 0;
              pauVar21[-2] = auVar32;
              uVar3 = puVar20[-1];
              auVar8._8_4_ = 0;
              auVar8._0_8_ = uVar3;
              auVar8._12_2_ = (short)(uVar3 >> 0x30);
              auVar12._8_2_ = (short)(uVar3 >> 0x20);
              auVar12._0_8_ = uVar3;
              auVar12._10_4_ = auVar8._10_4_;
              auVar16._6_8_ = 0;
              auVar16._0_6_ = auVar12._8_6_;
              auVar39._6_8_ = SUB148(auVar16 << 0x40,6);
              auVar39._4_2_ = (short)(uVar3 >> 0x10);
              auVar39._0_2_ = (ushort)uVar3;
              auVar39._2_2_ = 0;
              auVar39._14_2_ = 0;
              pauVar21[-1] = auVar39;
              uVar3 = *puVar20;
              auVar9._8_4_ = 0;
              auVar9._0_8_ = uVar3;
              auVar9._12_2_ = (short)(uVar3 >> 0x30);
              auVar13._8_2_ = (short)(uVar3 >> 0x20);
              auVar13._0_8_ = uVar3;
              auVar13._10_4_ = auVar9._10_4_;
              auVar17._6_8_ = 0;
              auVar17._0_6_ = auVar13._8_6_;
              auVar40._6_8_ = SUB148(auVar17 << 0x40,6);
              auVar40._4_2_ = (short)(uVar3 >> 0x10);
              auVar40._0_2_ = (ushort)uVar3;
              auVar40._2_2_ = 0;
              auVar40._14_2_ = 0;
              *pauVar21 = auVar40;
              uVar3 = puVar20[1];
              auVar10._8_4_ = 0;
              auVar10._0_8_ = uVar3;
              auVar10._12_2_ = (short)(uVar3 >> 0x30);
              auVar14._8_2_ = (short)(uVar3 >> 0x20);
              auVar14._0_8_ = uVar3;
              auVar14._10_4_ = auVar10._10_4_;
              auVar18._6_8_ = 0;
              auVar18._0_6_ = auVar14._8_6_;
              in_XMM1._6_8_ = SUB148(auVar18 << 0x40,6);
              in_XMM1._4_2_ = (short)(uVar3 >> 0x10);
              in_XMM1._0_2_ = (ushort)uVar3;
              in_XMM1._2_2_ = 0;
              in_XMM1._14_2_ = 0;
              pauVar21[1] = in_XMM1;
              iVar24 = iVar24 + -1;
              pauVar21 = pauVar21 + 4;
              puVar20 = puVar20 + 4;
            } while (iVar24 != 0);
          }
          else {
            do {
              *(uint *)(puVar6 + iVar24 * 4) = (uint)*(ushort *)((int)piVar5 + iVar24 * 2);
              iVar24 = iVar24 + 1;
            } while (iVar24 < 0x40);
          }
        }
        else if (param_1 == (int *)0x1) {
          piVar29 = (int *)puVar28[0xc];
          if (((iVar24 < 2) || ((piVar29 < &UNK_00b5e4df && (&UNK_00b5e45f < piVar29 + 0x3f)))) ||
             ((piVar29 <= (int *)((int)piVar5 + 0x7e) && (piVar5 <= piVar29 + 0x3f)))) {
            psVar26 = &DAT_00b5e460;
            do {
              puVar27 = (ushort *)((int)(piVar5 + -0x2d7918) + (int)psVar26);
              sVar4 = *psVar26;
              psVar26 = psVar26 + 1;
              *piVar29 = (int)((uint)*puVar27 * (int)sVar4 + 0x800) >> 0xc;
              piVar29 = piVar29 + 1;
            } while ((int)psVar26 < 0xb5e4e0);
          }
          else {
            puVar23 = &DAT_00b5e468;
            puVar20 = (ulonglong *)(piVar5 + 4);
            piVar29 = piVar29 + 8;
            do {
              auVar30._8_8_ = 0;
              auVar30._0_8_ = puVar23[-1];
              auVar39 = pmovsxwd(in_XMM1,auVar30);
              auVar31._8_8_ = 0;
              auVar31._0_8_ = puVar20[-2];
              puVar1 = puVar20 + 4;
              auVar32 = pmovzxwd(auVar31,auVar31);
              auVar32 = pmulld(auVar32,auVar39);
              piVar29[-8] = auVar32._0_4_ + 0x800 >> 0xc;
              piVar29[-7] = auVar32._4_4_ + 0x800 >> 0xc;
              piVar29[-6] = auVar32._8_4_ + 0x800 >> 0xc;
              piVar29[-5] = auVar32._12_4_ + 0x800 >> 0xc;
              auVar33._8_8_ = 0;
              auVar33._0_8_ = *puVar23;
              puVar23 = puVar23 + 4;
              auVar39 = pmovsxwd(auVar39,auVar33);
              auVar34._8_8_ = 0;
              auVar34._0_8_ = puVar20[-1];
              auVar32 = pmovzxwd(auVar34,auVar34);
              auVar32 = pmulld(auVar32,auVar39);
              piVar29[-4] = auVar32._0_4_ + 0x800 >> 0xc;
              piVar29[-3] = auVar32._4_4_ + 0x800 >> 0xc;
              piVar29[-2] = auVar32._8_4_ + 0x800 >> 0xc;
              piVar29[-1] = auVar32._12_4_ + 0x800 >> 0xc;
              auVar35._8_8_ = 0;
              auVar35._0_8_ = *(ulonglong *)(((int)&UNK_00b5e440 - (int)piVar5) + (int)puVar1);
              auVar39 = pmovsxwd(auVar39,auVar35);
              auVar36._8_8_ = 0;
              auVar36._0_8_ = *puVar20;
              auVar32 = pmovzxwd(auVar36,auVar36);
              auVar32 = pmulld(auVar32,auVar39);
              *piVar29 = auVar32._0_4_ + 0x800 >> 0xc;
              piVar29[1] = auVar32._4_4_ + 0x800 >> 0xc;
              piVar29[2] = auVar32._8_4_ + 0x800 >> 0xc;
              piVar29[3] = auVar32._12_4_ + 0x800 >> 0xc;
              auVar37._8_8_ = 0;
              auVar37._0_8_ = *(ulonglong *)(((int)&UNK_00b5e448 - (int)piVar5) + (int)puVar1);
              in_XMM1 = pmovsxwd(auVar39,auVar37);
              auVar38._8_8_ = 0;
              auVar38._0_8_ = puVar20[1];
              auVar32 = pmovzxwd(auVar38,auVar38);
              auVar32 = pmulld(auVar32,in_XMM1);
              piVar29[4] = auVar32._0_4_ + 0x800 >> 0xc;
              piVar29[5] = auVar32._4_4_ + 0x800 >> 0xc;
              piVar29[6] = auVar32._8_4_ + 0x800 >> 0xc;
              piVar29[7] = auVar32._12_4_ + 0x800 >> 0xc;
              puVar20 = puVar1;
              piVar29 = piVar29 + 0x10;
            } while ((int)puVar23 < 0xb5e4e8);
          }
        }
        else if (param_1 == (int *)0x2) {
          pdVar25 = (double *)&DAT_00b5e420;
          pfVar22 = (float *)(puVar28[0xc] + 8);
          puVar27 = (ushort *)(piVar5 + 1);
          do {
            dVar2 = *pdVar25;
            in_XMM1._8_8_ = 0;
            in_XMM1._0_8_ = dVar2;
            pdVar25 = pdVar25 + 1;
            pfVar22[-2] = (float)((double)puVar27[-2] * dVar2);
            pfVar22[-1] = (float)((double)puVar27[-1] * dVar2 * 1.387039845);
            *pfVar22 = (float)((double)*puVar27 * dVar2 * 1.306562965);
            pfVar22[1] = (float)((double)puVar27[1] * dVar2 * 1.175875602);
            pfVar22[2] = (float)((double)puVar27[2] * dVar2);
            pfVar22[3] = (float)((double)puVar27[3] * dVar2 * 0.785694958);
            pfVar22[4] = (float)((double)puVar27[4] * dVar2 * 0.5411961);
            pfVar22[5] = (float)((double)puVar27[5] * dVar2 * 0.275899379);
            pfVar22 = pfVar22 + 8;
            puVar27 = puVar27 + 8;
          } while ((int)pdVar25 < 0xb5e460);
        }
        else {
          *(undefined4 *)(*piVar19 + 0x14) = 0x31;
          (**(code **)*piVar19)(piVar19);
        }
      }
      puVar28 = puVar28 + 0x16;
      local_c = local_c + 1;
      local_18 = local_18 + 1;
    } while (local_18 < piVar19[9]);
  }
  return;
}

