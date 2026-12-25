/* Static decompiler output; not original source. Address 0x00ab2d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ab2d80(uint *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  uint5 uVar35;
  uint5 uVar36;
  undefined1 auVar37 [13];
  undefined1 auVar38 [13];
  undefined1 auVar39 [13];
  undefined1 auVar40 [13];
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  undefined4 uVar49;
  uint *puVar50;
  int iVar51;
  int in_EDX;
  byte *pbVar52;
  byte *pbVar53;
  uint uVar54;
  uint uVar55;
  char unaff_BL;
  byte bVar56;
  int iVar57;
  int unaff_ESI;
  uint uVar58;
  undefined4 *unaff_EDI;
  uint *puVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  
  switch(param_3) {
  case 0:
    break;
  case 1:
    uVar54 = *(uint *)(in_EDX + 4);
    uVar58 = *(byte *)(in_EDX + 0xb) + 7 >> 3;
    uVar55 = uVar54 - uVar58;
    pbVar52 = (byte *)(uVar58 + (int)param_1);
    if (uVar58 < uVar54) {
      if ((0x3f < uVar55) &&
         (((byte *)((int)param_1 + (uVar54 - 1)) < pbVar52 + uVar58 ||
          (pbVar52 + (uVar54 - 1) < pbVar52)))) {
        do {
          uVar58 = uVar58 + 0x40;
          bVar1 = *(byte *)((int)param_1 + 1);
          bVar13 = *(byte *)((int)param_1 + 2);
          bVar56 = *(byte *)((int)param_1 + 3);
          uVar2 = param_1[1];
          bVar14 = *(byte *)((int)param_1 + 5);
          bVar15 = *(byte *)((int)param_1 + 6);
          bVar16 = *(byte *)((int)param_1 + 7);
          uVar3 = param_1[2];
          bVar17 = *(byte *)((int)param_1 + 9);
          bVar18 = *(byte *)((int)param_1 + 10);
          bVar19 = *(byte *)((int)param_1 + 0xb);
          uVar41 = param_1[3];
          bVar20 = *(byte *)((int)param_1 + 0xd);
          bVar21 = *(byte *)((int)param_1 + 0xe);
          bVar22 = *(byte *)((int)param_1 + 0xf);
          *pbVar52 = (byte)*param_1 + *pbVar52;
          pbVar52[1] = bVar1 + pbVar52[1];
          pbVar52[2] = bVar13 + pbVar52[2];
          pbVar52[3] = bVar56 + pbVar52[3];
          pbVar52[4] = (byte)uVar2 + pbVar52[4];
          pbVar52[5] = bVar14 + pbVar52[5];
          pbVar52[6] = bVar15 + pbVar52[6];
          pbVar52[7] = bVar16 + pbVar52[7];
          pbVar52[8] = (byte)uVar3 + pbVar52[8];
          pbVar52[9] = bVar17 + pbVar52[9];
          pbVar52[10] = bVar18 + pbVar52[10];
          pbVar52[0xb] = bVar19 + pbVar52[0xb];
          pbVar52[0xc] = (byte)uVar41 + pbVar52[0xc];
          pbVar52[0xd] = bVar20 + pbVar52[0xd];
          pbVar52[0xe] = bVar21 + pbVar52[0xe];
          pbVar52[0xf] = bVar22 + pbVar52[0xf];
          bVar1 = *(byte *)((int)param_1 + 0x11);
          bVar13 = *(byte *)((int)param_1 + 0x12);
          bVar56 = *(byte *)((int)param_1 + 0x13);
          uVar2 = param_1[5];
          bVar14 = *(byte *)((int)param_1 + 0x15);
          bVar15 = *(byte *)((int)param_1 + 0x16);
          bVar16 = *(byte *)((int)param_1 + 0x17);
          uVar3 = param_1[6];
          bVar17 = *(byte *)((int)param_1 + 0x19);
          bVar18 = *(byte *)((int)param_1 + 0x1a);
          bVar19 = *(byte *)((int)param_1 + 0x1b);
          uVar41 = param_1[7];
          bVar20 = *(byte *)((int)param_1 + 0x1d);
          bVar21 = *(byte *)((int)param_1 + 0x1e);
          bVar22 = *(byte *)((int)param_1 + 0x1f);
          pbVar52[0x10] = (byte)param_1[4] + pbVar52[0x10];
          pbVar52[0x11] = bVar1 + pbVar52[0x11];
          pbVar52[0x12] = bVar13 + pbVar52[0x12];
          pbVar52[0x13] = bVar56 + pbVar52[0x13];
          pbVar52[0x14] = (byte)uVar2 + pbVar52[0x14];
          pbVar52[0x15] = bVar14 + pbVar52[0x15];
          pbVar52[0x16] = bVar15 + pbVar52[0x16];
          pbVar52[0x17] = bVar16 + pbVar52[0x17];
          pbVar52[0x18] = (byte)uVar3 + pbVar52[0x18];
          pbVar52[0x19] = bVar17 + pbVar52[0x19];
          pbVar52[0x1a] = bVar18 + pbVar52[0x1a];
          pbVar52[0x1b] = bVar19 + pbVar52[0x1b];
          pbVar52[0x1c] = (byte)uVar41 + pbVar52[0x1c];
          pbVar52[0x1d] = bVar20 + pbVar52[0x1d];
          pbVar52[0x1e] = bVar21 + pbVar52[0x1e];
          pbVar52[0x1f] = bVar22 + pbVar52[0x1f];
          bVar1 = *(byte *)((int)param_1 + 0x21);
          bVar13 = *(byte *)((int)param_1 + 0x22);
          bVar56 = *(byte *)((int)param_1 + 0x23);
          uVar2 = param_1[9];
          bVar14 = *(byte *)((int)param_1 + 0x25);
          bVar15 = *(byte *)((int)param_1 + 0x26);
          bVar16 = *(byte *)((int)param_1 + 0x27);
          uVar3 = param_1[10];
          bVar17 = *(byte *)((int)param_1 + 0x29);
          bVar18 = *(byte *)((int)param_1 + 0x2a);
          bVar19 = *(byte *)((int)param_1 + 0x2b);
          uVar41 = param_1[0xb];
          bVar20 = *(byte *)((int)param_1 + 0x2d);
          bVar21 = *(byte *)((int)param_1 + 0x2e);
          bVar22 = *(byte *)((int)param_1 + 0x2f);
          pbVar52[0x20] = (byte)param_1[8] + pbVar52[0x20];
          pbVar52[0x21] = bVar1 + pbVar52[0x21];
          pbVar52[0x22] = bVar13 + pbVar52[0x22];
          pbVar52[0x23] = bVar56 + pbVar52[0x23];
          pbVar52[0x24] = (byte)uVar2 + pbVar52[0x24];
          pbVar52[0x25] = bVar14 + pbVar52[0x25];
          pbVar52[0x26] = bVar15 + pbVar52[0x26];
          pbVar52[0x27] = bVar16 + pbVar52[0x27];
          pbVar52[0x28] = (byte)uVar3 + pbVar52[0x28];
          pbVar52[0x29] = bVar17 + pbVar52[0x29];
          pbVar52[0x2a] = bVar18 + pbVar52[0x2a];
          pbVar52[0x2b] = bVar19 + pbVar52[0x2b];
          pbVar52[0x2c] = (byte)uVar41 + pbVar52[0x2c];
          pbVar52[0x2d] = bVar20 + pbVar52[0x2d];
          pbVar52[0x2e] = bVar21 + pbVar52[0x2e];
          pbVar52[0x2f] = bVar22 + pbVar52[0x2f];
          puVar59 = param_1 + 0xc;
          bVar1 = *(byte *)((int)param_1 + 0x31);
          bVar13 = *(byte *)((int)param_1 + 0x32);
          bVar56 = *(byte *)((int)param_1 + 0x33);
          uVar2 = param_1[0xd];
          bVar14 = *(byte *)((int)param_1 + 0x35);
          bVar15 = *(byte *)((int)param_1 + 0x36);
          bVar16 = *(byte *)((int)param_1 + 0x37);
          uVar3 = param_1[0xe];
          bVar17 = *(byte *)((int)param_1 + 0x39);
          bVar18 = *(byte *)((int)param_1 + 0x3a);
          bVar19 = *(byte *)((int)param_1 + 0x3b);
          uVar41 = param_1[0xf];
          bVar20 = *(byte *)((int)param_1 + 0x3d);
          bVar21 = *(byte *)((int)param_1 + 0x3e);
          bVar22 = *(byte *)((int)param_1 + 0x3f);
          param_1 = param_1 + 0x10;
          pbVar52[0x30] = (byte)*puVar59 + pbVar52[0x30];
          pbVar52[0x31] = bVar1 + pbVar52[0x31];
          pbVar52[0x32] = bVar13 + pbVar52[0x32];
          pbVar52[0x33] = bVar56 + pbVar52[0x33];
          pbVar52[0x34] = (byte)uVar2 + pbVar52[0x34];
          pbVar52[0x35] = bVar14 + pbVar52[0x35];
          pbVar52[0x36] = bVar15 + pbVar52[0x36];
          pbVar52[0x37] = bVar16 + pbVar52[0x37];
          pbVar52[0x38] = (byte)uVar3 + pbVar52[0x38];
          pbVar52[0x39] = bVar17 + pbVar52[0x39];
          pbVar52[0x3a] = bVar18 + pbVar52[0x3a];
          pbVar52[0x3b] = bVar19 + pbVar52[0x3b];
          pbVar52[0x3c] = (byte)uVar41 + pbVar52[0x3c];
          pbVar52[0x3d] = bVar20 + pbVar52[0x3d];
          pbVar52[0x3e] = bVar21 + pbVar52[0x3e];
          pbVar52[0x3f] = bVar22 + pbVar52[0x3f];
          pbVar52 = pbVar52 + 0x40;
        } while (uVar58 < uVar54 - (uVar55 & 0x3f));
        if (uVar54 <= uVar58) {
          return;
        }
      }
      iVar51 = uVar54 - uVar58;
      pbVar53 = pbVar52;
      do {
        *pbVar53 = *pbVar53 + pbVar53[(int)param_1 - (int)pbVar52];
        iVar51 = iVar51 + -1;
        pbVar53 = pbVar53 + 1;
      } while (iVar51 != 0);
    }
    break;
  case 2:
    uVar54 = *(uint *)(in_EDX + 4);
    uVar55 = 0;
    if (uVar54 != 0) {
      if ((0x3f < uVar54) &&
         (((uint *)((int)param_2 + (uVar54 - 1)) < param_1 ||
          ((uint *)((int)param_1 + (uVar54 - 1)) < param_2)))) {
        do {
          uVar55 = uVar55 + 0x40;
          bVar1 = *(byte *)((int)param_2 + 1);
          bVar13 = *(byte *)((int)param_2 + 2);
          bVar56 = *(byte *)((int)param_2 + 3);
          uVar58 = param_2[1];
          bVar14 = *(byte *)((int)param_2 + 5);
          bVar15 = *(byte *)((int)param_2 + 6);
          bVar16 = *(byte *)((int)param_2 + 7);
          uVar2 = param_2[2];
          bVar17 = *(byte *)((int)param_2 + 9);
          bVar18 = *(byte *)((int)param_2 + 10);
          bVar19 = *(byte *)((int)param_2 + 0xb);
          uVar3 = param_2[3];
          bVar20 = *(byte *)((int)param_2 + 0xd);
          bVar21 = *(byte *)((int)param_2 + 0xe);
          bVar22 = *(byte *)((int)param_2 + 0xf);
          uVar41 = param_2[4];
          bVar23 = *(byte *)((int)param_2 + 0x11);
          bVar24 = *(byte *)((int)param_2 + 0x12);
          bVar25 = *(byte *)((int)param_2 + 0x13);
          uVar42 = param_2[5];
          bVar26 = *(byte *)((int)param_2 + 0x15);
          bVar27 = *(byte *)((int)param_2 + 0x16);
          bVar28 = *(byte *)((int)param_2 + 0x17);
          uVar43 = param_2[6];
          bVar29 = *(byte *)((int)param_2 + 0x19);
          bVar30 = *(byte *)((int)param_2 + 0x1a);
          bVar31 = *(byte *)((int)param_2 + 0x1b);
          uVar44 = param_2[7];
          bVar32 = *(byte *)((int)param_2 + 0x1d);
          bVar33 = *(byte *)((int)param_2 + 0x1e);
          bVar34 = *(byte *)((int)param_2 + 0x1f);
          *(byte *)param_1 = (byte)*param_1 + (byte)*param_2;
          *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) + bVar1;
          *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) + bVar13;
          *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) + bVar56;
          *(byte *)(param_1 + 1) = (byte)param_1[1] + (byte)uVar58;
          *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) + bVar14;
          *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) + bVar15;
          *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) + bVar16;
          *(byte *)(param_1 + 2) = (byte)param_1[2] + (byte)uVar2;
          *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) + bVar17;
          *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) + bVar18;
          *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 0xb) + bVar19;
          *(byte *)(param_1 + 3) = (byte)param_1[3] + (byte)uVar3;
          *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) + bVar20;
          *(byte *)((int)param_1 + 0xe) = *(byte *)((int)param_1 + 0xe) + bVar21;
          *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) + bVar22;
          uVar58 = param_2[8];
          bVar1 = *(byte *)((int)param_2 + 0x21);
          bVar13 = *(byte *)((int)param_2 + 0x22);
          bVar56 = *(byte *)((int)param_2 + 0x23);
          uVar2 = param_2[9];
          bVar14 = *(byte *)((int)param_2 + 0x25);
          bVar15 = *(byte *)((int)param_2 + 0x26);
          bVar16 = *(byte *)((int)param_2 + 0x27);
          uVar3 = param_2[10];
          bVar17 = *(byte *)((int)param_2 + 0x29);
          bVar18 = *(byte *)((int)param_2 + 0x2a);
          bVar19 = *(byte *)((int)param_2 + 0x2b);
          uVar45 = param_2[0xb];
          bVar20 = *(byte *)((int)param_2 + 0x2d);
          bVar21 = *(byte *)((int)param_2 + 0x2e);
          bVar22 = *(byte *)((int)param_2 + 0x2f);
          *(byte *)(param_1 + 4) = (byte)param_1[4] + (byte)uVar41;
          *(byte *)((int)param_1 + 0x11) = *(byte *)((int)param_1 + 0x11) + bVar23;
          *(byte *)((int)param_1 + 0x12) = *(byte *)((int)param_1 + 0x12) + bVar24;
          *(byte *)((int)param_1 + 0x13) = *(byte *)((int)param_1 + 0x13) + bVar25;
          *(byte *)(param_1 + 5) = (byte)param_1[5] + (byte)uVar42;
          *(byte *)((int)param_1 + 0x15) = *(byte *)((int)param_1 + 0x15) + bVar26;
          *(byte *)((int)param_1 + 0x16) = *(byte *)((int)param_1 + 0x16) + bVar27;
          *(byte *)((int)param_1 + 0x17) = *(byte *)((int)param_1 + 0x17) + bVar28;
          *(byte *)(param_1 + 6) = (byte)param_1[6] + (byte)uVar43;
          *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) + bVar29;
          *(byte *)((int)param_1 + 0x1a) = *(byte *)((int)param_1 + 0x1a) + bVar30;
          *(byte *)((int)param_1 + 0x1b) = *(byte *)((int)param_1 + 0x1b) + bVar31;
          *(byte *)(param_1 + 7) = (byte)param_1[7] + (byte)uVar44;
          *(byte *)((int)param_1 + 0x1d) = *(byte *)((int)param_1 + 0x1d) + bVar32;
          *(byte *)((int)param_1 + 0x1e) = *(byte *)((int)param_1 + 0x1e) + bVar33;
          *(byte *)((int)param_1 + 0x1f) = *(byte *)((int)param_1 + 0x1f) + bVar34;
          uVar41 = param_2[0xc];
          bVar23 = *(byte *)((int)param_2 + 0x31);
          bVar24 = *(byte *)((int)param_2 + 0x32);
          bVar25 = *(byte *)((int)param_2 + 0x33);
          uVar42 = param_2[0xd];
          bVar26 = *(byte *)((int)param_2 + 0x35);
          bVar27 = *(byte *)((int)param_2 + 0x36);
          bVar28 = *(byte *)((int)param_2 + 0x37);
          uVar43 = param_2[0xe];
          bVar29 = *(byte *)((int)param_2 + 0x39);
          bVar30 = *(byte *)((int)param_2 + 0x3a);
          bVar31 = *(byte *)((int)param_2 + 0x3b);
          uVar44 = param_2[0xf];
          bVar32 = *(byte *)((int)param_2 + 0x3d);
          bVar33 = *(byte *)((int)param_2 + 0x3e);
          bVar34 = *(byte *)((int)param_2 + 0x3f);
          param_2 = param_2 + 0x10;
          *(byte *)(param_1 + 8) = (byte)param_1[8] + (byte)uVar58;
          *(byte *)((int)param_1 + 0x21) = *(byte *)((int)param_1 + 0x21) + bVar1;
          *(byte *)((int)param_1 + 0x22) = *(byte *)((int)param_1 + 0x22) + bVar13;
          *(byte *)((int)param_1 + 0x23) = *(byte *)((int)param_1 + 0x23) + bVar56;
          *(byte *)(param_1 + 9) = (byte)param_1[9] + (byte)uVar2;
          *(byte *)((int)param_1 + 0x25) = *(byte *)((int)param_1 + 0x25) + bVar14;
          *(byte *)((int)param_1 + 0x26) = *(byte *)((int)param_1 + 0x26) + bVar15;
          *(byte *)((int)param_1 + 0x27) = *(byte *)((int)param_1 + 0x27) + bVar16;
          *(byte *)(param_1 + 10) = (byte)param_1[10] + (byte)uVar3;
          *(byte *)((int)param_1 + 0x29) = *(byte *)((int)param_1 + 0x29) + bVar17;
          *(byte *)((int)param_1 + 0x2a) = *(byte *)((int)param_1 + 0x2a) + bVar18;
          *(byte *)((int)param_1 + 0x2b) = *(byte *)((int)param_1 + 0x2b) + bVar19;
          *(byte *)(param_1 + 0xb) = (byte)param_1[0xb] + (byte)uVar45;
          *(byte *)((int)param_1 + 0x2d) = *(byte *)((int)param_1 + 0x2d) + bVar20;
          *(byte *)((int)param_1 + 0x2e) = *(byte *)((int)param_1 + 0x2e) + bVar21;
          *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) + bVar22;
          *(byte *)(param_1 + 0xc) = (byte)uVar41 + (byte)param_1[0xc];
          *(byte *)((int)param_1 + 0x31) = bVar23 + *(byte *)((int)param_1 + 0x31);
          *(byte *)((int)param_1 + 0x32) = bVar24 + *(byte *)((int)param_1 + 0x32);
          *(byte *)((int)param_1 + 0x33) = bVar25 + *(byte *)((int)param_1 + 0x33);
          *(byte *)(param_1 + 0xd) = (byte)uVar42 + (byte)param_1[0xd];
          *(byte *)((int)param_1 + 0x35) = bVar26 + *(byte *)((int)param_1 + 0x35);
          *(byte *)((int)param_1 + 0x36) = bVar27 + *(byte *)((int)param_1 + 0x36);
          *(byte *)((int)param_1 + 0x37) = bVar28 + *(byte *)((int)param_1 + 0x37);
          *(byte *)(param_1 + 0xe) = (byte)uVar43 + (byte)param_1[0xe];
          *(byte *)((int)param_1 + 0x39) = bVar29 + *(byte *)((int)param_1 + 0x39);
          *(byte *)((int)param_1 + 0x3a) = bVar30 + *(byte *)((int)param_1 + 0x3a);
          *(byte *)((int)param_1 + 0x3b) = bVar31 + *(byte *)((int)param_1 + 0x3b);
          *(byte *)(param_1 + 0xf) = (byte)uVar44 + (byte)param_1[0xf];
          *(byte *)((int)param_1 + 0x3d) = bVar32 + *(byte *)((int)param_1 + 0x3d);
          *(byte *)((int)param_1 + 0x3e) = bVar33 + *(byte *)((int)param_1 + 0x3e);
          *(byte *)((int)param_1 + 0x3f) = bVar34 + *(byte *)((int)param_1 + 0x3f);
          param_1 = param_1 + 0x10;
        } while (uVar55 < (uVar54 & 0xffffffc0));
        if (uVar54 <= uVar55) {
          return;
        }
      }
      iVar51 = uVar54 - uVar55;
      puVar59 = param_1;
      do {
        *(byte *)puVar59 = (byte)*puVar59 + *(byte *)(((int)param_2 - (int)param_1) + (int)puVar59);
        iVar51 = iVar51 + -1;
        puVar59 = (uint *)((int)puVar59 + 1);
      } while (iVar51 != 0);
      return;
    }
    break;
  case 3:
    uVar54 = *(byte *)(in_EDX + 0xb) + 7 >> 3;
    uVar55 = *(int *)(in_EDX + 4) - uVar54;
    puVar59 = param_1;
    for (; uVar54 != 0; uVar54 = uVar54 - 1) {
                    /* WARNING: Read-only address (ram,0x00baba30) is written */
      uVar58 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(byte *)puVar59 = (byte)*puVar59 + ((byte)uVar58 >> 1);
      puVar59 = (uint *)((int)puVar59 + 1);
    }
                    /* WARNING: Read-only address (ram,0x00baba30) is written */
    uVar54 = 0;
    if (uVar55 != 0) {
      if (((7 < uVar55) &&
          (((uint *)((uVar55 - 1) + (int)param_2) < puVar59 ||
           ((uint *)((uVar55 - 1) + (int)puVar59) < param_2)))) &&
         (((uint *)((int)param_1 + (uVar55 - 1)) < puVar59 ||
          ((uint *)((uVar55 - 1) + (int)puVar59) < param_1)))) {
        do {
          uVar58 = *param_1;
          uVar2 = *param_2;
          uVar54 = uVar54 + 8;
          auVar9[0xc] = (char)(uVar2 >> 0x18);
          auVar9._0_12_ = ZEXT712(0);
          uVar35 = CONCAT32(auVar9._10_3_,(ushort)(byte)(uVar2 >> 0x10));
          auVar37._5_8_ = 0;
          auVar37._0_5_ = uVar35;
          auVar10[0xc] = (char)(uVar58 >> 0x18);
          auVar10._0_12_ = ZEXT712(0);
          uVar36 = CONCAT32(auVar10._10_3_,(ushort)(byte)(uVar58 >> 0x10));
          auVar38._5_8_ = 0;
          auVar38._0_5_ = uVar36;
          iVar51 = (int)uVar36 + (int)uVar35;
          uVar3 = param_1[1];
          auVar60._0_4_ = (int)((uVar58 & 0xff) + (uVar2 & 0xff)) >> 1;
          auVar60._4_4_ =
               (int)CONCAT72(SUB137(auVar38 << 0x40,6),(ushort)(byte)(uVar58 >> 8)) +
               (int)CONCAT72(SUB137(auVar37 << 0x40,6),(ushort)(byte)(uVar2 >> 8)) >> 1;
          auVar60._8_4_ = (int)((-(uint)(iVar51 < 0) & 1) + iVar51) >> 1;
          auVar60._12_4_ =
               (int)((uint)(uint3)(auVar10._10_3_ >> 0x10) + (uint)(uint3)(auVar9._10_3_ >> 0x10))
               >> 1;
          param_1 = param_1 + 2;
          auVar60 = pshuflw(auVar60,auVar60,0xd8);
          auVar60 = pshufhw(auVar60,auVar60,0xd8);
          auVar62._4_4_ = auVar60._8_4_;
          auVar62._0_4_ = auVar60._0_4_;
          auVar62._8_4_ = auVar60._4_4_;
          auVar62._12_4_ = auVar60._12_4_;
          auVar62 = auVar62 & _DAT_00baba30;
          uVar58 = *puVar59;
          sVar5 = auVar62._0_2_;
          sVar6 = auVar62._2_2_;
          sVar7 = auVar62._4_2_;
          sVar8 = auVar62._6_2_;
          *puVar59 = CONCAT13(((0 < sVar8) * (sVar8 < 0x100) * auVar62[6] - (0xff < sVar8)) +
                              (char)(uVar58 >> 0x18),
                              CONCAT12(((0 < sVar7) * (sVar7 < 0x100) * auVar62[4] - (0xff < sVar7))
                                       + (char)(uVar58 >> 0x10),
                                       CONCAT11(((0 < sVar6) * (sVar6 < 0x100) * auVar62[2] -
                                                (0xff < sVar6)) + (char)(uVar58 >> 8),
                                                ((0 < sVar5) * (sVar5 < 0x100) * auVar62[0] -
                                                (0xff < sVar5)) + (char)uVar58)));
          uVar58 = param_2[1];
          param_2 = param_2 + 2;
          auVar11[0xc] = (char)(uVar58 >> 0x18);
          auVar11._0_12_ = ZEXT712(0);
          uVar35 = CONCAT32(auVar11._10_3_,(ushort)(byte)(uVar58 >> 0x10));
          auVar39._5_8_ = 0;
          auVar39._0_5_ = uVar35;
          auVar12[0xc] = (char)(uVar3 >> 0x18);
          auVar12._0_12_ = ZEXT712(0);
          uVar36 = CONCAT32(auVar12._10_3_,(ushort)(byte)(uVar3 >> 0x10));
          auVar40._5_8_ = 0;
          auVar40._0_5_ = uVar36;
          iVar51 = (int)uVar36 + (int)uVar35;
          auVar61._0_4_ = (int)((uVar3 & 0xff) + (uVar58 & 0xff)) >> 1;
          auVar61._4_4_ =
               (int)CONCAT72(SUB137(auVar40 << 0x40,6),(ushort)(byte)(uVar3 >> 8)) +
               (int)CONCAT72(SUB137(auVar39 << 0x40,6),(ushort)(byte)(uVar58 >> 8)) >> 1;
          auVar61._8_4_ = (int)((-(uint)(iVar51 < 0) & 1) + iVar51) >> 1;
          auVar61._12_4_ =
               (int)((uint)(uint3)(auVar12._10_3_ >> 0x10) + (uint)(uint3)(auVar11._10_3_ >> 0x10))
               >> 1;
          auVar60 = pshuflw(auVar61,auVar61,0xd8);
          auVar60 = pshufhw(auVar60,auVar60,0xd8);
          auVar63._4_4_ = auVar60._8_4_;
          auVar63._0_4_ = auVar60._0_4_;
          auVar63._8_4_ = auVar60._4_4_;
          auVar63._12_4_ = auVar60._12_4_;
          auVar63 = auVar63 & _DAT_00baba30;
          uVar58 = puVar59[1];
          sVar5 = auVar63._0_2_;
          sVar6 = auVar63._2_2_;
          sVar7 = auVar63._4_2_;
          sVar8 = auVar63._6_2_;
          puVar59[1] = CONCAT13(((0 < sVar8) * (sVar8 < 0x100) * auVar63[6] - (0xff < sVar8)) +
                                (char)(uVar58 >> 0x18),
                                CONCAT12(((0 < sVar7) * (sVar7 < 0x100) * auVar63[4] -
                                         (0xff < sVar7)) + (char)(uVar58 >> 0x10),
                                         CONCAT11(((0 < sVar6) * (sVar6 < 0x100) * auVar63[2] -
                                                  (0xff < sVar6)) + (char)(uVar58 >> 8),
                                                  ((0 < sVar5) * (sVar5 < 0x100) * auVar63[0] -
                                                  (0xff < sVar5)) + (char)uVar58)));
          puVar59 = puVar59 + 2;
        } while (uVar54 < (uVar55 & 0xfffffff8));
        if (uVar55 <= uVar54) {
          return;
        }
      }
      iVar51 = uVar55 - uVar54;
      puVar50 = puVar59;
      do {
        *(byte *)puVar50 =
             (byte)*puVar50 +
             (char)((uint)*(byte *)(((int)param_1 - (int)puVar59) + (int)puVar50) +
                    (uint)(byte)*param_2 >> 1);
        iVar51 = iVar51 + -1;
        puVar50 = (uint *)((int)puVar50 + 1);
        param_2 = (uint *)((int)param_2 + 1);
      } while (iVar51 != 0);
      return;
    }
    break;
  case 4:
    uVar54 = *(byte *)(in_EDX + 0xb) + 7 >> 3;
    param_3 = *(int *)(in_EDX + 4) - uVar54;
    puVar59 = param_1;
    puVar50 = param_2;
    for (; uVar54 != 0; uVar54 = uVar54 - 1) {
                    /* WARNING: Read-only address (ram,0x00baba30) is written */
      uVar55 = *puVar50;
      puVar50 = (uint *)((int)puVar50 + 1);
      *(byte *)puVar59 = (byte)*puVar59 + (byte)uVar55;
      puVar59 = (uint *)((int)puVar59 + 1);
    }
                    /* WARNING: Read-only address (ram,0x00baba30) is written */
    if (param_3 != 0) {
      iVar57 = (int)param_1 - (int)param_2;
      iVar51 = (int)puVar50 - (int)param_2;
      do {
        bVar1 = *(byte *)(iVar51 + (int)param_2);
        bVar13 = (byte)*param_2;
        bVar56 = *(byte *)(iVar57 + (int)param_2);
        uVar58 = (uint)bVar1 - (uint)bVar13;
        param_2 = (uint *)((int)param_2 + 1);
        uVar54 = (uint)bVar56 - (uint)bVar13;
        iVar46 = (uVar58 ^ (int)uVar58 >> 0x1f) - ((int)uVar58 >> 0x1f);
        iVar47 = (uVar54 ^ (int)uVar54 >> 0x1f) - ((int)uVar54 >> 0x1f);
        uVar55 = (int)(uVar54 + uVar58) >> 0x1f;
        iVar48 = (uVar54 + uVar58 ^ uVar55) - uVar55;
        if (((iVar47 < iVar46) || (iVar48 < iVar46)) && (bVar56 = bVar13, iVar47 <= iVar48)) {
          bVar56 = bVar1;
        }
        *(byte *)puVar59 = (byte)*puVar59 + bVar56;
        puVar59 = (uint *)((int)puVar59 + 1);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
    break;
  default:
    uVar49 = FUN_00a64610();
    *unaff_EDI = uVar49;
    *(char *)(unaff_ESI + 0x4b00ab2d) = *(char *)(unaff_ESI + 0x4b00ab2d) + unaff_BL;
    unaff_EDI[1] = uVar49;
    unaff_EDI[2] = uVar49;
    unaff_EDI[3] = uVar49;
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
                    /* WARNING: Read-only address (ram,0x00baba30) is written */
  return;
}

