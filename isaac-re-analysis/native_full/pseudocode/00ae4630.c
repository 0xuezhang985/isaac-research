/* Static decompiler output; not original source. Address 0x00ae4630 */

void FUN_00ae4630(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4,
                 undefined8 *param_5)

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
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  iVar10 = 4;
  do {
    iVar10 = iVar10 + -1;
    uVar12 = *param_2;
    uVar13 = *param_3;
    uVar14 = *(undefined8 *)((int)param_2 + param_4);
    uVar1 = *(undefined8 *)((int)param_3 + param_4);
    param_2 = (undefined8 *)((int)param_2 + param_4 * 2);
    param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
    uVar11 = paddsw((ulonglong)
                    CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)
                                                                                    uVar12 >> 0x18)
                                                                     << 0x30) >> 0x28),
                                                             (char)((ulonglong)uVar12 >> 0x10)) <<
                                            0x20) >> 0x18),(char)((ulonglong)uVar12 >> 8)),
                             (ushort)(byte)uVar12),
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar13 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar13 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar13 >> 8),(short)uVar13))
                                   >> 0x10),(short)uVar13) & 0xffff00ff00ff00ff);
    uVar13 = paddsw((ulonglong)
                    CONCAT16((char)((ulonglong)uVar12 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar12 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar12 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar12 >> 0x20
                                                                          )))),
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar13 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar13 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar13 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar13 >> 0x20
                                                                          )))));
    uVar12 = psraw(uVar11,1);
    uVar13 = psraw(uVar13,1);
    uVar12 = paddsw(uVar12,*param_5);
    uVar13 = paddsw(uVar13,param_5[1]);
    uVar11 = paddsw((ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar1 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar1 >> 0x10)) << 0x20) >> 0x18
                                                  ),CONCAT12((char)((ulonglong)uVar1 >> 8),
                                                             (short)uVar1)) >> 0x10),(short)uVar1) &
                    0xffff00ff00ff00ff,
                    (ulonglong)
                    CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)
                                                                                    uVar14 >> 0x18)
                                                                     << 0x30) >> 0x28),
                                                             (char)((ulonglong)uVar14 >> 0x10)) <<
                                            0x20) >> 0x18),(char)((ulonglong)uVar14 >> 8)),
                             (ushort)(byte)uVar14));
    sVar2 = (short)uVar12;
    sVar3 = (short)((ulonglong)uVar12 >> 0x10);
    sVar4 = (short)((ulonglong)uVar12 >> 0x20);
    sVar5 = (short)((ulonglong)uVar12 >> 0x30);
    sVar6 = (short)uVar13;
    sVar7 = (short)((ulonglong)uVar13 >> 0x10);
    sVar8 = (short)((ulonglong)uVar13 >> 0x20);
    sVar9 = (short)((ulonglong)uVar13 >> 0x30);
    uVar14 = paddsw((ulonglong)
                    CONCAT16((char)((ulonglong)uVar1 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar1 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar1 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar1 >> 0x20)
                                                           ))),
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar14 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar14 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar14 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar14 >> 0x20
                                                                          )))));
    *param_1 = CONCAT17((0 < sVar9) * (sVar9 < 0x100) * (char)((ulonglong)uVar13 >> 0x30) -
                        (0xff < sVar9),
                        CONCAT16((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar13 >> 0x20) -
                                 (0xff < sVar8),
                                 CONCAT15((0 < sVar7) * (sVar7 < 0x100) *
                                          (char)((ulonglong)uVar13 >> 0x10) - (0xff < sVar7),
                                          CONCAT14((0 < sVar6) * (sVar6 < 0x100) * (char)uVar13 -
                                                   (0xff < sVar6),
                                                   CONCAT13((0 < sVar5) * (sVar5 < 0x100) *
                                                            (char)((ulonglong)uVar12 >> 0x30) -
                                                            (0xff < sVar5),
                                                            CONCAT12((0 < sVar4) * (sVar4 < 0x100) *
                                                                     (char)((ulonglong)uVar12 >>
                                                                           0x20) - (0xff < sVar4),
                                                                     CONCAT11((0 < sVar3) *
                                                                              (sVar3 < 0x100) *
                                                                              (char)((ulonglong)
                                                                                     uVar12 >> 0x10)
                                                                              - (0xff < sVar3),
                                                                              (0 < sVar2) *
                                                                              (sVar2 < 0x100) *
                                                                              (char)uVar12 -
                                                                              (0xff < sVar2))))))));
    uVar13 = psraw(uVar11,1);
    uVar12 = psraw(uVar14,1);
    uVar13 = paddsw(uVar13,param_5[2]);
    uVar12 = paddsw(uVar12,param_5[3]);
    sVar2 = (short)uVar13;
    sVar3 = (short)((ulonglong)uVar13 >> 0x10);
    sVar4 = (short)((ulonglong)uVar13 >> 0x20);
    sVar5 = (short)((ulonglong)uVar13 >> 0x30);
    sVar6 = (short)uVar12;
    sVar7 = (short)((ulonglong)uVar12 >> 0x10);
    sVar8 = (short)((ulonglong)uVar12 >> 0x20);
    sVar9 = (short)((ulonglong)uVar12 >> 0x30);
    *(ulonglong *)((int)param_1 + param_4) =
         CONCAT17((0 < sVar9) * (sVar9 < 0x100) * (char)((ulonglong)uVar12 >> 0x30) - (0xff < sVar9)
                  ,CONCAT16((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar12 >> 0x20) -
                            (0xff < sVar8),
                            CONCAT15((0 < sVar7) * (sVar7 < 0x100) *
                                     (char)((ulonglong)uVar12 >> 0x10) - (0xff < sVar7),
                                     CONCAT14((0 < sVar6) * (sVar6 < 0x100) * (char)uVar12 -
                                              (0xff < sVar6),
                                              CONCAT13((0 < sVar5) * (sVar5 < 0x100) *
                                                       (char)((ulonglong)uVar13 >> 0x30) -
                                                       (0xff < sVar5),
                                                       CONCAT12((0 < sVar4) * (sVar4 < 0x100) *
                                                                (char)((ulonglong)uVar13 >> 0x20) -
                                                                (0xff < sVar4),
                                                                CONCAT11((0 < sVar3) *
                                                                         (sVar3 < 0x100) *
                                                                         (char)((ulonglong)uVar13 >>
                                                                               0x10) -
                                                                         (0xff < sVar3),
                                                                         (0 < sVar2) *
                                                                         (sVar2 < 0x100) *
                                                                         (char)uVar13 -
                                                                         (0xff < sVar2))))))));
    param_5 = param_5 + 4;
    param_1 = (undefined8 *)((int)param_1 + param_4 * 2);
  } while (0 < iVar10);
  return;
}

