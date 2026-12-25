/* Static decompiler output; not original source. Address 0x00ae53b0 */

void FUN_00ae53b0(int param_1,undefined8 *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  int iVar25;
  ushort uVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  uint uVar30;
  undefined2 uVar31;
  int iVar32;
  int iVar33;
  undefined8 *puVar34;
  int iVar35;
  byte *pbVar36;
  byte *pbVar37;
  int iVar38;
  byte *pbVar39;
  byte *pbVar40;
  int iVar41;
  byte bVar45;
  undefined2 uVar42;
  ushort uVar46;
  byte bVar47;
  undefined1 uVar48;
  char cVar49;
  byte bVar50;
  ushort uVar51;
  ushort uVar52;
  undefined1 uVar53;
  byte bVar55;
  undefined4 uVar54;
  ushort uVar56;
  ushort uVar57;
  byte bVar59;
  ushort uVar58;
  byte bVar60;
  byte bVar62;
  ushort uVar61;
  uint5 uVar68;
  undefined8 uVar63;
  ulonglong uVar64;
  ulonglong uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined1 uVar71;
  uint3 uVar69;
  uint3 uVar70;
  undefined1 uVar72;
  byte bVar74;
  ulonglong uVar73;
  byte bVar77;
  byte bVar78;
  short sVar79;
  short sVar80;
  undefined8 uVar75;
  short sVar81;
  undefined8 uVar76;
  undefined4 uVar43;
  undefined6 uVar44;
  
  iVar32 = param_4 * 0x20;
  iVar5 = *(int *)(iVar32 + 0x70 + param_1);
  iVar6 = *(int *)(iVar32 + 0x78 + param_1);
  iVar32 = *(int *)(iVar32 + 0x7c + param_1);
  iVar41 = iVar5 * param_5 + iVar6;
  iVar33 = iVar5 * param_6 + iVar6;
  iVar7 = *(int *)(param_1 + 0x268 + param_4 * 4);
  iVar8 = *(int *)(param_1 + 0xd0);
  iVar9 = *(int *)(param_1 + 0xd4);
  iVar10 = *(int *)(param_1 + 0x24c + param_3 * 4);
  if (iVar41 < iVar33) {
    pbVar37 = (byte *)(iVar8 + iVar41 * 4);
    pbVar40 = (byte *)(iVar8 + (iVar41 + iVar5) * 4);
    do {
      iVar2 = iVar41 + iVar5;
      if (iVar41 < iVar2) {
        iVar35 = iVar41;
        pbVar36 = pbVar40;
        pbVar39 = pbVar37;
        do {
          if ((*pbVar39 & 1) != 0) {
            iVar38 = *(int *)(pbVar39 + (iVar9 - iVar8)) + iVar10;
            if (iVar41 < iVar35) {
              puVar1 = (undefined4 *)(iVar38 + -2);
              uVar43 = *puVar1;
              uVar11 = *(undefined4 *)((int)puVar1 + iVar7);
              iVar25 = iVar7 * 3;
              uVar12 = *(undefined4 *)((int)puVar1 + iVar7 * 2);
              puVar3 = puVar1 + iVar7;
              uVar13 = *(undefined4 *)((int)puVar1 + iVar25);
              uVar14 = *puVar3;
              uVar15 = *(undefined4 *)((int)puVar3 + iVar7);
              uVar16 = *(undefined4 *)((int)puVar3 + iVar7 * 2);
              uVar17 = *(undefined4 *)((int)puVar3 + iVar25);
              uVar48 = (undefined1)((uint)uVar11 >> 0x10);
              bVar47 = (byte)((uint)uVar11 >> 8);
              bVar45 = (byte)((uint)uVar43 >> 8);
              bVar55 = (byte)((uint)uVar13 >> 0x10);
              uVar53 = (undefined1)((uint)uVar12 >> 0x10);
              bVar50 = (byte)((uint)uVar13 >> 8);
              cVar49 = (char)((uint)uVar12 >> 8);
              uVar46 = (ushort)bVar45;
              uVar57 = (ushort)(CONCAT15(uVar48,CONCAT14((char)((uint)uVar43 >> 0x10),uVar43)) >>
                               0x20);
              uVar54 = CONCAT22((short)(CONCAT15(bVar55,CONCAT14(uVar53,uVar12)) >> 0x20),uVar57);
              uVar72 = (undefined1)((uint)uVar15 >> 0x18);
              uVar31 = CONCAT11(uVar72,(char)((uint)uVar14 >> 0x18));
              uVar71 = (undefined1)((uint)uVar15 >> 0x10);
              bVar60 = (byte)((uint)uVar15 >> 8);
              bVar59 = (byte)((uint)uVar14 >> 8);
              bVar78 = (byte)((uint)uVar17 >> 0x10);
              bVar74 = (byte)((uint)uVar16 >> 0x10);
              bVar77 = (byte)((uint)uVar17 >> 8);
              bVar62 = (byte)((uint)uVar16 >> 8);
              uVar61 = (ushort)bVar62;
              uVar58 = (ushort)bVar59;
              uVar42 = (undefined2)
                       (CONCAT35(CONCAT21(uVar31,uVar71),
                                 CONCAT14((char)((uint)uVar14 >> 0x10),uVar14)) >> 0x20);
              uVar28 = (ushort)(((uint7)(byte)uVar13 << 0x30) >> 0x28);
              uVar26 = (ushort)(((uint7)(byte)((uint)uVar13 >> 0x18) << 0x30) >> 0x28);
              uVar69 = CONCAT12(uVar72,uVar31) & 0xff00ff;
              uVar27 = (ushort)(((uint7)bVar50 << 0x30) >> 0x28);
              uVar29 = (ushort)bVar47;
              uVar30 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)bVar55 << 0x30) >> 0x28),
                                                       CONCAT14(uVar53,uVar54)) >> 0x20),uVar54) >>
                             0x18);
              uVar68 = (uint5)uVar30 & 0xffff00ff00;
              uVar70 = CONCAT12(uVar71,uVar42) & 0xff00ff;
              uVar51 = (ushort)CONCAT21(uVar27,cVar49);
              uVar27 = uVar27 >> 8;
              uVar52 = (ushort)bVar60;
              uVar56 = (ushort)bVar77;
              uVar75 = psllw(0x1000100010001,2);
              uVar66 = *param_2;
              sVar79 = (short)((ulonglong)uVar75 >> 0x10);
              sVar80 = (short)((ulonglong)uVar75 >> 0x20);
              sVar81 = (short)((ulonglong)uVar75 >> 0x30);
              uVar63 = psraw(CONCAT26((((short)(uVar68 >> 0x18) - uVar27) * 3 +
                                      ((uVar28 >> 8) - (uVar26 >> 8))) - sVar81,
                                      CONCAT24((((short)(uVar68 >> 8) - uVar51) * 3 +
                                               ((short)CONCAT21(uVar28,(char)uVar12) -
                                               (short)CONCAT21(uVar26,(char)((uint)uVar12 >> 0x18)))
                                               ) - sVar80,
                                               CONCAT22(((((ushort)(CONCAT43(uVar30,CONCAT12(uVar48,
                                                  uVar57)) >> 0x10) & 0xff) - uVar29) * 3 +
                                                  ((ushort)(byte)uVar11 -
                                                  (ushort)(byte)((uint)uVar11 >> 0x18))) - sVar79,
                                                  (((uVar57 & 0xff) - uVar46) * 3 +
                                                  ((ushort)(byte)uVar43 -
                                                  (ushort)(byte)((uint)uVar43 >> 0x18))) -
                                                  (short)uVar75))),3);
              uVar75 = psraw(CONCAT26(((bVar78 - uVar56) * 3 +
                                      ((ushort)(byte)uVar17 - (ushort)(byte)((uint)uVar17 >> 0x18)))
                                      - sVar81,CONCAT24(((bVar74 - uVar61) * 3 +
                                                        ((ushort)(byte)uVar16 -
                                                        (ushort)(byte)((uint)uVar16 >> 0x18))) -
                                                        sVar80,CONCAT22((((byte)(uVar70 >> 0x10) -
                                                                         uVar52) * 3 +
                                                                        ((ushort)(byte)uVar15 -
                                                                        (ushort)(byte)(uVar69 >>
                                                                                      0x10))) -
                                                                        sVar79,(((short)uVar70 -
                                                                                uVar58) * 3 +
                                                                               ((ushort)(byte)uVar14
                                                                               - (short)uVar69)) -
                                                                               (short)uVar75))),3);
              uVar64 = packsswb(uVar63,uVar75);
              uVar64 = uVar64 ^ 0xffffffffffffffff;
              bVar18 = (char)uVar64 < '\0';
              bVar19 = (char)(uVar64 >> 8) < '\0';
              bVar20 = (char)(uVar64 >> 0x10) < '\0';
              bVar21 = (char)(uVar64 >> 0x18) < '\0';
              bVar22 = (char)(uVar64 >> 0x20) < '\0';
              bVar23 = (char)(uVar64 >> 0x28) < '\0';
              bVar24 = (char)(uVar64 >> 0x30) < '\0';
              uVar73 = CONCAT17(-((longlong)uVar64 < 0),
                                CONCAT16(-bVar24,CONCAT15(-bVar23,CONCAT14(-bVar22,CONCAT13(-bVar21,
                                                  CONCAT12(-bVar20,CONCAT11(-bVar19,-bVar18)))))));
              uVar65 = uVar64 ^ uVar73;
              uVar63 = CONCAT17((char)(uVar65 >> 0x38) + ((longlong)uVar64 < 0),
                                CONCAT16((char)(uVar65 >> 0x30) + bVar24,
                                         CONCAT15((char)(uVar65 >> 0x28) + bVar23,
                                                  CONCAT14((char)(uVar65 >> 0x20) + bVar22,
                                                           CONCAT13((char)(uVar65 >> 0x18) + bVar21,
                                                                    CONCAT12((char)(uVar65 >> 0x10)
                                                                             + bVar20,CONCAT11((char
                                                  )(uVar65 >> 8) + bVar19,(char)uVar65 + bVar18)))))
                                        ));
              uVar75 = paddusb(CONCAT17((char)((ulonglong)uVar66 >> 0x38) * -2 + -1,
                                        CONCAT16((char)((ulonglong)uVar66 >> 0x30) * -2 + -1,
                                                 CONCAT15((char)((ulonglong)uVar66 >> 0x28) * -2 +
                                                          -1,CONCAT14((char)((ulonglong)uVar66 >>
                                                                            0x20) * -2 + -1,
                                                                      CONCAT13((char)((ulonglong)
                                                                                      uVar66 >> 0x18
                                                                                     ) * -2 + -1,
                                                                               CONCAT12((char)((
                                                  ulonglong)uVar66 >> 0x10) * -2 + -1,
                                                  CONCAT11((char)((ulonglong)uVar66 >> 8) * -2 + -1,
                                                           (char)uVar66 * -2 + -1))))))),uVar63);
              uVar66 = paddusb(uVar63,uVar75);
              uVar64 = psubusb(uVar66,uVar75);
              uVar66 = paddusb(CONCAT17((uVar56 != 0) * (uVar56 < 0x100) * bVar77 - (0xff < uVar56),
                                        CONCAT16((bVar62 != 0) * (uVar61 < 0x100) * bVar62 -
                                                 (0xff < uVar61),
                                                 CONCAT15((uVar52 != 0) * (uVar52 < 0x100) * bVar60
                                                          - (0xff < uVar52),
                                                          CONCAT14((uVar58 != 0) * (uVar58 < 0x100)
                                                                   * bVar59 - (0xff < uVar58),
                                                                   CONCAT13((uVar27 != 0) *
                                                                            (uVar27 < 0x100) *
                                                                            bVar50 - (0xff < uVar27)
                                                                            ,CONCAT12((uVar51 != 0)
                                                                                      * (uVar51 < 
                                                  0x100) * cVar49 - (0xff < uVar51),
                                                  CONCAT11((uVar29 != 0) * (uVar29 < 0x100) * bVar47
                                                           - (0xff < uVar29),
                                                           (bVar45 != 0) * (uVar46 < 0x100) * bVar45
                                                           - (0xff < uVar46)))))))),uVar64 & uVar73)
              ;
              uVar63 = psubusb(CONCAT44(CONCAT22((short)(CONCAT15(bVar78,CONCAT14(bVar74,uVar16)) >>
                                                        0x20),uVar42),uVar54),uVar64 & uVar73);
              uVar66 = psubusb(uVar66,~uVar73 & uVar64);
              uVar63 = paddusb(uVar63,~uVar73 & uVar64);
              uVar31 = CONCAT11((char)((ulonglong)uVar63 >> 0x18),(char)((ulonglong)uVar66 >> 0x18))
              ;
              uVar42 = CONCAT11((char)((ulonglong)uVar63 >> 0x20),(char)((ulonglong)uVar66 >> 0x20))
              ;
              uVar43 = CONCAT13((char)((ulonglong)uVar63 >> 0x28),
                                CONCAT12((char)((ulonglong)uVar66 >> 0x28),uVar42));
              uVar44 = CONCAT15((char)((ulonglong)uVar63 >> 0x30),
                                CONCAT14((char)((ulonglong)uVar66 >> 0x30),uVar43));
              *(ushort *)(iVar38 + -1) = CONCAT11((char)uVar63,(char)uVar66);
              *(short *)(iVar38 + -1 + iVar7) =
                   (short)CONCAT51((int5)((ulonglong)uVar63 >> 8),(char)((ulonglong)uVar66 >> 8));
              *(short *)(iVar38 + -1 + iVar7 * 2) =
                   (short)CONCAT31(CONCAT21(uVar31,(char)((ulonglong)uVar63 >> 0x10)),
                                   (char)((ulonglong)uVar66 >> 0x10));
              *(undefined2 *)(iVar38 + -1 + iVar25) = uVar31;
              *(undefined2 *)((int)puVar1 + iVar7 * 4 + 1) = uVar42;
              *(short *)((int)puVar1 + iVar7 * 5 + 1) = (short)((uint)uVar43 >> 0x10);
              *(short *)((int)puVar1 + iVar7 * 6 + 1) = (short)((uint6)uVar44 >> 0x20);
              *(short *)((int)puVar1 + iVar7 * 7 + 1) =
                   (short)(CONCAT17((char)((ulonglong)uVar63 >> 0x38),
                                    CONCAT16((char)((ulonglong)uVar66 >> 0x38),uVar44)) >> 0x30);
            }
            if (iVar6 < iVar41) {
              puVar34 = (undefined8 *)(iVar38 + iVar7 * -2);
              uVar66 = *puVar34;
              uVar63 = *(undefined8 *)((int)puVar34 + iVar7 * 3);
              uVar75 = *(undefined8 *)((int)puVar34 + iVar7);
              uVar4 = *(undefined8 *)((int)puVar34 + iVar7 * 2);
              uVar29 = (ushort)(((uint7)(byte)((ulonglong)uVar66 >> 0x18) << 0x30) >> 0x28);
              uVar26 = (ushort)(((uint7)(byte)((ulonglong)uVar63 >> 0x18) << 0x30) >> 0x28);
              bVar50 = (byte)((ulonglong)uVar75 >> 0x18);
              uVar27 = (ushort)(((uint7)bVar50 << 0x30) >> 0x28);
              cVar49 = (char)((ulonglong)uVar75 >> 0x10);
              bVar47 = (byte)((ulonglong)uVar75 >> 8);
              uVar46 = (ushort)bVar47;
              bVar45 = (byte)uVar75;
              uVar51 = (ushort)bVar45;
              bVar55 = (byte)((ulonglong)uVar75 >> 0x20);
              uVar57 = (ushort)bVar55;
              bVar59 = (byte)((ulonglong)uVar75 >> 0x28);
              bVar60 = (byte)((ulonglong)uVar75 >> 0x30);
              bVar62 = (byte)((ulonglong)uVar75 >> 0x38);
              uVar28 = (ushort)(((uint7)(byte)((ulonglong)uVar4 >> 0x18) << 0x30) >> 0x28);
              uVar52 = (ushort)CONCAT21(uVar27,cVar49);
              uVar27 = uVar27 >> 8;
              uVar56 = (ushort)bVar59;
              uVar58 = (ushort)bVar60;
              uVar61 = (ushort)bVar62;
              uVar76 = psllw(0x1000100010001,2);
              uVar75 = *param_2;
              sVar79 = (short)((ulonglong)uVar76 >> 0x10);
              sVar80 = (short)((ulonglong)uVar76 >> 0x20);
              sVar81 = (short)((ulonglong)uVar76 >> 0x30);
              uVar67 = psraw(CONCAT26((((uVar28 >> 8) - uVar27) * 3 +
                                      ((uVar29 >> 8) - (uVar26 >> 8))) - sVar81,
                                      CONCAT24((((short)CONCAT21(uVar28,(char)((ulonglong)uVar4 >>
                                                                              0x10)) - uVar52) * 3 +
                                               ((short)CONCAT21(uVar29,(char)((ulonglong)uVar66 >>
                                                                             0x10)) -
                                               (short)CONCAT21(uVar26,(char)((ulonglong)uVar63 >>
                                                                            0x10)))) - sVar80,
                                               CONCAT22((((byte)((ulonglong)uVar4 >> 8) - uVar46) *
                                                         3 + ((ushort)(byte)((ulonglong)uVar66 >> 8)
                                                             - (ushort)(byte)((ulonglong)uVar63 >> 8
                                                                             ))) - sVar79,
                                                        ((((ushort)uVar4 & 0xff) - uVar51) * 3 +
                                                        ((ushort)(byte)uVar66 -
                                                        ((ushort)uVar63 & 0xff))) - (short)uVar76)))
                             ,3);
              uVar66 = psraw(CONCAT26((((byte)((ulonglong)uVar4 >> 0x38) - uVar61) * 3 +
                                      ((ushort)(byte)((ulonglong)uVar66 >> 0x38) -
                                      (ushort)(byte)((ulonglong)uVar63 >> 0x38))) - sVar81,
                                      CONCAT24((((byte)((ulonglong)uVar4 >> 0x30) - uVar58) * 3 +
                                               ((ushort)(byte)((ulonglong)uVar66 >> 0x30) -
                                               (ushort)(byte)((ulonglong)uVar63 >> 0x30))) - sVar80,
                                               CONCAT22((((byte)((ulonglong)uVar4 >> 0x28) - uVar56)
                                                         * 3 + ((ushort)(byte)((ulonglong)uVar66 >>
                                                                              0x28) -
                                                               (ushort)(byte)((ulonglong)uVar63 >>
                                                                             0x28))) - sVar79,
                                                        (((byte)((ulonglong)uVar4 >> 0x20) - uVar57)
                                                         * 3 + ((ushort)(byte)((ulonglong)uVar66 >>
                                                                              0x20) -
                                                               (ushort)(byte)((ulonglong)uVar63 >>
                                                                             0x20))) - (short)uVar76
                                                       ))),3);
              uVar64 = packsswb(uVar67,uVar66);
              uVar64 = uVar64 ^ 0xffffffffffffffff;
              bVar18 = (char)uVar64 < '\0';
              bVar19 = (char)(uVar64 >> 8) < '\0';
              bVar20 = (char)(uVar64 >> 0x10) < '\0';
              bVar21 = (char)(uVar64 >> 0x18) < '\0';
              bVar22 = (char)(uVar64 >> 0x20) < '\0';
              bVar23 = (char)(uVar64 >> 0x28) < '\0';
              bVar24 = (char)(uVar64 >> 0x30) < '\0';
              uVar73 = CONCAT17(-((longlong)uVar64 < 0),
                                CONCAT16(-bVar24,CONCAT15(-bVar23,CONCAT14(-bVar22,CONCAT13(-bVar21,
                                                  CONCAT12(-bVar20,CONCAT11(-bVar19,-bVar18)))))));
              uVar65 = uVar64 ^ uVar73;
              uVar66 = CONCAT17((char)(uVar65 >> 0x38) + ((longlong)uVar64 < 0),
                                CONCAT16((char)(uVar65 >> 0x30) + bVar24,
                                         CONCAT15((char)(uVar65 >> 0x28) + bVar23,
                                                  CONCAT14((char)(uVar65 >> 0x20) + bVar22,
                                                           CONCAT13((char)(uVar65 >> 0x18) + bVar21,
                                                                    CONCAT12((char)(uVar65 >> 0x10)
                                                                             + bVar20,CONCAT11((char
                                                  )(uVar65 >> 8) + bVar19,(char)uVar65 + bVar18)))))
                                        ));
              uVar63 = paddusb(CONCAT17((char)((ulonglong)uVar75 >> 0x38) * -2 + -1,
                                        CONCAT16((char)((ulonglong)uVar75 >> 0x30) * -2 + -1,
                                                 CONCAT15((char)((ulonglong)uVar75 >> 0x28) * -2 +
                                                          -1,CONCAT14((char)((ulonglong)uVar75 >>
                                                                            0x20) * -2 + -1,
                                                                      CONCAT13((char)((ulonglong)
                                                                                      uVar75 >> 0x18
                                                                                     ) * -2 + -1,
                                                                               CONCAT12((char)((
                                                  ulonglong)uVar75 >> 0x10) * -2 + -1,
                                                  CONCAT11((char)((ulonglong)uVar75 >> 8) * -2 + -1,
                                                           (char)uVar75 * -2 + -1))))))),uVar66);
              uVar66 = paddusb(uVar66,uVar63);
              uVar64 = psubusb(uVar66,uVar63);
              uVar66 = paddusb(CONCAT17((bVar62 != 0) * (uVar61 < 0x100) * bVar62 - (0xff < uVar61),
                                        CONCAT16((bVar60 != 0) * (uVar58 < 0x100) * bVar60 -
                                                 (0xff < uVar58),
                                                 CONCAT15((bVar59 != 0) * (uVar56 < 0x100) * bVar59
                                                          - (0xff < uVar56),
                                                          CONCAT14((bVar55 != 0) * (uVar57 < 0x100)
                                                                   * bVar55 - (0xff < uVar57),
                                                                   CONCAT13((uVar27 != 0) *
                                                                            (uVar27 < 0x100) *
                                                                            bVar50 - (0xff < uVar27)
                                                                            ,CONCAT12((uVar52 != 0)
                                                                                      * (uVar52 < 
                                                  0x100) * cVar49 - (0xff < uVar52),
                                                  CONCAT11((uVar46 != 0) * (uVar46 < 0x100) * bVar47
                                                           - (0xff < uVar46),
                                                           (bVar45 != 0) * (uVar51 < 0x100) * bVar45
                                                           - (0xff < uVar51)))))))),uVar64 & uVar73)
              ;
              uVar63 = psubusb(uVar4,uVar64 & uVar73);
              uVar66 = psubusb(uVar66,~uVar73 & uVar64);
              uVar63 = paddusb(uVar63,~uVar73 & uVar64);
              *(undefined8 *)((int)puVar34 + iVar7) = uVar66;
              *(undefined8 *)((int)puVar34 + iVar7 * 2) = uVar63;
            }
            if ((iVar35 + 1 < iVar2) && ((pbVar39[4] & 1) == 0)) {
              puVar1 = (undefined4 *)(iVar38 + 6);
              uVar43 = *puVar1;
              uVar11 = *(undefined4 *)((int)puVar1 + iVar7);
              iVar25 = iVar7 * 3;
              uVar12 = *(undefined4 *)((int)puVar1 + iVar7 * 2);
              puVar3 = puVar1 + iVar7;
              uVar13 = *(undefined4 *)((int)puVar1 + iVar25);
              uVar14 = *puVar3;
              uVar15 = *(undefined4 *)((int)puVar3 + iVar7);
              uVar16 = *(undefined4 *)((int)puVar3 + iVar7 * 2);
              uVar17 = *(undefined4 *)((int)puVar3 + iVar25);
              uVar48 = (undefined1)((uint)uVar11 >> 0x10);
              bVar47 = (byte)((uint)uVar11 >> 8);
              bVar45 = (byte)((uint)uVar43 >> 8);
              bVar55 = (byte)((uint)uVar13 >> 0x10);
              uVar53 = (undefined1)((uint)uVar12 >> 0x10);
              bVar50 = (byte)((uint)uVar13 >> 8);
              cVar49 = (char)((uint)uVar12 >> 8);
              uVar46 = (ushort)bVar45;
              uVar57 = (ushort)(CONCAT15(uVar48,CONCAT14((char)((uint)uVar43 >> 0x10),uVar43)) >>
                               0x20);
              uVar54 = CONCAT22((short)(CONCAT15(bVar55,CONCAT14(uVar53,uVar12)) >> 0x20),uVar57);
              uVar72 = (undefined1)((uint)uVar15 >> 0x18);
              uVar31 = CONCAT11(uVar72,(char)((uint)uVar14 >> 0x18));
              uVar71 = (undefined1)((uint)uVar15 >> 0x10);
              bVar60 = (byte)((uint)uVar15 >> 8);
              bVar59 = (byte)((uint)uVar14 >> 8);
              bVar78 = (byte)((uint)uVar17 >> 0x10);
              bVar74 = (byte)((uint)uVar16 >> 0x10);
              bVar77 = (byte)((uint)uVar17 >> 8);
              bVar62 = (byte)((uint)uVar16 >> 8);
              uVar61 = (ushort)bVar62;
              uVar58 = (ushort)bVar59;
              uVar42 = (undefined2)
                       (CONCAT35(CONCAT21(uVar31,uVar71),
                                 CONCAT14((char)((uint)uVar14 >> 0x10),uVar14)) >> 0x20);
              uVar28 = (ushort)(((uint7)(byte)uVar13 << 0x30) >> 0x28);
              uVar26 = (ushort)(((uint7)(byte)((uint)uVar13 >> 0x18) << 0x30) >> 0x28);
              uVar69 = CONCAT12(uVar72,uVar31) & 0xff00ff;
              uVar27 = (ushort)(((uint7)bVar50 << 0x30) >> 0x28);
              uVar29 = (ushort)bVar47;
              uVar30 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)bVar55 << 0x30) >> 0x28),
                                                       CONCAT14(uVar53,uVar54)) >> 0x20),uVar54) >>
                             0x18);
              uVar68 = (uint5)uVar30 & 0xffff00ff00;
              uVar70 = CONCAT12(uVar71,uVar42) & 0xff00ff;
              uVar51 = (ushort)CONCAT21(uVar27,cVar49);
              uVar27 = uVar27 >> 8;
              uVar52 = (ushort)bVar60;
              uVar56 = (ushort)bVar77;
              uVar75 = psllw(0x1000100010001,2);
              uVar66 = *param_2;
              sVar79 = (short)((ulonglong)uVar75 >> 0x10);
              sVar80 = (short)((ulonglong)uVar75 >> 0x20);
              sVar81 = (short)((ulonglong)uVar75 >> 0x30);
              uVar63 = psraw(CONCAT26((((short)(uVar68 >> 0x18) - uVar27) * 3 +
                                      ((uVar28 >> 8) - (uVar26 >> 8))) - sVar81,
                                      CONCAT24((((short)(uVar68 >> 8) - uVar51) * 3 +
                                               ((short)CONCAT21(uVar28,(char)uVar12) -
                                               (short)CONCAT21(uVar26,(char)((uint)uVar12 >> 0x18)))
                                               ) - sVar80,
                                               CONCAT22(((((ushort)(CONCAT43(uVar30,CONCAT12(uVar48,
                                                  uVar57)) >> 0x10) & 0xff) - uVar29) * 3 +
                                                  ((ushort)(byte)uVar11 -
                                                  (ushort)(byte)((uint)uVar11 >> 0x18))) - sVar79,
                                                  (((uVar57 & 0xff) - uVar46) * 3 +
                                                  ((ushort)(byte)uVar43 -
                                                  (ushort)(byte)((uint)uVar43 >> 0x18))) -
                                                  (short)uVar75))),3);
              uVar75 = psraw(CONCAT26(((bVar78 - uVar56) * 3 +
                                      ((ushort)(byte)uVar17 - (ushort)(byte)((uint)uVar17 >> 0x18)))
                                      - sVar81,CONCAT24(((bVar74 - uVar61) * 3 +
                                                        ((ushort)(byte)uVar16 -
                                                        (ushort)(byte)((uint)uVar16 >> 0x18))) -
                                                        sVar80,CONCAT22((((byte)(uVar70 >> 0x10) -
                                                                         uVar52) * 3 +
                                                                        ((ushort)(byte)uVar15 -
                                                                        (ushort)(byte)(uVar69 >>
                                                                                      0x10))) -
                                                                        sVar79,(((short)uVar70 -
                                                                                uVar58) * 3 +
                                                                               ((ushort)(byte)uVar14
                                                                               - (short)uVar69)) -
                                                                               (short)uVar75))),3);
              uVar64 = packsswb(uVar63,uVar75);
              uVar64 = uVar64 ^ 0xffffffffffffffff;
              bVar18 = (char)uVar64 < '\0';
              bVar19 = (char)(uVar64 >> 8) < '\0';
              bVar20 = (char)(uVar64 >> 0x10) < '\0';
              bVar21 = (char)(uVar64 >> 0x18) < '\0';
              bVar22 = (char)(uVar64 >> 0x20) < '\0';
              bVar23 = (char)(uVar64 >> 0x28) < '\0';
              bVar24 = (char)(uVar64 >> 0x30) < '\0';
              uVar73 = CONCAT17(-((longlong)uVar64 < 0),
                                CONCAT16(-bVar24,CONCAT15(-bVar23,CONCAT14(-bVar22,CONCAT13(-bVar21,
                                                  CONCAT12(-bVar20,CONCAT11(-bVar19,-bVar18)))))));
              uVar65 = uVar64 ^ uVar73;
              uVar63 = CONCAT17((char)(uVar65 >> 0x38) + ((longlong)uVar64 < 0),
                                CONCAT16((char)(uVar65 >> 0x30) + bVar24,
                                         CONCAT15((char)(uVar65 >> 0x28) + bVar23,
                                                  CONCAT14((char)(uVar65 >> 0x20) + bVar22,
                                                           CONCAT13((char)(uVar65 >> 0x18) + bVar21,
                                                                    CONCAT12((char)(uVar65 >> 0x10)
                                                                             + bVar20,CONCAT11((char
                                                  )(uVar65 >> 8) + bVar19,(char)uVar65 + bVar18)))))
                                        ));
              uVar75 = paddusb(CONCAT17((char)((ulonglong)uVar66 >> 0x38) * -2 + -1,
                                        CONCAT16((char)((ulonglong)uVar66 >> 0x30) * -2 + -1,
                                                 CONCAT15((char)((ulonglong)uVar66 >> 0x28) * -2 +
                                                          -1,CONCAT14((char)((ulonglong)uVar66 >>
                                                                            0x20) * -2 + -1,
                                                                      CONCAT13((char)((ulonglong)
                                                                                      uVar66 >> 0x18
                                                                                     ) * -2 + -1,
                                                                               CONCAT12((char)((
                                                  ulonglong)uVar66 >> 0x10) * -2 + -1,
                                                  CONCAT11((char)((ulonglong)uVar66 >> 8) * -2 + -1,
                                                           (char)uVar66 * -2 + -1))))))),uVar63);
              uVar66 = paddusb(uVar63,uVar75);
              uVar64 = psubusb(uVar66,uVar75);
              uVar66 = paddusb(CONCAT17((uVar56 != 0) * (uVar56 < 0x100) * bVar77 - (0xff < uVar56),
                                        CONCAT16((bVar62 != 0) * (uVar61 < 0x100) * bVar62 -
                                                 (0xff < uVar61),
                                                 CONCAT15((uVar52 != 0) * (uVar52 < 0x100) * bVar60
                                                          - (0xff < uVar52),
                                                          CONCAT14((uVar58 != 0) * (uVar58 < 0x100)
                                                                   * bVar59 - (0xff < uVar58),
                                                                   CONCAT13((uVar27 != 0) *
                                                                            (uVar27 < 0x100) *
                                                                            bVar50 - (0xff < uVar27)
                                                                            ,CONCAT12((uVar51 != 0)
                                                                                      * (uVar51 < 
                                                  0x100) * cVar49 - (0xff < uVar51),
                                                  CONCAT11((uVar29 != 0) * (uVar29 < 0x100) * bVar47
                                                           - (0xff < uVar29),
                                                           (bVar45 != 0) * (uVar46 < 0x100) * bVar45
                                                           - (0xff < uVar46)))))))),uVar64 & uVar73)
              ;
              uVar63 = psubusb(CONCAT44(CONCAT22((short)(CONCAT15(bVar78,CONCAT14(bVar74,uVar16)) >>
                                                        0x20),uVar42),uVar54),uVar64 & uVar73);
              uVar66 = psubusb(uVar66,~uVar73 & uVar64);
              uVar63 = paddusb(uVar63,~uVar73 & uVar64);
              uVar31 = CONCAT11((char)((ulonglong)uVar63 >> 0x18),(char)((ulonglong)uVar66 >> 0x18))
              ;
              uVar42 = CONCAT11((char)((ulonglong)uVar63 >> 0x20),(char)((ulonglong)uVar66 >> 0x20))
              ;
              uVar43 = CONCAT13((char)((ulonglong)uVar63 >> 0x28),
                                CONCAT12((char)((ulonglong)uVar66 >> 0x28),uVar42));
              uVar44 = CONCAT15((char)((ulonglong)uVar63 >> 0x30),
                                CONCAT14((char)((ulonglong)uVar66 >> 0x30),uVar43));
              *(ushort *)(iVar38 + 7) = CONCAT11((char)uVar63,(char)uVar66);
              *(short *)(iVar38 + 7 + iVar7) =
                   (short)CONCAT51((int5)((ulonglong)uVar63 >> 8),(char)((ulonglong)uVar66 >> 8));
              *(short *)(iVar38 + 7 + iVar7 * 2) =
                   (short)CONCAT31(CONCAT21(uVar31,(char)((ulonglong)uVar63 >> 0x10)),
                                   (char)((ulonglong)uVar66 >> 0x10));
              *(undefined2 *)(iVar38 + 7 + iVar25) = uVar31;
              *(undefined2 *)((int)puVar1 + iVar7 * 4 + 1) = uVar42;
              *(short *)((int)puVar1 + iVar7 * 5 + 1) = (short)((uint)uVar43 >> 0x10);
              *(short *)((int)puVar1 + iVar7 * 6 + 1) = (short)((uint6)uVar44 >> 0x20);
              *(short *)((int)puVar1 + iVar7 * 7 + 1) =
                   (short)(CONCAT17((char)((ulonglong)uVar63 >> 0x38),
                                    CONCAT16((char)((ulonglong)uVar66 >> 0x38),uVar44)) >> 0x30);
            }
            if ((iVar35 + iVar5 < iVar32 + iVar6) && ((*pbVar36 & 1) == 0)) {
              puVar34 = (undefined8 *)(iVar38 + iVar7 * 6);
              uVar66 = *puVar34;
              uVar63 = *(undefined8 *)((int)puVar34 + iVar7 * 3);
              uVar75 = *(undefined8 *)((int)puVar34 + iVar7);
              uVar4 = *(undefined8 *)((int)puVar34 + iVar7 * 2);
              uVar29 = (ushort)(((uint7)(byte)((ulonglong)uVar66 >> 0x18) << 0x30) >> 0x28);
              uVar26 = (ushort)(((uint7)(byte)((ulonglong)uVar63 >> 0x18) << 0x30) >> 0x28);
              bVar50 = (byte)((ulonglong)uVar75 >> 0x18);
              uVar27 = (ushort)(((uint7)bVar50 << 0x30) >> 0x28);
              cVar49 = (char)((ulonglong)uVar75 >> 0x10);
              bVar47 = (byte)((ulonglong)uVar75 >> 8);
              uVar46 = (ushort)bVar47;
              bVar45 = (byte)uVar75;
              uVar51 = (ushort)bVar45;
              bVar55 = (byte)((ulonglong)uVar75 >> 0x20);
              uVar57 = (ushort)bVar55;
              bVar59 = (byte)((ulonglong)uVar75 >> 0x28);
              bVar60 = (byte)((ulonglong)uVar75 >> 0x30);
              bVar62 = (byte)((ulonglong)uVar75 >> 0x38);
              uVar28 = (ushort)(((uint7)(byte)((ulonglong)uVar4 >> 0x18) << 0x30) >> 0x28);
              uVar52 = (ushort)CONCAT21(uVar27,cVar49);
              uVar27 = uVar27 >> 8;
              uVar56 = (ushort)bVar59;
              uVar58 = (ushort)bVar60;
              uVar61 = (ushort)bVar62;
              uVar76 = psllw(0x1000100010001,2);
              uVar75 = *param_2;
              sVar79 = (short)((ulonglong)uVar76 >> 0x10);
              sVar80 = (short)((ulonglong)uVar76 >> 0x20);
              sVar81 = (short)((ulonglong)uVar76 >> 0x30);
              uVar67 = psraw(CONCAT26((((uVar28 >> 8) - uVar27) * 3 +
                                      ((uVar29 >> 8) - (uVar26 >> 8))) - sVar81,
                                      CONCAT24((((short)CONCAT21(uVar28,(char)((ulonglong)uVar4 >>
                                                                              0x10)) - uVar52) * 3 +
                                               ((short)CONCAT21(uVar29,(char)((ulonglong)uVar66 >>
                                                                             0x10)) -
                                               (short)CONCAT21(uVar26,(char)((ulonglong)uVar63 >>
                                                                            0x10)))) - sVar80,
                                               CONCAT22((((byte)((ulonglong)uVar4 >> 8) - uVar46) *
                                                         3 + ((ushort)(byte)((ulonglong)uVar66 >> 8)
                                                             - (ushort)(byte)((ulonglong)uVar63 >> 8
                                                                             ))) - sVar79,
                                                        ((((ushort)uVar4 & 0xff) - uVar51) * 3 +
                                                        ((ushort)(byte)uVar66 -
                                                        ((ushort)uVar63 & 0xff))) - (short)uVar76)))
                             ,3);
              uVar66 = psraw(CONCAT26((((byte)((ulonglong)uVar4 >> 0x38) - uVar61) * 3 +
                                      ((ushort)(byte)((ulonglong)uVar66 >> 0x38) -
                                      (ushort)(byte)((ulonglong)uVar63 >> 0x38))) - sVar81,
                                      CONCAT24((((byte)((ulonglong)uVar4 >> 0x30) - uVar58) * 3 +
                                               ((ushort)(byte)((ulonglong)uVar66 >> 0x30) -
                                               (ushort)(byte)((ulonglong)uVar63 >> 0x30))) - sVar80,
                                               CONCAT22((((byte)((ulonglong)uVar4 >> 0x28) - uVar56)
                                                         * 3 + ((ushort)(byte)((ulonglong)uVar66 >>
                                                                              0x28) -
                                                               (ushort)(byte)((ulonglong)uVar63 >>
                                                                             0x28))) - sVar79,
                                                        (((byte)((ulonglong)uVar4 >> 0x20) - uVar57)
                                                         * 3 + ((ushort)(byte)((ulonglong)uVar66 >>
                                                                              0x20) -
                                                               (ushort)(byte)((ulonglong)uVar63 >>
                                                                             0x20))) - (short)uVar76
                                                       ))),3);
              uVar64 = packsswb(uVar67,uVar66);
              uVar64 = uVar64 ^ 0xffffffffffffffff;
              bVar18 = (char)uVar64 < '\0';
              bVar19 = (char)(uVar64 >> 8) < '\0';
              bVar20 = (char)(uVar64 >> 0x10) < '\0';
              bVar21 = (char)(uVar64 >> 0x18) < '\0';
              bVar22 = (char)(uVar64 >> 0x20) < '\0';
              bVar23 = (char)(uVar64 >> 0x28) < '\0';
              bVar24 = (char)(uVar64 >> 0x30) < '\0';
              uVar73 = CONCAT17(-((longlong)uVar64 < 0),
                                CONCAT16(-bVar24,CONCAT15(-bVar23,CONCAT14(-bVar22,CONCAT13(-bVar21,
                                                  CONCAT12(-bVar20,CONCAT11(-bVar19,-bVar18)))))));
              uVar65 = uVar64 ^ uVar73;
              uVar66 = CONCAT17((char)(uVar65 >> 0x38) + ((longlong)uVar64 < 0),
                                CONCAT16((char)(uVar65 >> 0x30) + bVar24,
                                         CONCAT15((char)(uVar65 >> 0x28) + bVar23,
                                                  CONCAT14((char)(uVar65 >> 0x20) + bVar22,
                                                           CONCAT13((char)(uVar65 >> 0x18) + bVar21,
                                                                    CONCAT12((char)(uVar65 >> 0x10)
                                                                             + bVar20,CONCAT11((char
                                                  )(uVar65 >> 8) + bVar19,(char)uVar65 + bVar18)))))
                                        ));
              uVar63 = paddusb(CONCAT17((char)((ulonglong)uVar75 >> 0x38) * -2 + -1,
                                        CONCAT16((char)((ulonglong)uVar75 >> 0x30) * -2 + -1,
                                                 CONCAT15((char)((ulonglong)uVar75 >> 0x28) * -2 +
                                                          -1,CONCAT14((char)((ulonglong)uVar75 >>
                                                                            0x20) * -2 + -1,
                                                                      CONCAT13((char)((ulonglong)
                                                                                      uVar75 >> 0x18
                                                                                     ) * -2 + -1,
                                                                               CONCAT12((char)((
                                                  ulonglong)uVar75 >> 0x10) * -2 + -1,
                                                  CONCAT11((char)((ulonglong)uVar75 >> 8) * -2 + -1,
                                                           (char)uVar75 * -2 + -1))))))),uVar66);
              uVar66 = paddusb(uVar66,uVar63);
              uVar64 = psubusb(uVar66,uVar63);
              uVar66 = paddusb(CONCAT17((bVar62 != 0) * (uVar61 < 0x100) * bVar62 - (0xff < uVar61),
                                        CONCAT16((bVar60 != 0) * (uVar58 < 0x100) * bVar60 -
                                                 (0xff < uVar58),
                                                 CONCAT15((bVar59 != 0) * (uVar56 < 0x100) * bVar59
                                                          - (0xff < uVar56),
                                                          CONCAT14((bVar55 != 0) * (uVar57 < 0x100)
                                                                   * bVar55 - (0xff < uVar57),
                                                                   CONCAT13((uVar27 != 0) *
                                                                            (uVar27 < 0x100) *
                                                                            bVar50 - (0xff < uVar27)
                                                                            ,CONCAT12((uVar52 != 0)
                                                                                      * (uVar52 < 
                                                  0x100) * cVar49 - (0xff < uVar52),
                                                  CONCAT11((uVar46 != 0) * (uVar46 < 0x100) * bVar47
                                                           - (0xff < uVar46),
                                                           (bVar45 != 0) * (uVar51 < 0x100) * bVar45
                                                           - (0xff < uVar51)))))))),uVar64 & uVar73)
              ;
              uVar63 = psubusb(uVar4,uVar64 & uVar73);
              uVar66 = psubusb(uVar66,~uVar73 & uVar64);
              uVar63 = paddusb(uVar63,~uVar73 & uVar64);
              *(undefined8 *)((int)puVar34 + iVar7) = uVar66;
              *(undefined8 *)((int)puVar34 + iVar7 * 2) = uVar63;
            }
          }
          iVar35 = iVar35 + 1;
          pbVar39 = pbVar39 + 4;
          pbVar36 = pbVar36 + 4;
        } while (iVar35 < iVar2);
      }
      pbVar37 = pbVar37 + iVar5 * 4;
      pbVar40 = pbVar40 + iVar5 * 4;
      iVar41 = iVar2;
    } while (iVar2 < iVar33);
  }
  return;
}

