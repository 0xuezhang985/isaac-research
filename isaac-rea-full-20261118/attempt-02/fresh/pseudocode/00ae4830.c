/* Static decompiler output; not original source. Address 0x00ae4830 */

void FUN_00ae4830(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  short sVar1;
  short sVar4;
  undefined4 uVar2;
  short sVar5;
  undefined8 uVar3;
  short sVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  undefined8 uVar19;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  
  if (param_3 < 0xb) {
    uVar3 = param_2[6];
    uVar19 = pmulhw(uVar3,0xd4dbd4dbd4dbd4db);
    uVar9 = param_2[2];
    uVar8 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar3);
    sVar18 = (short)uVar19 + (short)uVar3;
    sVar11 = (short)((ulonglong)uVar3 >> 0x10);
    sVar20 = (short)((ulonglong)uVar19 >> 0x10) + sVar11;
    sVar12 = (short)((ulonglong)uVar3 >> 0x20);
    sVar22 = (short)((ulonglong)uVar19 >> 0x20) + sVar12;
    sVar13 = (short)((ulonglong)uVar3 >> 0x30);
    sVar24 = (short)((ulonglong)uVar19 >> 0x30) + sVar13;
    sVar10 = (short)uVar3 + (short)uVar8;
    sVar11 = sVar11 + (short)((ulonglong)uVar8 >> 0x10);
    sVar12 = sVar12 + (short)((ulonglong)uVar8 >> 0x20);
    sVar13 = sVar13 + (short)((ulonglong)uVar8 >> 0x30);
    uVar3 = pmulhw(0xfb15fb15fb15fb15,uVar9);
    uVar8 = pmulhw(uVar9,0x31f131f131f131f1);
    uVar19 = pmulhw(param_2[4],0xec83ec83ec83ec83);
    sVar1 = ((short)uVar3 + (short)uVar9) - sVar18;
    sVar4 = ((short)((ulonglong)uVar3 >> 0x10) + (short)((ulonglong)uVar9 >> 0x10)) - sVar20;
    sVar5 = ((short)((ulonglong)uVar3 >> 0x20) + (short)((ulonglong)uVar9 >> 0x20)) - sVar22;
    sVar6 = ((short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar9 >> 0x30)) - sVar24;
    uVar3 = param_2[4];
    sVar37 = (short)uVar3 + (short)uVar19;
    sVar38 = (short)((ulonglong)uVar3 >> 0x10) + (short)((ulonglong)uVar19 >> 0x10);
    sVar39 = (short)((ulonglong)uVar3 >> 0x20) + (short)((ulonglong)uVar19 >> 0x20);
    sVar40 = (short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar19 >> 0x30);
    uVar9 = pmulhw(param_2[4],0x61f861f861f861f8);
    sVar14 = (short)uVar8 + sVar10;
    sVar15 = (short)((ulonglong)uVar8 >> 0x10) + sVar11;
    sVar16 = (short)((ulonglong)uVar8 >> 0x20) + sVar12;
    sVar17 = (short)((ulonglong)uVar8 >> 0x30) + sVar13;
    param_1[2] = CONCAT26(sVar24 * 2 + sVar6,
                          CONCAT24(sVar22 * 2 + sVar5,
                                   CONCAT22(sVar20 * 2 + sVar4,sVar18 * 2 + sVar1)));
    uVar8 = pmulhw(CONCAT26(sVar17,CONCAT24(sVar16,CONCAT22(sVar15,sVar14))),0xb505b505b505b505);
    param_1[4] = CONCAT26(sVar13 * -2 + sVar17,
                          CONCAT24(sVar12 * -2 + sVar16,
                                   CONCAT22(sVar11 * -2 + sVar15,sVar10 * -2 + sVar14)));
    uVar3 = pmulhw(CONCAT26(sVar6,CONCAT24(sVar5,CONCAT22(sVar4,sVar1))),0xb505b505b505b505);
    sVar1 = sVar1 + (short)uVar3;
    sVar4 = sVar4 + (short)((ulonglong)uVar3 >> 0x10);
    sVar5 = sVar5 + (short)((ulonglong)uVar3 >> 0x20);
    sVar6 = sVar6 + (short)((ulonglong)uVar3 >> 0x30);
    sVar26 = (sVar14 + (short)uVar8) - (short)uVar9;
    sVar11 = (short)((ulonglong)uVar9 >> 0x10);
    sVar27 = (sVar15 + (short)((ulonglong)uVar8 >> 0x10)) - sVar11;
    sVar12 = (short)((ulonglong)uVar9 >> 0x20);
    sVar28 = (sVar16 + (short)((ulonglong)uVar8 >> 0x20)) - sVar12;
    sVar13 = (short)((ulonglong)uVar9 >> 0x30);
    sVar29 = (sVar17 + (short)((ulonglong)uVar8 >> 0x30)) - sVar13;
    uVar8 = pmulhw(*param_2,0xb505b505b505b505);
    uVar3 = *param_2;
    sVar22 = (short)uVar8 + (short)uVar3;
    sVar31 = (short)((ulonglong)uVar8 >> 0x10) + (short)((ulonglong)uVar3 >> 0x10);
    sVar33 = (short)((ulonglong)uVar8 >> 0x20) + (short)((ulonglong)uVar3 >> 0x20);
    sVar35 = (short)((ulonglong)uVar8 >> 0x30) + (short)((ulonglong)uVar3 >> 0x30);
    sVar10 = (short)uVar9 * 2 + sVar26;
    sVar11 = sVar11 * 2 + sVar27;
    sVar12 = sVar12 * 2 + sVar28;
    sVar13 = sVar13 * 2 + sVar29;
    sVar30 = sVar22 - sVar1;
    sVar32 = sVar31 - sVar4;
    sVar34 = sVar33 - sVar5;
    sVar36 = sVar35 - sVar6;
    uVar3 = param_1[2];
    sVar14 = (sVar1 * 2 + sVar30) - sVar10;
    sVar15 = (sVar4 * 2 + sVar32) - sVar11;
    sVar16 = (sVar5 * 2 + sVar34) - sVar12;
    sVar6 = (sVar6 * 2 + sVar36) - sVar13;
    uVar9 = param_1[4];
    sVar22 = sVar22 - sVar37;
    sVar31 = sVar31 - sVar38;
    sVar33 = sVar33 - sVar39;
    sVar35 = sVar35 - sVar40;
    sVar24 = sVar22 - (short)uVar9;
    sVar17 = (short)((ulonglong)uVar9 >> 0x10);
    sVar21 = sVar31 - sVar17;
    sVar18 = (short)((ulonglong)uVar9 >> 0x20);
    sVar23 = sVar33 - sVar18;
    sVar20 = (short)((ulonglong)uVar9 >> 0x30);
    sVar25 = sVar35 - sVar20;
    sVar30 = sVar30 - sVar26;
    sVar32 = sVar32 - sVar27;
    sVar34 = sVar34 - sVar28;
    sVar36 = sVar36 - sVar29;
    sVar22 = (sVar37 * 2 + sVar22) - (short)uVar3;
    sVar1 = (short)((ulonglong)uVar3 >> 0x10);
    sVar31 = (sVar38 * 2 + sVar31) - sVar1;
    sVar4 = (short)((ulonglong)uVar3 >> 0x20);
    sVar33 = (sVar39 * 2 + sVar33) - sVar4;
    sVar5 = (short)((ulonglong)uVar3 >> 0x30);
    sVar35 = (sVar40 * 2 + sVar35) - sVar5;
    param_1[2] = CONCAT26(sVar13 * 2 + sVar6,
                          CONCAT24(sVar12 * 2 + sVar16,
                                   CONCAT22(sVar11 * 2 + sVar15,sVar10 * 2 + sVar14)));
    *param_1 = CONCAT26(sVar5 * 2 + sVar35,
                        CONCAT24(sVar4 * 2 + sVar33,
                                 CONCAT22(sVar1 * 2 + sVar31,(short)uVar3 * 2 + sVar22)));
    uVar7 = CONCAT22(sVar28 * 2 + sVar34,sVar23);
    param_1[1] = CONCAT44(CONCAT22(sVar22,sVar30),CONCAT22(sVar26 * 2 + sVar30,sVar24));
    uVar2 = CONCAT22(sVar33,sVar34);
    param_1[3] = CONCAT44(CONCAT22(sVar31,sVar32),CONCAT22(sVar27 * 2 + sVar32,sVar21));
    uVar3 = *param_1;
    uVar8 = param_1[2];
    param_1[7] = CONCAT44((int)(CONCAT26(sVar35,CONCAT24(sVar36,uVar2)) >> 0x20),
                          (int)(CONCAT26(sVar29 * 2 + sVar36,CONCAT24(sVar25,uVar7)) >> 0x20));
    param_1[5] = CONCAT44(uVar2,uVar7);
    uVar2 = CONCAT22((short)((ulonglong)uVar8 >> 0x20),(short)((ulonglong)uVar3 >> 0x20));
    *param_1 = CONCAT44(CONCAT22((short)uVar9 * 2 + sVar24,sVar14),
                        CONCAT22((short)uVar8,(short)uVar3));
    uVar7 = CONCAT22(sVar18 * 2 + sVar23,sVar16);
    param_1[2] = CONCAT44(CONCAT22(sVar17 * 2 + sVar21,sVar15),
                          CONCAT22((short)((ulonglong)uVar8 >> 0x10),
                                   (short)((ulonglong)uVar3 >> 0x10)));
    param_1[6] = CONCAT44((int)(CONCAT26(sVar20 * 2 + sVar25,CONCAT24(sVar6,uVar7)) >> 0x20),
                          (int)(CONCAT26((short)((ulonglong)uVar8 >> 0x30),
                                         CONCAT24((short)((ulonglong)uVar3 >> 0x30),uVar2)) >> 0x20)
                         );
    param_1[4] = CONCAT44(uVar7,uVar2);
    uVar3 = param_1[6];
    uVar19 = pmulhw(uVar3,0xd4dbd4dbd4dbd4db);
    uVar9 = param_1[2];
    uVar8 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar3);
    sVar18 = (short)uVar19 + (short)uVar3;
    sVar11 = (short)((ulonglong)uVar3 >> 0x10);
    sVar20 = (short)((ulonglong)uVar19 >> 0x10) + sVar11;
    sVar12 = (short)((ulonglong)uVar3 >> 0x20);
    sVar22 = (short)((ulonglong)uVar19 >> 0x20) + sVar12;
    sVar13 = (short)((ulonglong)uVar3 >> 0x30);
    sVar24 = (short)((ulonglong)uVar19 >> 0x30) + sVar13;
    sVar10 = (short)uVar3 + (short)uVar8;
    sVar11 = sVar11 + (short)((ulonglong)uVar8 >> 0x10);
    sVar12 = sVar12 + (short)((ulonglong)uVar8 >> 0x20);
    sVar13 = sVar13 + (short)((ulonglong)uVar8 >> 0x30);
    uVar3 = pmulhw(0xfb15fb15fb15fb15,uVar9);
    uVar8 = pmulhw(uVar9,0x31f131f131f131f1);
    uVar19 = pmulhw(param_1[4],0xec83ec83ec83ec83);
    sVar1 = ((short)uVar3 + (short)uVar9) - sVar18;
    sVar4 = ((short)((ulonglong)uVar3 >> 0x10) + (short)((ulonglong)uVar9 >> 0x10)) - sVar20;
    sVar5 = ((short)((ulonglong)uVar3 >> 0x20) + (short)((ulonglong)uVar9 >> 0x20)) - sVar22;
    sVar6 = ((short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar9 >> 0x30)) - sVar24;
    uVar3 = param_1[4];
    sVar35 = (short)uVar3 + (short)uVar19;
    sVar25 = (short)((ulonglong)uVar3 >> 0x10) + (short)((ulonglong)uVar19 >> 0x10);
    sVar26 = (short)((ulonglong)uVar3 >> 0x20) + (short)((ulonglong)uVar19 >> 0x20);
    sVar27 = (short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar19 >> 0x30);
    uVar9 = pmulhw(param_1[4],0x61f861f861f861f8);
    sVar14 = (short)uVar8 + sVar10;
    sVar15 = (short)((ulonglong)uVar8 >> 0x10) + sVar11;
    sVar16 = (short)((ulonglong)uVar8 >> 0x20) + sVar12;
    sVar17 = (short)((ulonglong)uVar8 >> 0x30) + sVar13;
    param_1[2] = CONCAT26(sVar24 * 2 + sVar6,
                          CONCAT24(sVar22 * 2 + sVar5,
                                   CONCAT22(sVar20 * 2 + sVar4,sVar18 * 2 + sVar1)));
    uVar8 = pmulhw(CONCAT26(sVar17,CONCAT24(sVar16,CONCAT22(sVar15,sVar14))),0xb505b505b505b505);
    param_1[4] = CONCAT26(sVar13 * -2 + sVar17,
                          CONCAT24(sVar12 * -2 + sVar16,
                                   CONCAT22(sVar11 * -2 + sVar15,sVar10 * -2 + sVar14)));
    uVar3 = pmulhw(CONCAT26(sVar6,CONCAT24(sVar5,CONCAT22(sVar4,sVar1))),0xb505b505b505b505);
    sVar1 = sVar1 + (short)uVar3;
    sVar4 = sVar4 + (short)((ulonglong)uVar3 >> 0x10);
    sVar5 = sVar5 + (short)((ulonglong)uVar3 >> 0x20);
    sVar6 = sVar6 + (short)((ulonglong)uVar3 >> 0x30);
    sVar18 = (sVar14 + (short)uVar8) - (short)uVar9;
    sVar11 = (short)((ulonglong)uVar9 >> 0x10);
    sVar20 = (sVar15 + (short)((ulonglong)uVar8 >> 0x10)) - sVar11;
    sVar12 = (short)((ulonglong)uVar9 >> 0x20);
    sVar22 = (sVar16 + (short)((ulonglong)uVar8 >> 0x20)) - sVar12;
    sVar13 = (short)((ulonglong)uVar9 >> 0x30);
    sVar24 = (sVar17 + (short)((ulonglong)uVar8 >> 0x30)) - sVar13;
    uVar8 = pmulhw(*param_1,0xb505b505b505b505);
    uVar3 = *param_1;
    sVar14 = (short)uVar8 + (short)uVar3;
    sVar15 = (short)((ulonglong)uVar8 >> 0x10) + (short)((ulonglong)uVar3 >> 0x10);
    sVar16 = (short)((ulonglong)uVar8 >> 0x20) + (short)((ulonglong)uVar3 >> 0x20);
    sVar17 = (short)((ulonglong)uVar8 >> 0x30) + (short)((ulonglong)uVar3 >> 0x30);
    sVar10 = (short)uVar9 * 2 + sVar18;
    sVar11 = sVar11 * 2 + sVar20;
    sVar12 = sVar12 * 2 + sVar22;
    sVar13 = sVar13 * 2 + sVar24;
    sVar31 = sVar14 - sVar1;
    sVar21 = sVar15 - sVar4;
    sVar33 = sVar16 - sVar5;
    sVar23 = sVar17 - sVar6;
    uVar3 = param_1[2];
    sVar1 = ((sVar1 * 2 + sVar31) - sVar10) + 8;
    sVar4 = ((sVar4 * 2 + sVar21) - sVar11) + 8;
    sVar5 = ((sVar5 * 2 + sVar33) - sVar12) + 8;
    sVar6 = ((sVar6 * 2 + sVar23) - sVar13) + 8;
    uVar19 = psraw(CONCAT26(sVar6,CONCAT24(sVar5,CONCAT22(sVar4,sVar1))),4);
    sVar14 = sVar14 - sVar35;
    sVar15 = sVar15 - sVar25;
    sVar16 = sVar16 - sVar26;
    sVar17 = sVar17 - sVar27;
    uVar8 = psraw(CONCAT26(sVar13 * 2 + sVar6,
                           CONCAT24(sVar12 * 2 + sVar5,
                                    CONCAT22(sVar11 * 2 + sVar4,sVar10 * 2 + sVar1))),4);
    uVar9 = param_1[4];
    param_1[4] = uVar19;
    param_1[2] = uVar8;
    sVar1 = (short)((ulonglong)uVar9 >> 0x10);
    sVar4 = (short)((ulonglong)uVar9 >> 0x20);
    sVar5 = (short)((ulonglong)uVar9 >> 0x30);
    sVar6 = (sVar14 - (short)uVar9) + 8;
    sVar10 = (sVar15 - sVar1) + 8;
    sVar11 = (sVar16 - sVar4) + 8;
    sVar12 = (sVar17 - sVar5) + 8;
    uVar8 = psraw(CONCAT26(sVar12,CONCAT24(sVar11,CONCAT22(sVar10,sVar6))),4);
    uVar9 = psraw(CONCAT26(sVar5 * 2 + sVar12,
                           CONCAT24(sVar4 * 2 + sVar11,
                                    CONCAT22(sVar1 * 2 + sVar10,(short)uVar9 * 2 + sVar6))),4);
    sVar1 = (sVar31 - sVar18) + 8;
    sVar4 = (sVar21 - sVar20) + 8;
    sVar5 = (sVar33 - sVar22) + 8;
    sVar6 = (sVar23 - sVar24) + 8;
    uVar19 = psraw(CONCAT26(sVar6,CONCAT24(sVar5,CONCAT22(sVar4,sVar1))),4);
    param_1[8] = uVar8;
    uVar8 = psraw(CONCAT26(sVar24 * 2 + sVar6,
                           CONCAT24(sVar22 * 2 + sVar5,
                                    CONCAT22(sVar20 * 2 + sVar4,sVar18 * 2 + sVar1))),4);
    param_1[6] = uVar9;
    sVar1 = (short)((ulonglong)uVar3 >> 0x10);
    sVar4 = (short)((ulonglong)uVar3 >> 0x20);
    sVar5 = (short)((ulonglong)uVar3 >> 0x30);
    sVar6 = ((sVar35 * 2 + sVar14) - (short)uVar3) + 8;
    sVar10 = ((sVar25 * 2 + sVar15) - sVar1) + 8;
    sVar11 = ((sVar26 * 2 + sVar16) - sVar4) + 8;
    sVar12 = ((sVar27 * 2 + sVar17) - sVar5) + 8;
    uVar9 = psraw(CONCAT26(sVar12,CONCAT24(sVar11,CONCAT22(sVar10,sVar6))),4);
    param_1[0xc] = uVar19;
    uVar3 = psraw(CONCAT26(sVar5 * 2 + sVar12,
                           CONCAT24(sVar4 * 2 + sVar11,
                                    CONCAT22(sVar1 * 2 + sVar10,(short)uVar3 * 2 + sVar6))),4);
    param_1[10] = uVar8;
    param_1[0xe] = uVar9;
    *param_1 = uVar3;
    uVar3 = param_1[7];
    uVar19 = pmulhw(uVar3,0xd4dbd4dbd4dbd4db);
    uVar9 = param_1[3];
    uVar8 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar3);
    sVar18 = (short)uVar19 + (short)uVar3;
    sVar11 = (short)((ulonglong)uVar3 >> 0x10);
    sVar20 = (short)((ulonglong)uVar19 >> 0x10) + sVar11;
    sVar12 = (short)((ulonglong)uVar3 >> 0x20);
    sVar22 = (short)((ulonglong)uVar19 >> 0x20) + sVar12;
    sVar13 = (short)((ulonglong)uVar3 >> 0x30);
    sVar24 = (short)((ulonglong)uVar19 >> 0x30) + sVar13;
    sVar10 = (short)uVar3 + (short)uVar8;
    sVar11 = sVar11 + (short)((ulonglong)uVar8 >> 0x10);
    sVar12 = sVar12 + (short)((ulonglong)uVar8 >> 0x20);
    sVar13 = sVar13 + (short)((ulonglong)uVar8 >> 0x30);
    uVar3 = pmulhw(0xfb15fb15fb15fb15,uVar9);
    uVar8 = pmulhw(uVar9,0x31f131f131f131f1);
    uVar19 = pmulhw(param_1[5],0xec83ec83ec83ec83);
    sVar1 = ((short)uVar3 + (short)uVar9) - sVar18;
    sVar4 = ((short)((ulonglong)uVar3 >> 0x10) + (short)((ulonglong)uVar9 >> 0x10)) - sVar20;
    sVar5 = ((short)((ulonglong)uVar3 >> 0x20) + (short)((ulonglong)uVar9 >> 0x20)) - sVar22;
    sVar6 = ((short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar9 >> 0x30)) - sVar24;
    uVar3 = param_1[5];
    sVar35 = (short)uVar3 + (short)uVar19;
    sVar25 = (short)((ulonglong)uVar3 >> 0x10) + (short)((ulonglong)uVar19 >> 0x10);
    sVar26 = (short)((ulonglong)uVar3 >> 0x20) + (short)((ulonglong)uVar19 >> 0x20);
    sVar27 = (short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar19 >> 0x30);
    uVar9 = pmulhw(param_1[5],0x61f861f861f861f8);
    sVar14 = (short)uVar8 + sVar10;
    sVar15 = (short)((ulonglong)uVar8 >> 0x10) + sVar11;
    sVar16 = (short)((ulonglong)uVar8 >> 0x20) + sVar12;
    sVar17 = (short)((ulonglong)uVar8 >> 0x30) + sVar13;
    param_1[3] = CONCAT26(sVar24 * 2 + sVar6,
                          CONCAT24(sVar22 * 2 + sVar5,
                                   CONCAT22(sVar20 * 2 + sVar4,sVar18 * 2 + sVar1)));
    uVar8 = pmulhw(CONCAT26(sVar17,CONCAT24(sVar16,CONCAT22(sVar15,sVar14))),0xb505b505b505b505);
    param_1[5] = CONCAT26(sVar13 * -2 + sVar17,
                          CONCAT24(sVar12 * -2 + sVar16,
                                   CONCAT22(sVar11 * -2 + sVar15,sVar10 * -2 + sVar14)));
    uVar3 = pmulhw(CONCAT26(sVar6,CONCAT24(sVar5,CONCAT22(sVar4,sVar1))),0xb505b505b505b505);
    sVar1 = sVar1 + (short)uVar3;
    sVar4 = sVar4 + (short)((ulonglong)uVar3 >> 0x10);
    sVar5 = sVar5 + (short)((ulonglong)uVar3 >> 0x20);
    sVar6 = sVar6 + (short)((ulonglong)uVar3 >> 0x30);
    sVar18 = (sVar14 + (short)uVar8) - (short)uVar9;
    sVar11 = (short)((ulonglong)uVar9 >> 0x10);
    sVar20 = (sVar15 + (short)((ulonglong)uVar8 >> 0x10)) - sVar11;
    sVar12 = (short)((ulonglong)uVar9 >> 0x20);
    sVar22 = (sVar16 + (short)((ulonglong)uVar8 >> 0x20)) - sVar12;
    sVar13 = (short)((ulonglong)uVar9 >> 0x30);
    sVar24 = (sVar17 + (short)((ulonglong)uVar8 >> 0x30)) - sVar13;
    uVar8 = pmulhw(param_1[1],0xb505b505b505b505);
    uVar3 = param_1[1];
    sVar14 = (short)uVar8 + (short)uVar3;
    sVar15 = (short)((ulonglong)uVar8 >> 0x10) + (short)((ulonglong)uVar3 >> 0x10);
    sVar16 = (short)((ulonglong)uVar8 >> 0x20) + (short)((ulonglong)uVar3 >> 0x20);
    sVar17 = (short)((ulonglong)uVar8 >> 0x30) + (short)((ulonglong)uVar3 >> 0x30);
    sVar10 = (short)uVar9 * 2 + sVar18;
    sVar11 = sVar11 * 2 + sVar20;
    sVar12 = sVar12 * 2 + sVar22;
    sVar13 = sVar13 * 2 + sVar24;
    sVar31 = sVar14 - sVar1;
    sVar21 = sVar15 - sVar4;
    sVar33 = sVar16 - sVar5;
    sVar23 = sVar17 - sVar6;
    uVar3 = param_1[3];
    sVar1 = ((sVar1 * 2 + sVar31) - sVar10) + 8;
    sVar4 = ((sVar4 * 2 + sVar21) - sVar11) + 8;
    sVar5 = ((sVar5 * 2 + sVar33) - sVar12) + 8;
    sVar6 = ((sVar6 * 2 + sVar23) - sVar13) + 8;
    uVar19 = psraw(CONCAT26(sVar6,CONCAT24(sVar5,CONCAT22(sVar4,sVar1))),4);
    sVar14 = sVar14 - sVar35;
    sVar15 = sVar15 - sVar25;
    sVar16 = sVar16 - sVar26;
    sVar17 = sVar17 - sVar27;
    uVar8 = psraw(CONCAT26(sVar13 * 2 + sVar6,
                           CONCAT24(sVar12 * 2 + sVar5,
                                    CONCAT22(sVar11 * 2 + sVar4,sVar10 * 2 + sVar1))),4);
    uVar9 = param_1[5];
    param_1[5] = uVar19;
    param_1[3] = uVar8;
    sVar1 = (short)((ulonglong)uVar9 >> 0x10);
    sVar4 = (short)((ulonglong)uVar9 >> 0x20);
    sVar5 = (short)((ulonglong)uVar9 >> 0x30);
    sVar6 = (sVar14 - (short)uVar9) + 8;
    sVar10 = (sVar15 - sVar1) + 8;
    sVar11 = (sVar16 - sVar4) + 8;
    sVar12 = (sVar17 - sVar5) + 8;
    uVar8 = psraw(CONCAT26(sVar12,CONCAT24(sVar11,CONCAT22(sVar10,sVar6))),4);
    uVar9 = psraw(CONCAT26(sVar5 * 2 + sVar12,
                           CONCAT24(sVar4 * 2 + sVar11,
                                    CONCAT22(sVar1 * 2 + sVar10,(short)uVar9 * 2 + sVar6))),4);
    sVar1 = (sVar31 - sVar18) + 8;
    sVar4 = (sVar21 - sVar20) + 8;
    sVar5 = (sVar33 - sVar22) + 8;
    sVar6 = (sVar23 - sVar24) + 8;
    uVar19 = psraw(CONCAT26(sVar6,CONCAT24(sVar5,CONCAT22(sVar4,sVar1))),4);
    param_1[9] = uVar8;
    uVar8 = psraw(CONCAT26(sVar24 * 2 + sVar6,
                           CONCAT24(sVar22 * 2 + sVar5,
                                    CONCAT22(sVar20 * 2 + sVar4,sVar18 * 2 + sVar1))),4);
    param_1[7] = uVar9;
    sVar1 = (short)((ulonglong)uVar3 >> 0x10);
    sVar4 = (short)((ulonglong)uVar3 >> 0x20);
    sVar5 = (short)((ulonglong)uVar3 >> 0x30);
    sVar6 = ((sVar35 * 2 + sVar14) - (short)uVar3) + 8;
    sVar10 = ((sVar25 * 2 + sVar15) - sVar1) + 8;
    sVar11 = ((sVar26 * 2 + sVar16) - sVar4) + 8;
    sVar12 = ((sVar27 * 2 + sVar17) - sVar5) + 8;
    uVar9 = psraw(CONCAT26(sVar12,CONCAT24(sVar11,CONCAT22(sVar10,sVar6))),4);
    param_1[0xd] = uVar19;
    uVar3 = psraw(CONCAT26(sVar5 * 2 + sVar12,
                           CONCAT24(sVar4 * 2 + sVar11,
                                    CONCAT22(sVar1 * 2 + sVar10,(short)uVar3 * 2 + sVar6))),4);
    param_1[0xb] = uVar8;
    param_1[0xf] = uVar9;
    param_1[1] = uVar3;
    *param_2 = 0;
    param_2[2] = 0;
    param_2[4] = 0;
    param_2[6] = 0;
    return;
  }
  FUN_00ae4bf0(param_1,param_2);
  return;
}

