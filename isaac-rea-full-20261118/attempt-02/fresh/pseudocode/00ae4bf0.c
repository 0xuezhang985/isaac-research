/* Static decompiler output; not original source. Address 0x00ae4bf0 */

void FUN_00ae4bf0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  short sVar2;
  short sVar5;
  undefined4 uVar3;
  short sVar6;
  undefined8 uVar4;
  short sVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  short sVar11;
  short sVar13;
  short sVar14;
  short sVar15;
  undefined8 uVar12;
  short sVar16;
  short sVar19;
  short sVar20;
  undefined8 uVar17;
  short sVar21;
  undefined8 uVar18;
  short sVar22;
  short sVar24;
  short sVar25;
  undefined8 uVar23;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar31;
  short sVar33;
  short sVar34;
  short sVar36;
  undefined8 uVar29;
  short sVar32;
  short sVar35;
  short sVar37;
  short sVar38;
  undefined8 uVar30;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  
  uVar30 = param_2[6];
  uVar18 = param_2[3];
  uVar17 = pmulhw(uVar30,0xd4dbd4dbd4dbd4db);
  uVar29 = pmulhw(0xd4dbd4dbd4dbd4db,uVar18);
  uVar9 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar30);
  uVar10 = param_2[2];
  uVar23 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar18);
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar7 = (short)((ulonglong)uVar18 >> 0x10);
  sVar11 = (short)((ulonglong)uVar18 >> 0x20);
  sVar13 = (short)((ulonglong)uVar18 >> 0x30);
  uVar12 = param_2[7];
  uVar4 = pmulhw(0xfb15fb15fb15fb15,uVar10);
  sVar16 = (short)uVar17 + (short)uVar30 + (short)uVar18 + (short)uVar23;
  sVar19 = (short)((ulonglong)uVar17 >> 0x10) + sVar2 + sVar7 + (short)((ulonglong)uVar23 >> 0x10);
  sVar20 = (short)((ulonglong)uVar17 >> 0x20) + sVar5 + sVar11 + (short)((ulonglong)uVar23 >> 0x20);
  sVar21 = (short)((ulonglong)uVar17 >> 0x30) + sVar6 + sVar13 + (short)((ulonglong)uVar23 >> 0x30);
  uVar23 = pmulhw(0xfb15fb15fb15fb15,uVar12);
  sVar27 = ((short)uVar29 + (short)uVar18) - ((short)uVar30 + (short)uVar9);
  sVar31 = ((short)((ulonglong)uVar29 >> 0x10) + sVar7) -
           (sVar2 + (short)((ulonglong)uVar9 >> 0x10));
  sVar34 = ((short)((ulonglong)uVar29 >> 0x20) + sVar11) -
           (sVar5 + (short)((ulonglong)uVar9 >> 0x20));
  sVar37 = ((short)((ulonglong)uVar29 >> 0x30) + sVar13) -
           (sVar6 + (short)((ulonglong)uVar9 >> 0x30));
  uVar17 = pmulhw(uVar10,0x31f131f131f131f1);
  uVar30 = param_2[4];
  uVar29 = pmulhw(0x31f131f131f131f1,uVar12);
  uVar9 = pmulhw(uVar30,0xec83ec83ec83ec83);
  uVar18 = param_2[5];
  sVar2 = ((short)uVar4 + (short)uVar10 + (short)uVar29) - sVar16;
  sVar5 = ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar10 >> 0x10) +
          (short)((ulonglong)uVar29 >> 0x10)) - sVar19;
  sVar6 = ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar10 >> 0x20) +
          (short)((ulonglong)uVar29 >> 0x20)) - sVar20;
  sVar7 = ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar10 >> 0x30) +
          (short)((ulonglong)uVar29 >> 0x30)) - sVar21;
  uVar4 = pmulhw(uVar18,0xec83ec83ec83ec83);
  uVar10 = pmulhw(uVar30,0x61f861f861f861f8);
  sVar11 = ((short)uVar17 - ((short)uVar23 + (short)uVar12)) - sVar27;
  sVar13 = ((short)((ulonglong)uVar17 >> 0x10) -
           ((short)((ulonglong)uVar23 >> 0x10) + (short)((ulonglong)uVar12 >> 0x10))) - sVar31;
  sVar14 = ((short)((ulonglong)uVar17 >> 0x20) -
           ((short)((ulonglong)uVar23 >> 0x20) + (short)((ulonglong)uVar12 >> 0x20))) - sVar34;
  sVar15 = ((short)((ulonglong)uVar17 >> 0x30) -
           ((short)((ulonglong)uVar23 >> 0x30) + (short)((ulonglong)uVar12 >> 0x30))) - sVar37;
  uVar17 = pmulhw(uVar18,0x61f861f861f861f8);
  param_1[2] = CONCAT26(sVar21 * 2 + sVar7,
                        CONCAT24(sVar20 * 2 + sVar6,CONCAT22(sVar19 * 2 + sVar5,sVar16 * 2 + sVar2))
                       );
  sVar16 = (short)uVar10 - ((short)uVar4 + (short)uVar18);
  sVar19 = (short)((ulonglong)uVar10 >> 0x10) -
           ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar18 >> 0x10));
  sVar20 = (short)((ulonglong)uVar10 >> 0x20) -
           ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar18 >> 0x20));
  sVar21 = (short)((ulonglong)uVar10 >> 0x30) -
           ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar18 >> 0x30));
  uVar12 = pmulhw(CONCAT26(sVar15,CONCAT24(sVar14,CONCAT22(sVar13,sVar11))),0xb505b505b505b505);
  sVar40 = (short)uVar17 + (short)uVar9 + (short)uVar30;
  sVar41 = (short)((ulonglong)uVar17 >> 0x10) +
           (short)((ulonglong)uVar9 >> 0x10) + (short)((ulonglong)uVar30 >> 0x10);
  sVar42 = (short)((ulonglong)uVar17 >> 0x20) +
           (short)((ulonglong)uVar9 >> 0x20) + (short)((ulonglong)uVar30 >> 0x20);
  sVar43 = (short)((ulonglong)uVar17 >> 0x30) +
           (short)((ulonglong)uVar9 >> 0x30) + (short)((ulonglong)uVar30 >> 0x30);
  param_1[4] = CONCAT26(sVar37 * 2 + sVar15,
                        CONCAT24(sVar34 * 2 + sVar14,
                                 CONCAT22(sVar31 * 2 + sVar13,sVar27 * 2 + sVar11)));
  uVar30 = *param_2;
  uVar10 = pmulhw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),0xb505b505b505b505);
  uVar18 = param_2[1];
  sVar22 = (sVar11 + (short)uVar12) - sVar16;
  sVar24 = (sVar13 + (short)((ulonglong)uVar12 >> 0x10)) - sVar19;
  sVar25 = (sVar14 + (short)((ulonglong)uVar12 >> 0x20)) - sVar20;
  sVar26 = (sVar15 + (short)((ulonglong)uVar12 >> 0x30)) - sVar21;
  sVar2 = sVar2 + (short)uVar10;
  sVar5 = sVar5 + (short)((ulonglong)uVar10 >> 0x10);
  sVar6 = sVar6 + (short)((ulonglong)uVar10 >> 0x20);
  sVar7 = sVar7 + (short)((ulonglong)uVar10 >> 0x30);
  sVar37 = (short)uVar30 - (short)uVar18;
  sVar11 = (short)((ulonglong)uVar18 >> 0x10);
  sVar32 = (short)((ulonglong)uVar30 >> 0x10) - sVar11;
  sVar13 = (short)((ulonglong)uVar18 >> 0x20);
  sVar35 = (short)((ulonglong)uVar30 >> 0x20) - sVar13;
  sVar14 = (short)((ulonglong)uVar18 >> 0x30);
  sVar38 = (short)((ulonglong)uVar30 >> 0x30) - sVar14;
  uVar30 = pmulhw(CONCAT26(sVar38,CONCAT24(sVar35,CONCAT22(sVar32,sVar37))),0xb505b505b505b505);
  sVar15 = (short)uVar18 * 2 + sVar37;
  sVar27 = sVar11 * 2 + sVar32;
  sVar31 = sVar13 * 2 + sVar35;
  sVar34 = sVar14 * 2 + sVar38;
  sVar16 = sVar16 * 2 + sVar22;
  sVar19 = sVar19 * 2 + sVar24;
  sVar20 = sVar20 * 2 + sVar25;
  sVar21 = sVar21 * 2 + sVar26;
  uVar10 = pmulhw(0xb505b505b505b505,CONCAT26(sVar34,CONCAT24(sVar31,CONCAT22(sVar27,sVar15))));
  sVar28 = ((short)uVar30 + sVar37) - sVar2;
  sVar33 = ((short)((ulonglong)uVar30 >> 0x10) + sVar32) - sVar5;
  sVar36 = ((short)((ulonglong)uVar30 >> 0x20) + sVar35) - sVar6;
  sVar39 = ((short)((ulonglong)uVar30 >> 0x30) + sVar38) - sVar7;
  uVar30 = param_1[2];
  sVar11 = (sVar2 * 2 + sVar28) - sVar16;
  sVar13 = (sVar5 * 2 + sVar33) - sVar19;
  sVar14 = (sVar6 * 2 + sVar36) - sVar20;
  sVar7 = (sVar7 * 2 + sVar39) - sVar21;
  uVar18 = param_1[4];
  sVar2 = ((short)uVar10 + sVar15) - sVar40;
  sVar5 = ((short)((ulonglong)uVar10 >> 0x10) + sVar27) - sVar41;
  sVar6 = ((short)((ulonglong)uVar10 >> 0x20) + sVar31) - sVar42;
  sVar35 = ((short)((ulonglong)uVar10 >> 0x30) + sVar34) - sVar43;
  sVar34 = sVar2 - (short)uVar18;
  sVar15 = (short)((ulonglong)uVar18 >> 0x10);
  sVar37 = sVar5 - sVar15;
  sVar27 = (short)((ulonglong)uVar18 >> 0x20);
  sVar32 = sVar6 - sVar27;
  sVar31 = (short)((ulonglong)uVar18 >> 0x30);
  sVar38 = sVar35 - sVar31;
  sVar28 = sVar28 - sVar22;
  sVar33 = sVar33 - sVar24;
  sVar36 = sVar36 - sVar25;
  sVar39 = sVar39 - sVar26;
  sVar40 = (sVar40 * 2 + sVar2) - (short)uVar30;
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar41 = (sVar41 * 2 + sVar5) - sVar2;
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar42 = (sVar42 * 2 + sVar6) - sVar5;
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar35 = (sVar43 * 2 + sVar35) - sVar6;
  param_1[2] = CONCAT26(sVar21 * 2 + sVar7,
                        CONCAT24(sVar20 * 2 + sVar14,
                                 CONCAT22(sVar19 * 2 + sVar13,sVar16 * 2 + sVar11)));
  *param_1 = CONCAT26(sVar6 * 2 + sVar35,
                      CONCAT24(sVar5 * 2 + sVar42,
                               CONCAT22(sVar2 * 2 + sVar41,(short)uVar30 * 2 + sVar40)));
  uVar8 = CONCAT22(sVar25 * 2 + sVar36,sVar32);
  param_1[1] = CONCAT44(CONCAT22(sVar40,sVar28),CONCAT22(sVar22 * 2 + sVar28,sVar34));
  uVar3 = CONCAT22(sVar42,sVar36);
  param_1[3] = CONCAT44(CONCAT22(sVar41,sVar33),CONCAT22(sVar24 * 2 + sVar33,sVar37));
  uVar30 = *param_1;
  uVar10 = param_1[2];
  param_1[7] = CONCAT44((int)(CONCAT26(sVar35,CONCAT24(sVar39,uVar3)) >> 0x20),
                        (int)(CONCAT26(sVar26 * 2 + sVar39,CONCAT24(sVar38,uVar8)) >> 0x20));
  param_1[5] = CONCAT44(uVar3,uVar8);
  uVar3 = CONCAT22((short)((ulonglong)uVar10 >> 0x20),(short)((ulonglong)uVar30 >> 0x20));
  *param_1 = CONCAT44(CONCAT22((short)uVar18 * 2 + sVar34,sVar11),
                      CONCAT22((short)uVar10,(short)uVar30));
  uVar8 = CONCAT22(sVar27 * 2 + sVar32,sVar14);
  param_1[2] = CONCAT44(CONCAT22(sVar15 * 2 + sVar37,sVar13),
                        CONCAT22((short)((ulonglong)uVar10 >> 0x10),
                                 (short)((ulonglong)uVar30 >> 0x10)));
  param_1[6] = CONCAT44((int)(CONCAT26(sVar31 * 2 + sVar38,CONCAT24(sVar7,uVar8)) >> 0x20),
                        (int)(CONCAT26((short)((ulonglong)uVar10 >> 0x30),
                                       CONCAT24((short)((ulonglong)uVar30 >> 0x30),uVar3)) >> 0x20))
  ;
  param_1[4] = CONCAT44(uVar8,uVar3);
  uVar30 = param_2[0xe];
  uVar18 = param_2[0xb];
  uVar17 = pmulhw(uVar30,0xd4dbd4dbd4dbd4db);
  uVar29 = pmulhw(0xd4dbd4dbd4dbd4db,uVar18);
  uVar9 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar30);
  uVar10 = param_2[10];
  uVar23 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar18);
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar7 = (short)((ulonglong)uVar18 >> 0x10);
  sVar11 = (short)((ulonglong)uVar18 >> 0x20);
  sVar13 = (short)((ulonglong)uVar18 >> 0x30);
  uVar12 = param_2[0xf];
  uVar4 = pmulhw(0xfb15fb15fb15fb15,uVar10);
  sVar16 = (short)uVar17 + (short)uVar30 + (short)uVar18 + (short)uVar23;
  sVar19 = (short)((ulonglong)uVar17 >> 0x10) + sVar2 + sVar7 + (short)((ulonglong)uVar23 >> 0x10);
  sVar20 = (short)((ulonglong)uVar17 >> 0x20) + sVar5 + sVar11 + (short)((ulonglong)uVar23 >> 0x20);
  sVar21 = (short)((ulonglong)uVar17 >> 0x30) + sVar6 + sVar13 + (short)((ulonglong)uVar23 >> 0x30);
  uVar23 = pmulhw(0xfb15fb15fb15fb15,uVar12);
  sVar27 = ((short)uVar29 + (short)uVar18) - ((short)uVar30 + (short)uVar9);
  sVar31 = ((short)((ulonglong)uVar29 >> 0x10) + sVar7) -
           (sVar2 + (short)((ulonglong)uVar9 >> 0x10));
  sVar34 = ((short)((ulonglong)uVar29 >> 0x20) + sVar11) -
           (sVar5 + (short)((ulonglong)uVar9 >> 0x20));
  sVar37 = ((short)((ulonglong)uVar29 >> 0x30) + sVar13) -
           (sVar6 + (short)((ulonglong)uVar9 >> 0x30));
  uVar17 = pmulhw(uVar10,0x31f131f131f131f1);
  uVar30 = param_2[0xc];
  uVar29 = pmulhw(0x31f131f131f131f1,uVar12);
  uVar9 = pmulhw(uVar30,0xec83ec83ec83ec83);
  uVar18 = param_2[0xd];
  sVar2 = ((short)uVar4 + (short)uVar10 + (short)uVar29) - sVar16;
  sVar5 = ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar10 >> 0x10) +
          (short)((ulonglong)uVar29 >> 0x10)) - sVar19;
  sVar6 = ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar10 >> 0x20) +
          (short)((ulonglong)uVar29 >> 0x20)) - sVar20;
  sVar7 = ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar10 >> 0x30) +
          (short)((ulonglong)uVar29 >> 0x30)) - sVar21;
  uVar4 = pmulhw(uVar18,0xec83ec83ec83ec83);
  uVar10 = pmulhw(uVar30,0x61f861f861f861f8);
  sVar11 = ((short)uVar17 - ((short)uVar23 + (short)uVar12)) - sVar27;
  sVar13 = ((short)((ulonglong)uVar17 >> 0x10) -
           ((short)((ulonglong)uVar23 >> 0x10) + (short)((ulonglong)uVar12 >> 0x10))) - sVar31;
  sVar14 = ((short)((ulonglong)uVar17 >> 0x20) -
           ((short)((ulonglong)uVar23 >> 0x20) + (short)((ulonglong)uVar12 >> 0x20))) - sVar34;
  sVar15 = ((short)((ulonglong)uVar17 >> 0x30) -
           ((short)((ulonglong)uVar23 >> 0x30) + (short)((ulonglong)uVar12 >> 0x30))) - sVar37;
  uVar17 = pmulhw(uVar18,0x61f861f861f861f8);
  param_1[10] = CONCAT26(sVar21 * 2 + sVar7,
                         CONCAT24(sVar20 * 2 + sVar6,CONCAT22(sVar19 * 2 + sVar5,sVar16 * 2 + sVar2)
                                 ));
  sVar16 = (short)uVar10 - ((short)uVar4 + (short)uVar18);
  sVar19 = (short)((ulonglong)uVar10 >> 0x10) -
           ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar18 >> 0x10));
  sVar20 = (short)((ulonglong)uVar10 >> 0x20) -
           ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar18 >> 0x20));
  sVar21 = (short)((ulonglong)uVar10 >> 0x30) -
           ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar18 >> 0x30));
  uVar12 = pmulhw(CONCAT26(sVar15,CONCAT24(sVar14,CONCAT22(sVar13,sVar11))),0xb505b505b505b505);
  sVar40 = (short)uVar17 + (short)uVar9 + (short)uVar30;
  sVar41 = (short)((ulonglong)uVar17 >> 0x10) +
           (short)((ulonglong)uVar9 >> 0x10) + (short)((ulonglong)uVar30 >> 0x10);
  sVar42 = (short)((ulonglong)uVar17 >> 0x20) +
           (short)((ulonglong)uVar9 >> 0x20) + (short)((ulonglong)uVar30 >> 0x20);
  sVar43 = (short)((ulonglong)uVar17 >> 0x30) +
           (short)((ulonglong)uVar9 >> 0x30) + (short)((ulonglong)uVar30 >> 0x30);
  param_1[0xc] = CONCAT26(sVar37 * 2 + sVar15,
                          CONCAT24(sVar34 * 2 + sVar14,
                                   CONCAT22(sVar31 * 2 + sVar13,sVar27 * 2 + sVar11)));
  uVar30 = param_2[8];
  uVar10 = pmulhw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),0xb505b505b505b505);
  uVar18 = param_2[9];
  sVar22 = (sVar11 + (short)uVar12) - sVar16;
  sVar24 = (sVar13 + (short)((ulonglong)uVar12 >> 0x10)) - sVar19;
  sVar25 = (sVar14 + (short)((ulonglong)uVar12 >> 0x20)) - sVar20;
  sVar26 = (sVar15 + (short)((ulonglong)uVar12 >> 0x30)) - sVar21;
  sVar2 = sVar2 + (short)uVar10;
  sVar5 = sVar5 + (short)((ulonglong)uVar10 >> 0x10);
  sVar6 = sVar6 + (short)((ulonglong)uVar10 >> 0x20);
  sVar7 = sVar7 + (short)((ulonglong)uVar10 >> 0x30);
  sVar37 = (short)uVar30 - (short)uVar18;
  sVar11 = (short)((ulonglong)uVar18 >> 0x10);
  sVar32 = (short)((ulonglong)uVar30 >> 0x10) - sVar11;
  sVar13 = (short)((ulonglong)uVar18 >> 0x20);
  sVar35 = (short)((ulonglong)uVar30 >> 0x20) - sVar13;
  sVar14 = (short)((ulonglong)uVar18 >> 0x30);
  sVar38 = (short)((ulonglong)uVar30 >> 0x30) - sVar14;
  uVar30 = pmulhw(CONCAT26(sVar38,CONCAT24(sVar35,CONCAT22(sVar32,sVar37))),0xb505b505b505b505);
  sVar15 = (short)uVar18 * 2 + sVar37;
  sVar27 = sVar11 * 2 + sVar32;
  sVar31 = sVar13 * 2 + sVar35;
  sVar34 = sVar14 * 2 + sVar38;
  sVar16 = sVar16 * 2 + sVar22;
  sVar19 = sVar19 * 2 + sVar24;
  sVar20 = sVar20 * 2 + sVar25;
  sVar21 = sVar21 * 2 + sVar26;
  uVar10 = pmulhw(0xb505b505b505b505,CONCAT26(sVar34,CONCAT24(sVar31,CONCAT22(sVar27,sVar15))));
  sVar28 = ((short)uVar30 + sVar37) - sVar2;
  sVar33 = ((short)((ulonglong)uVar30 >> 0x10) + sVar32) - sVar5;
  sVar36 = ((short)((ulonglong)uVar30 >> 0x20) + sVar35) - sVar6;
  sVar39 = ((short)((ulonglong)uVar30 >> 0x30) + sVar38) - sVar7;
  uVar30 = param_1[10];
  sVar11 = (sVar2 * 2 + sVar28) - sVar16;
  sVar13 = (sVar5 * 2 + sVar33) - sVar19;
  sVar14 = (sVar6 * 2 + sVar36) - sVar20;
  sVar7 = (sVar7 * 2 + sVar39) - sVar21;
  uVar18 = param_1[0xc];
  sVar2 = ((short)uVar10 + sVar15) - sVar40;
  sVar5 = ((short)((ulonglong)uVar10 >> 0x10) + sVar27) - sVar41;
  sVar6 = ((short)((ulonglong)uVar10 >> 0x20) + sVar31) - sVar42;
  sVar35 = ((short)((ulonglong)uVar10 >> 0x30) + sVar34) - sVar43;
  sVar34 = sVar2 - (short)uVar18;
  sVar15 = (short)((ulonglong)uVar18 >> 0x10);
  sVar37 = sVar5 - sVar15;
  sVar27 = (short)((ulonglong)uVar18 >> 0x20);
  sVar32 = sVar6 - sVar27;
  sVar31 = (short)((ulonglong)uVar18 >> 0x30);
  sVar38 = sVar35 - sVar31;
  sVar28 = sVar28 - sVar22;
  sVar33 = sVar33 - sVar24;
  sVar36 = sVar36 - sVar25;
  sVar39 = sVar39 - sVar26;
  sVar40 = (sVar40 * 2 + sVar2) - (short)uVar30;
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar41 = (sVar41 * 2 + sVar5) - sVar2;
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar42 = (sVar42 * 2 + sVar6) - sVar5;
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar35 = (sVar43 * 2 + sVar35) - sVar6;
  param_1[10] = CONCAT26(sVar21 * 2 + sVar7,
                         CONCAT24(sVar20 * 2 + sVar14,
                                  CONCAT22(sVar19 * 2 + sVar13,sVar16 * 2 + sVar11)));
  param_1[8] = CONCAT26(sVar6 * 2 + sVar35,
                        CONCAT24(sVar5 * 2 + sVar42,
                                 CONCAT22(sVar2 * 2 + sVar41,(short)uVar30 * 2 + sVar40)));
  uVar8 = CONCAT22(sVar25 * 2 + sVar36,sVar32);
  param_1[9] = CONCAT44(CONCAT22(sVar40,sVar28),CONCAT22(sVar22 * 2 + sVar28,sVar34));
  uVar3 = CONCAT22(sVar42,sVar36);
  param_1[0xb] = CONCAT44(CONCAT22(sVar41,sVar33),CONCAT22(sVar24 * 2 + sVar33,sVar37));
  uVar30 = param_1[8];
  uVar10 = param_1[10];
  param_1[0xf] = CONCAT44((int)(CONCAT26(sVar35,CONCAT24(sVar39,uVar3)) >> 0x20),
                          (int)(CONCAT26(sVar26 * 2 + sVar39,CONCAT24(sVar38,uVar8)) >> 0x20));
  param_1[0xd] = CONCAT44(uVar3,uVar8);
  uVar3 = CONCAT22((short)((ulonglong)uVar10 >> 0x20),(short)((ulonglong)uVar30 >> 0x20));
  param_1[8] = CONCAT44(CONCAT22((short)uVar18 * 2 + sVar34,sVar11),
                        CONCAT22((short)uVar10,(short)uVar30));
  uVar8 = CONCAT22(sVar27 * 2 + sVar32,sVar14);
  param_1[10] = CONCAT44(CONCAT22(sVar15 * 2 + sVar37,sVar13),
                         CONCAT22((short)((ulonglong)uVar10 >> 0x10),
                                  (short)((ulonglong)uVar30 >> 0x10)));
  param_1[0xe] = CONCAT44((int)(CONCAT26(sVar31 * 2 + sVar38,CONCAT24(sVar7,uVar8)) >> 0x20),
                          (int)(CONCAT26((short)((ulonglong)uVar10 >> 0x30),
                                         CONCAT24((short)((ulonglong)uVar30 >> 0x30),uVar3)) >> 0x20
                               ));
  param_1[0xc] = CONCAT44(uVar8,uVar3);
  uVar30 = param_1[6];
  uVar18 = param_1[10];
  uVar17 = pmulhw(uVar30,0xd4dbd4dbd4dbd4db);
  uVar29 = pmulhw(0xd4dbd4dbd4dbd4db,uVar18);
  uVar9 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar30);
  uVar10 = param_1[2];
  uVar23 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar18);
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar7 = (short)((ulonglong)uVar18 >> 0x10);
  sVar11 = (short)((ulonglong)uVar18 >> 0x20);
  sVar13 = (short)((ulonglong)uVar18 >> 0x30);
  uVar12 = param_1[0xe];
  uVar4 = pmulhw(0xfb15fb15fb15fb15,uVar10);
  sVar16 = (short)uVar17 + (short)uVar30 + (short)uVar18 + (short)uVar23;
  sVar19 = (short)((ulonglong)uVar17 >> 0x10) + sVar2 + sVar7 + (short)((ulonglong)uVar23 >> 0x10);
  sVar20 = (short)((ulonglong)uVar17 >> 0x20) + sVar5 + sVar11 + (short)((ulonglong)uVar23 >> 0x20);
  sVar21 = (short)((ulonglong)uVar17 >> 0x30) + sVar6 + sVar13 + (short)((ulonglong)uVar23 >> 0x30);
  uVar23 = pmulhw(0xfb15fb15fb15fb15,uVar12);
  sVar27 = ((short)uVar29 + (short)uVar18) - ((short)uVar30 + (short)uVar9);
  sVar31 = ((short)((ulonglong)uVar29 >> 0x10) + sVar7) -
           (sVar2 + (short)((ulonglong)uVar9 >> 0x10));
  sVar34 = ((short)((ulonglong)uVar29 >> 0x20) + sVar11) -
           (sVar5 + (short)((ulonglong)uVar9 >> 0x20));
  sVar37 = ((short)((ulonglong)uVar29 >> 0x30) + sVar13) -
           (sVar6 + (short)((ulonglong)uVar9 >> 0x30));
  uVar17 = pmulhw(uVar10,0x31f131f131f131f1);
  uVar30 = param_1[4];
  uVar29 = pmulhw(0x31f131f131f131f1,uVar12);
  uVar9 = pmulhw(uVar30,0xec83ec83ec83ec83);
  uVar18 = param_1[0xc];
  sVar2 = ((short)uVar4 + (short)uVar10 + (short)uVar29) - sVar16;
  sVar5 = ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar10 >> 0x10) +
          (short)((ulonglong)uVar29 >> 0x10)) - sVar19;
  sVar6 = ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar10 >> 0x20) +
          (short)((ulonglong)uVar29 >> 0x20)) - sVar20;
  sVar7 = ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar10 >> 0x30) +
          (short)((ulonglong)uVar29 >> 0x30)) - sVar21;
  uVar4 = pmulhw(uVar18,0xec83ec83ec83ec83);
  uVar10 = pmulhw(uVar30,0x61f861f861f861f8);
  sVar11 = ((short)uVar17 - ((short)uVar23 + (short)uVar12)) - sVar27;
  sVar13 = ((short)((ulonglong)uVar17 >> 0x10) -
           ((short)((ulonglong)uVar23 >> 0x10) + (short)((ulonglong)uVar12 >> 0x10))) - sVar31;
  sVar14 = ((short)((ulonglong)uVar17 >> 0x20) -
           ((short)((ulonglong)uVar23 >> 0x20) + (short)((ulonglong)uVar12 >> 0x20))) - sVar34;
  sVar15 = ((short)((ulonglong)uVar17 >> 0x30) -
           ((short)((ulonglong)uVar23 >> 0x30) + (short)((ulonglong)uVar12 >> 0x30))) - sVar37;
  uVar17 = pmulhw(uVar18,0x61f861f861f861f8);
  param_1[2] = CONCAT26(sVar21 * 2 + sVar7,
                        CONCAT24(sVar20 * 2 + sVar6,CONCAT22(sVar19 * 2 + sVar5,sVar16 * 2 + sVar2))
                       );
  sVar16 = (short)uVar10 - ((short)uVar4 + (short)uVar18);
  sVar19 = (short)((ulonglong)uVar10 >> 0x10) -
           ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar18 >> 0x10));
  sVar20 = (short)((ulonglong)uVar10 >> 0x20) -
           ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar18 >> 0x20));
  sVar21 = (short)((ulonglong)uVar10 >> 0x30) -
           ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar18 >> 0x30));
  uVar12 = pmulhw(CONCAT26(sVar15,CONCAT24(sVar14,CONCAT22(sVar13,sVar11))),0xb505b505b505b505);
  sVar24 = (short)uVar17 + (short)uVar9 + (short)uVar30;
  sVar25 = (short)((ulonglong)uVar17 >> 0x10) +
           (short)((ulonglong)uVar9 >> 0x10) + (short)((ulonglong)uVar30 >> 0x10);
  sVar26 = (short)((ulonglong)uVar17 >> 0x20) +
           (short)((ulonglong)uVar9 >> 0x20) + (short)((ulonglong)uVar30 >> 0x20);
  sVar28 = (short)((ulonglong)uVar17 >> 0x30) +
           (short)((ulonglong)uVar9 >> 0x30) + (short)((ulonglong)uVar30 >> 0x30);
  param_1[4] = CONCAT26(sVar37 * 2 + sVar15,
                        CONCAT24(sVar34 * 2 + sVar14,
                                 CONCAT22(sVar31 * 2 + sVar13,sVar27 * 2 + sVar11)));
  uVar30 = *param_1;
  uVar10 = pmulhw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),0xb505b505b505b505);
  uVar18 = param_1[8];
  sVar27 = (sVar11 + (short)uVar12) - sVar16;
  sVar31 = (sVar13 + (short)((ulonglong)uVar12 >> 0x10)) - sVar19;
  sVar34 = (sVar14 + (short)((ulonglong)uVar12 >> 0x20)) - sVar20;
  sVar37 = (sVar15 + (short)((ulonglong)uVar12 >> 0x30)) - sVar21;
  sVar2 = sVar2 + (short)uVar10;
  sVar5 = sVar5 + (short)((ulonglong)uVar10 >> 0x10);
  sVar6 = sVar6 + (short)((ulonglong)uVar10 >> 0x20);
  sVar7 = sVar7 + (short)((ulonglong)uVar10 >> 0x30);
  sVar32 = (short)uVar30 - (short)uVar18;
  sVar13 = (short)((ulonglong)uVar18 >> 0x10);
  sVar35 = (short)((ulonglong)uVar30 >> 0x10) - sVar13;
  sVar14 = (short)((ulonglong)uVar18 >> 0x20);
  sVar38 = (short)((ulonglong)uVar30 >> 0x20) - sVar14;
  sVar15 = (short)((ulonglong)uVar18 >> 0x30);
  sVar22 = (short)((ulonglong)uVar30 >> 0x30) - sVar15;
  uVar30 = pmulhw(CONCAT26(sVar22,CONCAT24(sVar38,CONCAT22(sVar35,sVar32))),0xb505b505b505b505);
  sVar11 = (short)uVar18 * 2 + sVar32;
  sVar13 = sVar13 * 2 + sVar35;
  sVar14 = sVar14 * 2 + sVar38;
  sVar15 = sVar15 * 2 + sVar22;
  sVar16 = sVar16 * 2 + sVar27;
  sVar19 = sVar19 * 2 + sVar31;
  sVar20 = sVar20 * 2 + sVar34;
  sVar21 = sVar21 * 2 + sVar37;
  uVar18 = pmulhw(0xb505b505b505b505,CONCAT26(sVar15,CONCAT24(sVar14,CONCAT22(sVar13,sVar11))));
  sVar32 = ((short)uVar30 + sVar32) - sVar2;
  sVar35 = ((short)((ulonglong)uVar30 >> 0x10) + sVar35) - sVar5;
  sVar38 = ((short)((ulonglong)uVar30 >> 0x20) + sVar38) - sVar6;
  sVar22 = ((short)((ulonglong)uVar30 >> 0x30) + sVar22) - sVar7;
  uVar30 = param_1[2];
  sVar2 = ((sVar2 * 2 + sVar32) - sVar16) + 8;
  sVar5 = ((sVar5 * 2 + sVar35) - sVar19) + 8;
  sVar6 = ((sVar6 * 2 + sVar38) - sVar20) + 8;
  sVar7 = ((sVar7 * 2 + sVar22) - sVar21) + 8;
  uVar12 = psraw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),4);
  sVar11 = ((short)uVar18 + sVar11) - sVar24;
  sVar13 = ((short)((ulonglong)uVar18 >> 0x10) + sVar13) - sVar25;
  sVar14 = ((short)((ulonglong)uVar18 >> 0x20) + sVar14) - sVar26;
  sVar15 = ((short)((ulonglong)uVar18 >> 0x30) + sVar15) - sVar28;
  uVar10 = psraw(CONCAT26(sVar21 * 2 + sVar7,
                          CONCAT24(sVar20 * 2 + sVar6,
                                   CONCAT22(sVar19 * 2 + sVar5,sVar16 * 2 + sVar2))),4);
  uVar18 = param_1[4];
  param_1[4] = uVar12;
  param_1[2] = uVar10;
  sVar2 = (short)((ulonglong)uVar18 >> 0x10);
  sVar5 = (short)((ulonglong)uVar18 >> 0x20);
  sVar6 = (short)((ulonglong)uVar18 >> 0x30);
  sVar7 = (sVar11 - (short)uVar18) + 8;
  sVar16 = (sVar13 - sVar2) + 8;
  sVar19 = (sVar14 - sVar5) + 8;
  sVar20 = (sVar15 - sVar6) + 8;
  uVar10 = psraw(CONCAT26(sVar20,CONCAT24(sVar19,CONCAT22(sVar16,sVar7))),4);
  uVar18 = psraw(CONCAT26(sVar6 * 2 + sVar20,
                          CONCAT24(sVar5 * 2 + sVar19,
                                   CONCAT22(sVar2 * 2 + sVar16,(short)uVar18 * 2 + sVar7))),4);
  sVar2 = (sVar32 - sVar27) + 8;
  sVar5 = (sVar35 - sVar31) + 8;
  sVar6 = (sVar38 - sVar34) + 8;
  sVar7 = (sVar22 - sVar37) + 8;
  uVar12 = psraw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),4);
  param_1[8] = uVar10;
  uVar10 = psraw(CONCAT26(sVar37 * 2 + sVar7,
                          CONCAT24(sVar34 * 2 + sVar6,
                                   CONCAT22(sVar31 * 2 + sVar5,sVar27 * 2 + sVar2))),4);
  param_1[6] = uVar18;
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar7 = ((sVar24 * 2 + sVar11) - (short)uVar30) + 8;
  sVar16 = ((sVar25 * 2 + sVar13) - sVar2) + 8;
  sVar19 = ((sVar26 * 2 + sVar14) - sVar5) + 8;
  sVar20 = ((sVar28 * 2 + sVar15) - sVar6) + 8;
  uVar18 = psraw(CONCAT26(sVar20,CONCAT24(sVar19,CONCAT22(sVar16,sVar7))),4);
  param_1[0xc] = uVar12;
  uVar30 = psraw(CONCAT26(sVar6 * 2 + sVar20,
                          CONCAT24(sVar5 * 2 + sVar19,
                                   CONCAT22(sVar2 * 2 + sVar16,(short)uVar30 * 2 + sVar7))),4);
  param_1[10] = uVar10;
  param_1[0xe] = uVar18;
  *param_1 = uVar30;
  uVar30 = param_1[7];
  uVar18 = param_1[0xb];
  uVar17 = pmulhw(uVar30,0xd4dbd4dbd4dbd4db);
  uVar29 = pmulhw(0xd4dbd4dbd4dbd4db,uVar18);
  uVar9 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar30);
  uVar10 = param_1[3];
  uVar23 = pmulhw(0x8e3a8e3a8e3a8e3a,uVar18);
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar7 = (short)((ulonglong)uVar18 >> 0x10);
  sVar11 = (short)((ulonglong)uVar18 >> 0x20);
  sVar13 = (short)((ulonglong)uVar18 >> 0x30);
  uVar12 = param_1[0xf];
  uVar4 = pmulhw(0xfb15fb15fb15fb15,uVar10);
  sVar16 = (short)uVar17 + (short)uVar30 + (short)uVar18 + (short)uVar23;
  sVar19 = (short)((ulonglong)uVar17 >> 0x10) + sVar2 + sVar7 + (short)((ulonglong)uVar23 >> 0x10);
  sVar20 = (short)((ulonglong)uVar17 >> 0x20) + sVar5 + sVar11 + (short)((ulonglong)uVar23 >> 0x20);
  sVar21 = (short)((ulonglong)uVar17 >> 0x30) + sVar6 + sVar13 + (short)((ulonglong)uVar23 >> 0x30);
  uVar23 = pmulhw(0xfb15fb15fb15fb15,uVar12);
  sVar27 = ((short)uVar29 + (short)uVar18) - ((short)uVar30 + (short)uVar9);
  sVar31 = ((short)((ulonglong)uVar29 >> 0x10) + sVar7) -
           (sVar2 + (short)((ulonglong)uVar9 >> 0x10));
  sVar34 = ((short)((ulonglong)uVar29 >> 0x20) + sVar11) -
           (sVar5 + (short)((ulonglong)uVar9 >> 0x20));
  sVar37 = ((short)((ulonglong)uVar29 >> 0x30) + sVar13) -
           (sVar6 + (short)((ulonglong)uVar9 >> 0x30));
  uVar17 = pmulhw(uVar10,0x31f131f131f131f1);
  uVar30 = param_1[5];
  uVar29 = pmulhw(0x31f131f131f131f1,uVar12);
  uVar9 = pmulhw(uVar30,0xec83ec83ec83ec83);
  uVar18 = param_1[0xd];
  sVar2 = ((short)uVar4 + (short)uVar10 + (short)uVar29) - sVar16;
  sVar5 = ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar10 >> 0x10) +
          (short)((ulonglong)uVar29 >> 0x10)) - sVar19;
  sVar6 = ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar10 >> 0x20) +
          (short)((ulonglong)uVar29 >> 0x20)) - sVar20;
  sVar7 = ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar10 >> 0x30) +
          (short)((ulonglong)uVar29 >> 0x30)) - sVar21;
  uVar4 = pmulhw(uVar18,0xec83ec83ec83ec83);
  uVar10 = pmulhw(uVar30,0x61f861f861f861f8);
  sVar11 = ((short)uVar17 - ((short)uVar23 + (short)uVar12)) - sVar27;
  sVar13 = ((short)((ulonglong)uVar17 >> 0x10) -
           ((short)((ulonglong)uVar23 >> 0x10) + (short)((ulonglong)uVar12 >> 0x10))) - sVar31;
  sVar14 = ((short)((ulonglong)uVar17 >> 0x20) -
           ((short)((ulonglong)uVar23 >> 0x20) + (short)((ulonglong)uVar12 >> 0x20))) - sVar34;
  sVar15 = ((short)((ulonglong)uVar17 >> 0x30) -
           ((short)((ulonglong)uVar23 >> 0x30) + (short)((ulonglong)uVar12 >> 0x30))) - sVar37;
  uVar17 = pmulhw(uVar18,0x61f861f861f861f8);
  param_1[3] = CONCAT26(sVar21 * 2 + sVar7,
                        CONCAT24(sVar20 * 2 + sVar6,CONCAT22(sVar19 * 2 + sVar5,sVar16 * 2 + sVar2))
                       );
  sVar16 = (short)uVar10 - ((short)uVar4 + (short)uVar18);
  sVar19 = (short)((ulonglong)uVar10 >> 0x10) -
           ((short)((ulonglong)uVar4 >> 0x10) + (short)((ulonglong)uVar18 >> 0x10));
  sVar20 = (short)((ulonglong)uVar10 >> 0x20) -
           ((short)((ulonglong)uVar4 >> 0x20) + (short)((ulonglong)uVar18 >> 0x20));
  sVar21 = (short)((ulonglong)uVar10 >> 0x30) -
           ((short)((ulonglong)uVar4 >> 0x30) + (short)((ulonglong)uVar18 >> 0x30));
  uVar12 = pmulhw(CONCAT26(sVar15,CONCAT24(sVar14,CONCAT22(sVar13,sVar11))),0xb505b505b505b505);
  sVar24 = (short)uVar17 + (short)uVar9 + (short)uVar30;
  sVar25 = (short)((ulonglong)uVar17 >> 0x10) +
           (short)((ulonglong)uVar9 >> 0x10) + (short)((ulonglong)uVar30 >> 0x10);
  sVar26 = (short)((ulonglong)uVar17 >> 0x20) +
           (short)((ulonglong)uVar9 >> 0x20) + (short)((ulonglong)uVar30 >> 0x20);
  sVar28 = (short)((ulonglong)uVar17 >> 0x30) +
           (short)((ulonglong)uVar9 >> 0x30) + (short)((ulonglong)uVar30 >> 0x30);
  param_1[5] = CONCAT26(sVar37 * 2 + sVar15,
                        CONCAT24(sVar34 * 2 + sVar14,
                                 CONCAT22(sVar31 * 2 + sVar13,sVar27 * 2 + sVar11)));
  uVar30 = param_1[1];
  uVar10 = pmulhw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),0xb505b505b505b505);
  uVar18 = param_1[9];
  sVar27 = (sVar11 + (short)uVar12) - sVar16;
  sVar31 = (sVar13 + (short)((ulonglong)uVar12 >> 0x10)) - sVar19;
  sVar34 = (sVar14 + (short)((ulonglong)uVar12 >> 0x20)) - sVar20;
  sVar37 = (sVar15 + (short)((ulonglong)uVar12 >> 0x30)) - sVar21;
  sVar2 = sVar2 + (short)uVar10;
  sVar5 = sVar5 + (short)((ulonglong)uVar10 >> 0x10);
  sVar6 = sVar6 + (short)((ulonglong)uVar10 >> 0x20);
  sVar7 = sVar7 + (short)((ulonglong)uVar10 >> 0x30);
  sVar32 = (short)uVar30 - (short)uVar18;
  sVar13 = (short)((ulonglong)uVar18 >> 0x10);
  sVar35 = (short)((ulonglong)uVar30 >> 0x10) - sVar13;
  sVar14 = (short)((ulonglong)uVar18 >> 0x20);
  sVar38 = (short)((ulonglong)uVar30 >> 0x20) - sVar14;
  sVar15 = (short)((ulonglong)uVar18 >> 0x30);
  sVar22 = (short)((ulonglong)uVar30 >> 0x30) - sVar15;
  uVar30 = pmulhw(CONCAT26(sVar22,CONCAT24(sVar38,CONCAT22(sVar35,sVar32))),0xb505b505b505b505);
  sVar11 = (short)uVar18 * 2 + sVar32;
  sVar13 = sVar13 * 2 + sVar35;
  sVar14 = sVar14 * 2 + sVar38;
  sVar15 = sVar15 * 2 + sVar22;
  sVar16 = sVar16 * 2 + sVar27;
  sVar19 = sVar19 * 2 + sVar31;
  sVar20 = sVar20 * 2 + sVar34;
  sVar21 = sVar21 * 2 + sVar37;
  uVar18 = pmulhw(0xb505b505b505b505,CONCAT26(sVar15,CONCAT24(sVar14,CONCAT22(sVar13,sVar11))));
  sVar32 = ((short)uVar30 + sVar32) - sVar2;
  sVar35 = ((short)((ulonglong)uVar30 >> 0x10) + sVar35) - sVar5;
  sVar38 = ((short)((ulonglong)uVar30 >> 0x20) + sVar38) - sVar6;
  sVar22 = ((short)((ulonglong)uVar30 >> 0x30) + sVar22) - sVar7;
  uVar30 = param_1[3];
  sVar2 = ((sVar2 * 2 + sVar32) - sVar16) + 8;
  sVar5 = ((sVar5 * 2 + sVar35) - sVar19) + 8;
  sVar6 = ((sVar6 * 2 + sVar38) - sVar20) + 8;
  sVar7 = ((sVar7 * 2 + sVar22) - sVar21) + 8;
  uVar12 = psraw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),4);
  sVar11 = ((short)uVar18 + sVar11) - sVar24;
  sVar13 = ((short)((ulonglong)uVar18 >> 0x10) + sVar13) - sVar25;
  sVar14 = ((short)((ulonglong)uVar18 >> 0x20) + sVar14) - sVar26;
  sVar15 = ((short)((ulonglong)uVar18 >> 0x30) + sVar15) - sVar28;
  uVar10 = psraw(CONCAT26(sVar21 * 2 + sVar7,
                          CONCAT24(sVar20 * 2 + sVar6,
                                   CONCAT22(sVar19 * 2 + sVar5,sVar16 * 2 + sVar2))),4);
  uVar18 = param_1[5];
  param_1[5] = uVar12;
  param_1[3] = uVar10;
  sVar2 = (short)((ulonglong)uVar18 >> 0x10);
  sVar5 = (short)((ulonglong)uVar18 >> 0x20);
  sVar6 = (short)((ulonglong)uVar18 >> 0x30);
  sVar7 = (sVar11 - (short)uVar18) + 8;
  sVar16 = (sVar13 - sVar2) + 8;
  sVar19 = (sVar14 - sVar5) + 8;
  sVar20 = (sVar15 - sVar6) + 8;
  uVar10 = psraw(CONCAT26(sVar20,CONCAT24(sVar19,CONCAT22(sVar16,sVar7))),4);
  uVar18 = psraw(CONCAT26(sVar6 * 2 + sVar20,
                          CONCAT24(sVar5 * 2 + sVar19,
                                   CONCAT22(sVar2 * 2 + sVar16,(short)uVar18 * 2 + sVar7))),4);
  sVar2 = (sVar32 - sVar27) + 8;
  sVar5 = (sVar35 - sVar31) + 8;
  sVar6 = (sVar38 - sVar34) + 8;
  sVar7 = (sVar22 - sVar37) + 8;
  uVar12 = psraw(CONCAT26(sVar7,CONCAT24(sVar6,CONCAT22(sVar5,sVar2))),4);
  param_1[9] = uVar10;
  uVar10 = psraw(CONCAT26(sVar37 * 2 + sVar7,
                          CONCAT24(sVar34 * 2 + sVar6,
                                   CONCAT22(sVar31 * 2 + sVar5,sVar27 * 2 + sVar2))),4);
  param_1[7] = uVar18;
  sVar2 = (short)((ulonglong)uVar30 >> 0x10);
  sVar5 = (short)((ulonglong)uVar30 >> 0x20);
  sVar6 = (short)((ulonglong)uVar30 >> 0x30);
  sVar7 = ((sVar24 * 2 + sVar11) - (short)uVar30) + 8;
  sVar16 = ((sVar25 * 2 + sVar13) - sVar2) + 8;
  sVar19 = ((sVar26 * 2 + sVar14) - sVar5) + 8;
  sVar20 = ((sVar28 * 2 + sVar15) - sVar6) + 8;
  uVar18 = psraw(CONCAT26(sVar20,CONCAT24(sVar19,CONCAT22(sVar16,sVar7))),4);
  param_1[0xd] = uVar12;
  uVar30 = psraw(CONCAT26(sVar6 * 2 + sVar20,
                          CONCAT24(sVar5 * 2 + sVar19,
                                   CONCAT22(sVar2 * 2 + sVar16,(short)uVar30 * 2 + sVar7))),4);
  param_1[0xb] = uVar10;
  param_1[0xf] = uVar18;
  param_1[1] = uVar30;
  iVar1 = 4;
  do {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2 = param_2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

