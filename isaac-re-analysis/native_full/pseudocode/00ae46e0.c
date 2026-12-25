/* Static decompiler output; not original source. Address 0x00ae46e0 */

void FUN_00ae46e0(undefined8 *param_1,undefined8 *param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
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
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  iVar18 = 4;
  do {
    iVar18 = iVar18 + -1;
    uVar19 = *param_2;
    uVar1 = *(undefined8 *)((int)param_2 + param_3);
    uVar21 = paddsw((ulonglong)
                    CONCAT16((char)((ulonglong)uVar19 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar19 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar19 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar19 >> 0x20
                                                                          )))),param_4[1]);
    uVar20 = paddsw((ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar19 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar19 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar19 >> 8),(short)uVar19))
                                   >> 0x10),(short)uVar19) & 0xffff00ff00ff00ff,*param_4);
    sVar2 = (short)uVar20;
    sVar4 = (short)((ulonglong)uVar20 >> 0x10);
    sVar6 = (short)((ulonglong)uVar20 >> 0x20);
    sVar8 = (short)((ulonglong)uVar20 >> 0x30);
    sVar10 = (short)uVar21;
    sVar12 = (short)((ulonglong)uVar21 >> 0x10);
    sVar14 = (short)((ulonglong)uVar21 >> 0x20);
    sVar16 = (short)((ulonglong)uVar21 >> 0x30);
    uVar22 = paddsw((ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar1 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar1 >> 0x10)) << 0x20) >> 0x18
                                                  ),CONCAT12((char)((ulonglong)uVar1 >> 8),
                                                             (short)uVar1)) >> 0x10),(short)uVar1) &
                    0xffff00ff00ff00ff,param_4[2]);
    uVar19 = paddsw((ulonglong)
                    CONCAT16((char)((ulonglong)uVar1 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar1 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar1 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar1 >> 0x20)
                                                           ))),param_4[3]);
    param_4 = param_4 + 4;
    sVar3 = (short)uVar22;
    sVar5 = (short)((ulonglong)uVar22 >> 0x10);
    sVar7 = (short)((ulonglong)uVar22 >> 0x20);
    sVar9 = (short)((ulonglong)uVar22 >> 0x30);
    sVar11 = (short)uVar19;
    sVar13 = (short)((ulonglong)uVar19 >> 0x10);
    sVar15 = (short)((ulonglong)uVar19 >> 0x20);
    sVar17 = (short)((ulonglong)uVar19 >> 0x30);
    param_2 = (undefined8 *)((int)param_2 + param_3 * 2);
    *param_1 = CONCAT17((0 < sVar16) * (sVar16 < 0x100) * (char)((ulonglong)uVar21 >> 0x30) -
                        (0xff < sVar16),
                        CONCAT16((0 < sVar14) * (sVar14 < 0x100) * (char)((ulonglong)uVar21 >> 0x20)
                                 - (0xff < sVar14),
                                 CONCAT15((0 < sVar12) * (sVar12 < 0x100) *
                                          (char)((ulonglong)uVar21 >> 0x10) - (0xff < sVar12),
                                          CONCAT14((0 < sVar10) * (sVar10 < 0x100) * (char)uVar21 -
                                                   (0xff < sVar10),
                                                   CONCAT13((0 < sVar8) * (sVar8 < 0x100) *
                                                            (char)((ulonglong)uVar20 >> 0x30) -
                                                            (0xff < sVar8),
                                                            CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                                                     (char)((ulonglong)uVar20 >>
                                                                           0x20) - (0xff < sVar6),
                                                                     CONCAT11((0 < sVar4) *
                                                                              (sVar4 < 0x100) *
                                                                              (char)((ulonglong)
                                                                                     uVar20 >> 0x10)
                                                                              - (0xff < sVar4),
                                                                              (0 < sVar2) *
                                                                              (sVar2 < 0x100) *
                                                                              (char)uVar20 -
                                                                              (0xff < sVar2))))))));
    *(ulonglong *)((int)param_1 + param_3) =
         CONCAT17((0 < sVar17) * (sVar17 < 0x100) * (char)((ulonglong)uVar19 >> 0x30) -
                  (0xff < sVar17),
                  CONCAT16((0 < sVar15) * (sVar15 < 0x100) * (char)((ulonglong)uVar19 >> 0x20) -
                           (0xff < sVar15),
                           CONCAT15((0 < sVar13) * (sVar13 < 0x100) *
                                    (char)((ulonglong)uVar19 >> 0x10) - (0xff < sVar13),
                                    CONCAT14((0 < sVar11) * (sVar11 < 0x100) * (char)uVar19 -
                                             (0xff < sVar11),
                                             CONCAT13((0 < sVar9) * (sVar9 < 0x100) *
                                                      (char)((ulonglong)uVar22 >> 0x30) -
                                                      (0xff < sVar9),
                                                      CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                                               (char)((ulonglong)uVar22 >> 0x20) -
                                                               (0xff < sVar7),
                                                               CONCAT11((0 < sVar5) *
                                                                        (sVar5 < 0x100) *
                                                                        (char)((ulonglong)uVar22 >>
                                                                              0x10) - (0xff < sVar5)
                                                                        ,(0 < sVar3) *
                                                                         (sVar3 < 0x100) *
                                                                         (char)uVar22 -
                                                                         (0xff < sVar3))))))));
    param_1 = (undefined8 *)((int)param_1 + param_3 * 2);
  } while (0 < iVar18);
  return;
}

