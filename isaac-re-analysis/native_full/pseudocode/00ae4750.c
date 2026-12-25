/* Static decompiler output; not original source. Address 0x00ae4750 */

void FUN_00ae4750(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  puVar1 = (undefined8 *)((int)param_1 + param_2 * 4);
  uVar26 = psllw(0xffffffffffffffff,0xf);
  uVar26 = CONCAT26((ushort)((ulonglong)uVar26 >> 0x38),
                    CONCAT24((ushort)((ulonglong)uVar26 >> 0x20) >> 8,
                             CONCAT22((ushort)((ulonglong)uVar26 >> 0x10) >> 8,(ushort)uVar26 >> 8))
                   );
  uVar27 = paddsw(*param_3,uVar26);
  uVar28 = paddsw(param_3[1],uVar26);
  sVar2 = (short)uVar27;
  sVar5 = (short)((ulonglong)uVar27 >> 0x10);
  sVar8 = (short)((ulonglong)uVar27 >> 0x20);
  sVar11 = (short)((ulonglong)uVar27 >> 0x30);
  sVar14 = (short)uVar28;
  sVar17 = (short)((ulonglong)uVar28 >> 0x10);
  sVar20 = (short)((ulonglong)uVar28 >> 0x20);
  sVar23 = (short)((ulonglong)uVar28 >> 0x30);
  uVar29 = paddsw(param_3[2],uVar26);
  uVar30 = paddsw(param_3[3],uVar26);
  sVar3 = (short)uVar29;
  sVar6 = (short)((ulonglong)uVar29 >> 0x10);
  sVar9 = (short)((ulonglong)uVar29 >> 0x20);
  sVar12 = (short)((ulonglong)uVar29 >> 0x30);
  sVar15 = (short)uVar30;
  sVar18 = (short)((ulonglong)uVar30 >> 0x10);
  sVar21 = (short)((ulonglong)uVar30 >> 0x20);
  sVar24 = (short)((ulonglong)uVar30 >> 0x30);
  uVar31 = paddsw(param_3[4],uVar26);
  uVar32 = paddsw(param_3[5],uVar26);
  sVar4 = (short)uVar31;
  sVar7 = (short)((ulonglong)uVar31 >> 0x10);
  sVar10 = (short)((ulonglong)uVar31 >> 0x20);
  sVar13 = (short)((ulonglong)uVar31 >> 0x30);
  sVar16 = (short)uVar32;
  sVar19 = (short)((ulonglong)uVar32 >> 0x10);
  sVar22 = (short)((ulonglong)uVar32 >> 0x20);
  sVar25 = (short)((ulonglong)uVar32 >> 0x30);
  *param_1 = CONCAT17((0 < sVar23) * (sVar23 < 0x100) * (char)((ulonglong)uVar28 >> 0x30) -
                      (0xff < sVar23),
                      CONCAT16((0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar28 >> 0x20) -
                               (0xff < sVar20),
                               CONCAT15((0 < sVar17) * (sVar17 < 0x100) *
                                        (char)((ulonglong)uVar28 >> 0x10) - (0xff < sVar17),
                                        CONCAT14((0 < sVar14) * (sVar14 < 0x100) * (char)uVar28 -
                                                 (0xff < sVar14),
                                                 CONCAT13((0 < sVar11) * (sVar11 < 0x100) *
                                                          (char)((ulonglong)uVar27 >> 0x30) -
                                                          (0xff < sVar11),
                                                          CONCAT12((0 < sVar8) * (sVar8 < 0x100) *
                                                                   (char)((ulonglong)uVar27 >> 0x20)
                                                                   - (0xff < sVar8),
                                                                   CONCAT11((0 < sVar5) *
                                                                            (sVar5 < 0x100) *
                                                                            (char)((ulonglong)uVar27
                                                                                  >> 0x10) -
                                                                            (0xff < sVar5),
                                                                            (0 < sVar2) *
                                                                            (sVar2 < 0x100) *
                                                                            (char)uVar27 -
                                                                            (0xff < sVar2))))))));
  *(ulonglong *)((int)param_1 + param_2) =
       CONCAT17((0 < sVar24) * (sVar24 < 0x100) * (char)((ulonglong)uVar30 >> 0x30) -
                (0xff < sVar24),
                CONCAT16((0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar30 >> 0x20) -
                         (0xff < sVar21),
                         CONCAT15((0 < sVar18) * (sVar18 < 0x100) *
                                  (char)((ulonglong)uVar30 >> 0x10) - (0xff < sVar18),
                                  CONCAT14((0 < sVar15) * (sVar15 < 0x100) * (char)uVar30 -
                                           (0xff < sVar15),
                                           CONCAT13((0 < sVar12) * (sVar12 < 0x100) *
                                                    (char)((ulonglong)uVar29 >> 0x30) -
                                                    (0xff < sVar12),
                                                    CONCAT12((0 < sVar9) * (sVar9 < 0x100) *
                                                             (char)((ulonglong)uVar29 >> 0x20) -
                                                             (0xff < sVar9),
                                                             CONCAT11((0 < sVar6) * (sVar6 < 0x100)
                                                                      * (char)((ulonglong)uVar29 >>
                                                                              0x10) - (0xff < sVar6)
                                                                      ,(0 < sVar3) * (sVar3 < 0x100)
                                                                       * (char)uVar29 -
                                                                       (0xff < sVar3))))))));
  *(ulonglong *)((int)param_1 + param_2 * 2) =
       CONCAT17((0 < sVar25) * (sVar25 < 0x100) * (char)((ulonglong)uVar32 >> 0x30) -
                (0xff < sVar25),
                CONCAT16((0 < sVar22) * (sVar22 < 0x100) * (char)((ulonglong)uVar32 >> 0x20) -
                         (0xff < sVar22),
                         CONCAT15((0 < sVar19) * (sVar19 < 0x100) *
                                  (char)((ulonglong)uVar32 >> 0x10) - (0xff < sVar19),
                                  CONCAT14((0 < sVar16) * (sVar16 < 0x100) * (char)uVar32 -
                                           (0xff < sVar16),
                                           CONCAT13((0 < sVar13) * (sVar13 < 0x100) *
                                                    (char)((ulonglong)uVar31 >> 0x30) -
                                                    (0xff < sVar13),
                                                    CONCAT12((0 < sVar10) * (sVar10 < 0x100) *
                                                             (char)((ulonglong)uVar31 >> 0x20) -
                                                             (0xff < sVar10),
                                                             CONCAT11((0 < sVar7) * (sVar7 < 0x100)
                                                                      * (char)((ulonglong)uVar31 >>
                                                                              0x10) - (0xff < sVar7)
                                                                      ,(0 < sVar4) * (sVar4 < 0x100)
                                                                       * (char)uVar31 -
                                                                       (0xff < sVar4))))))));
  uVar27 = paddsw(param_3[6],uVar26);
  uVar28 = paddsw(param_3[7],uVar26);
  sVar2 = (short)uVar27;
  sVar5 = (short)((ulonglong)uVar27 >> 0x10);
  sVar8 = (short)((ulonglong)uVar27 >> 0x20);
  sVar11 = (short)((ulonglong)uVar27 >> 0x30);
  sVar14 = (short)uVar28;
  sVar17 = (short)((ulonglong)uVar28 >> 0x10);
  sVar20 = (short)((ulonglong)uVar28 >> 0x20);
  sVar23 = (short)((ulonglong)uVar28 >> 0x30);
  uVar29 = paddsw(param_3[8],uVar26);
  uVar30 = paddsw(param_3[9],uVar26);
  sVar3 = (short)uVar29;
  sVar6 = (short)((ulonglong)uVar29 >> 0x10);
  sVar9 = (short)((ulonglong)uVar29 >> 0x20);
  sVar12 = (short)((ulonglong)uVar29 >> 0x30);
  sVar15 = (short)uVar30;
  sVar18 = (short)((ulonglong)uVar30 >> 0x10);
  sVar21 = (short)((ulonglong)uVar30 >> 0x20);
  sVar24 = (short)((ulonglong)uVar30 >> 0x30);
  uVar31 = paddsw(param_3[10],uVar26);
  uVar32 = paddsw(param_3[0xb],uVar26);
  sVar4 = (short)uVar31;
  sVar7 = (short)((ulonglong)uVar31 >> 0x10);
  sVar10 = (short)((ulonglong)uVar31 >> 0x20);
  sVar13 = (short)((ulonglong)uVar31 >> 0x30);
  sVar16 = (short)uVar32;
  sVar19 = (short)((ulonglong)uVar32 >> 0x10);
  sVar22 = (short)((ulonglong)uVar32 >> 0x20);
  sVar25 = (short)((ulonglong)uVar32 >> 0x30);
  *(ulonglong *)((int)param_1 + param_2 * 3) =
       CONCAT17((0 < sVar23) * (sVar23 < 0x100) * (char)((ulonglong)uVar28 >> 0x30) -
                (0xff < sVar23),
                CONCAT16((0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar28 >> 0x20) -
                         (0xff < sVar20),
                         CONCAT15((0 < sVar17) * (sVar17 < 0x100) *
                                  (char)((ulonglong)uVar28 >> 0x10) - (0xff < sVar17),
                                  CONCAT14((0 < sVar14) * (sVar14 < 0x100) * (char)uVar28 -
                                           (0xff < sVar14),
                                           CONCAT13((0 < sVar11) * (sVar11 < 0x100) *
                                                    (char)((ulonglong)uVar27 >> 0x30) -
                                                    (0xff < sVar11),
                                                    CONCAT12((0 < sVar8) * (sVar8 < 0x100) *
                                                             (char)((ulonglong)uVar27 >> 0x20) -
                                                             (0xff < sVar8),
                                                             CONCAT11((0 < sVar5) * (sVar5 < 0x100)
                                                                      * (char)((ulonglong)uVar27 >>
                                                                              0x10) - (0xff < sVar5)
                                                                      ,(0 < sVar2) * (sVar2 < 0x100)
                                                                       * (char)uVar27 -
                                                                       (0xff < sVar2))))))));
  *puVar1 = CONCAT17((0 < sVar24) * (sVar24 < 0x100) * (char)((ulonglong)uVar30 >> 0x30) -
                     (0xff < sVar24),
                     CONCAT16((0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar30 >> 0x20) -
                              (0xff < sVar21),
                              CONCAT15((0 < sVar18) * (sVar18 < 0x100) *
                                       (char)((ulonglong)uVar30 >> 0x10) - (0xff < sVar18),
                                       CONCAT14((0 < sVar15) * (sVar15 < 0x100) * (char)uVar30 -
                                                (0xff < sVar15),
                                                CONCAT13((0 < sVar12) * (sVar12 < 0x100) *
                                                         (char)((ulonglong)uVar29 >> 0x30) -
                                                         (0xff < sVar12),
                                                         CONCAT12((0 < sVar9) * (sVar9 < 0x100) *
                                                                  (char)((ulonglong)uVar29 >> 0x20)
                                                                  - (0xff < sVar9),
                                                                  CONCAT11((0 < sVar6) *
                                                                           (sVar6 < 0x100) *
                                                                           (char)((ulonglong)uVar29
                                                                                 >> 0x10) -
                                                                           (0xff < sVar6),
                                                                           (0 < sVar3) *
                                                                           (sVar3 < 0x100) *
                                                                           (char)uVar29 -
                                                                           (0xff < sVar3))))))));
  *(ulonglong *)((int)puVar1 + param_2) =
       CONCAT17((0 < sVar25) * (sVar25 < 0x100) * (char)((ulonglong)uVar32 >> 0x30) -
                (0xff < sVar25),
                CONCAT16((0 < sVar22) * (sVar22 < 0x100) * (char)((ulonglong)uVar32 >> 0x20) -
                         (0xff < sVar22),
                         CONCAT15((0 < sVar19) * (sVar19 < 0x100) *
                                  (char)((ulonglong)uVar32 >> 0x10) - (0xff < sVar19),
                                  CONCAT14((0 < sVar16) * (sVar16 < 0x100) * (char)uVar32 -
                                           (0xff < sVar16),
                                           CONCAT13((0 < sVar13) * (sVar13 < 0x100) *
                                                    (char)((ulonglong)uVar31 >> 0x30) -
                                                    (0xff < sVar13),
                                                    CONCAT12((0 < sVar10) * (sVar10 < 0x100) *
                                                             (char)((ulonglong)uVar31 >> 0x20) -
                                                             (0xff < sVar10),
                                                             CONCAT11((0 < sVar7) * (sVar7 < 0x100)
                                                                      * (char)((ulonglong)uVar31 >>
                                                                              0x10) - (0xff < sVar7)
                                                                      ,(0 < sVar4) * (sVar4 < 0x100)
                                                                       * (char)uVar31 -
                                                                       (0xff < sVar4))))))));
  uVar27 = paddsw(param_3[0xc],uVar26);
  uVar28 = paddsw(param_3[0xd],uVar26);
  sVar2 = (short)uVar27;
  sVar4 = (short)((ulonglong)uVar27 >> 0x10);
  sVar6 = (short)((ulonglong)uVar27 >> 0x20);
  sVar8 = (short)((ulonglong)uVar27 >> 0x30);
  sVar10 = (short)uVar28;
  sVar12 = (short)((ulonglong)uVar28 >> 0x10);
  sVar14 = (short)((ulonglong)uVar28 >> 0x20);
  sVar16 = (short)((ulonglong)uVar28 >> 0x30);
  uVar29 = paddsw(param_3[0xe],uVar26);
  uVar26 = paddsw(param_3[0xf],uVar26);
  sVar3 = (short)uVar29;
  sVar5 = (short)((ulonglong)uVar29 >> 0x10);
  sVar7 = (short)((ulonglong)uVar29 >> 0x20);
  sVar9 = (short)((ulonglong)uVar29 >> 0x30);
  sVar11 = (short)uVar26;
  sVar13 = (short)((ulonglong)uVar26 >> 0x10);
  sVar15 = (short)((ulonglong)uVar26 >> 0x20);
  sVar17 = (short)((ulonglong)uVar26 >> 0x30);
  *(ulonglong *)((int)puVar1 + param_2 * 2) =
       CONCAT17((0 < sVar16) * (sVar16 < 0x100) * (char)((ulonglong)uVar28 >> 0x30) -
                (0xff < sVar16),
                CONCAT16((0 < sVar14) * (sVar14 < 0x100) * (char)((ulonglong)uVar28 >> 0x20) -
                         (0xff < sVar14),
                         CONCAT15((0 < sVar12) * (sVar12 < 0x100) *
                                  (char)((ulonglong)uVar28 >> 0x10) - (0xff < sVar12),
                                  CONCAT14((0 < sVar10) * (sVar10 < 0x100) * (char)uVar28 -
                                           (0xff < sVar10),
                                           CONCAT13((0 < sVar8) * (sVar8 < 0x100) *
                                                    (char)((ulonglong)uVar27 >> 0x30) -
                                                    (0xff < sVar8),
                                                    CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                                             (char)((ulonglong)uVar27 >> 0x20) -
                                                             (0xff < sVar6),
                                                             CONCAT11((0 < sVar4) * (sVar4 < 0x100)
                                                                      * (char)((ulonglong)uVar27 >>
                                                                              0x10) - (0xff < sVar4)
                                                                      ,(0 < sVar2) * (sVar2 < 0x100)
                                                                       * (char)uVar27 -
                                                                       (0xff < sVar2))))))));
  *(ulonglong *)((int)puVar1 + param_2 * 3) =
       CONCAT17((0 < sVar17) * (sVar17 < 0x100) * (char)((ulonglong)uVar26 >> 0x30) -
                (0xff < sVar17),
                CONCAT16((0 < sVar15) * (sVar15 < 0x100) * (char)((ulonglong)uVar26 >> 0x20) -
                         (0xff < sVar15),
                         CONCAT15((0 < sVar13) * (sVar13 < 0x100) *
                                  (char)((ulonglong)uVar26 >> 0x10) - (0xff < sVar13),
                                  CONCAT14((0 < sVar11) * (sVar11 < 0x100) * (char)uVar26 -
                                           (0xff < sVar11),
                                           CONCAT13((0 < sVar9) * (sVar9 < 0x100) *
                                                    (char)((ulonglong)uVar29 >> 0x30) -
                                                    (0xff < sVar9),
                                                    CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                                             (char)((ulonglong)uVar29 >> 0x20) -
                                                             (0xff < sVar7),
                                                             CONCAT11((0 < sVar5) * (sVar5 < 0x100)
                                                                      * (char)((ulonglong)uVar29 >>
                                                                              0x10) - (0xff < sVar5)
                                                                      ,(0 < sVar3) * (sVar3 < 0x100)
                                                                       * (char)uVar29 -
                                                                       (0xff < sVar3))))))));
  return;
}

