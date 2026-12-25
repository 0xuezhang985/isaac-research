/* Static decompiler output; not original source. Address 0x00a93860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a93860(void)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  uint5 uVar94;
  unkbyte9 Var95;
  uint5 uVar96;
  undefined1 auVar97 [13];
  undefined1 auVar98 [13];
  undefined1 auVar99 [13];
  undefined1 auVar100 [13];
  undefined1 auVar101 [13];
  undefined1 auVar102 [13];
  undefined1 auVar103 [13];
  undefined1 auVar104 [13];
  undefined1 auVar105 [13];
  undefined1 auVar106 [13];
  uint *puVar107;
  byte bVar108;
  uint uVar109;
  undefined1 *puVar110;
  byte *pbVar111;
  byte bVar112;
  int in_ECX;
  uint uVar113;
  uint *puVar114;
  char *pcVar115;
  char *pcVar116;
  byte *pbVar117;
  uint uVar118;
  uint *puVar119;
  int in_EDX;
  uint uVar120;
  char *pcVar121;
  uint uVar122;
  uint uVar123;
  char *pcVar124;
  byte *pbVar125;
  uint uVar126;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  byte bVar149;
  char cVar156;
  int iVar157;
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  int iVar158;
  int iVar159;
  int iVar160;
  int iVar161;
  int iVar162;
  int iVar163;
  int iVar164;
  int iVar165;
  uint local_48;
  int local_44;
  uint local_40;
  byte *local_3c;
  uint *local_38;
  uint local_30;
  undefined1 *local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  undefined1 *local_1c;
  byte *local_14;
  
  local_24 = (uint *)0x7fffffff;
  uVar122 = *(uint *)(in_EDX + 4);
  bVar149 = *(byte *)(in_ECX + 0x11d);
  puVar119 = *(uint **)(in_ECX + 0xe0);
  bVar1 = *(byte *)(in_ECX + 0x1f1);
  puVar2 = *(undefined1 **)(in_ECX + 0xe4);
  uVar123 = *(byte *)(in_EDX + 0xb) + 7 >> 3;
  uVar113 = (uint)bVar1;
  local_1c = (undefined1 *)0x7fffffff;
  puVar110 = puVar2;
  if ((bVar149 & 8) == 0) {
LAB_00a93a6b:
    if (bVar149 == 0x10) {
      pcVar124 = puVar2 + 1;
      pcVar115 = (char *)(*(int *)(in_ECX + 0xe8) + 1);
      local_30 = 0;
      pcVar121 = pcVar124;
      for (uVar109 = uVar123; uVar109 != 0; uVar109 = uVar109 - 1) {
        cVar156 = *pcVar121;
        pcVar121 = pcVar121 + 1;
        *pcVar115 = cVar156;
        pcVar115 = pcVar115 + 1;
        local_30 = uVar123;
      }
      uVar123 = uVar122 - local_30;
      if (local_30 < uVar122) {
        if (0x3f < uVar123) {
          if (((puVar2 + uVar122 < pcVar115 + local_30) ||
              (pcVar115 + (uVar122 - 1) < pcVar124 + local_30)) &&
             ((pcVar121 + (uVar122 - 1) < pcVar115 + local_30 ||
              (pcVar115 + (uVar122 - 1) < pcVar121 + local_30)))) {
            do {
              cVar156 = pcVar124[1];
              cVar19 = pcVar124[2];
              cVar20 = pcVar124[3];
              cVar21 = pcVar124[4];
              cVar22 = pcVar124[5];
              cVar23 = pcVar124[6];
              cVar24 = pcVar124[7];
              cVar25 = pcVar124[8];
              cVar26 = pcVar124[9];
              cVar27 = pcVar124[10];
              cVar28 = pcVar124[0xb];
              cVar29 = pcVar124[0xc];
              cVar30 = pcVar124[0xd];
              cVar31 = pcVar124[0xe];
              cVar32 = pcVar124[0xf];
              local_30 = local_30 + 0x40;
              cVar33 = pcVar121[1];
              cVar34 = pcVar121[2];
              cVar35 = pcVar121[3];
              cVar36 = pcVar121[4];
              cVar37 = pcVar121[5];
              cVar38 = pcVar121[6];
              cVar39 = pcVar121[7];
              cVar40 = pcVar121[8];
              cVar41 = pcVar121[9];
              cVar42 = pcVar121[10];
              cVar43 = pcVar121[0xb];
              cVar44 = pcVar121[0xc];
              cVar45 = pcVar121[0xd];
              cVar46 = pcVar121[0xe];
              cVar47 = pcVar121[0xf];
              cVar48 = pcVar124[0x10];
              cVar49 = pcVar124[0x11];
              cVar50 = pcVar124[0x12];
              cVar51 = pcVar124[0x13];
              cVar52 = pcVar124[0x14];
              cVar53 = pcVar124[0x15];
              cVar54 = pcVar124[0x16];
              cVar55 = pcVar124[0x17];
              cVar56 = pcVar124[0x18];
              cVar57 = pcVar124[0x19];
              cVar58 = pcVar124[0x1a];
              cVar59 = pcVar124[0x1b];
              cVar60 = pcVar124[0x1c];
              cVar61 = pcVar124[0x1d];
              cVar62 = pcVar124[0x1e];
              cVar63 = pcVar124[0x1f];
              *pcVar115 = *pcVar121 - *pcVar124;
              pcVar115[1] = cVar33 - cVar156;
              pcVar115[2] = cVar34 - cVar19;
              pcVar115[3] = cVar35 - cVar20;
              pcVar115[4] = cVar36 - cVar21;
              pcVar115[5] = cVar37 - cVar22;
              pcVar115[6] = cVar38 - cVar23;
              pcVar115[7] = cVar39 - cVar24;
              pcVar115[8] = cVar40 - cVar25;
              pcVar115[9] = cVar41 - cVar26;
              pcVar115[10] = cVar42 - cVar27;
              pcVar115[0xb] = cVar43 - cVar28;
              pcVar115[0xc] = cVar44 - cVar29;
              pcVar115[0xd] = cVar45 - cVar30;
              pcVar115[0xe] = cVar46 - cVar31;
              pcVar115[0xf] = cVar47 - cVar32;
              cVar156 = pcVar121[0x11];
              cVar19 = pcVar121[0x12];
              cVar20 = pcVar121[0x13];
              cVar21 = pcVar121[0x14];
              cVar22 = pcVar121[0x15];
              cVar23 = pcVar121[0x16];
              cVar24 = pcVar121[0x17];
              cVar25 = pcVar121[0x18];
              cVar26 = pcVar121[0x19];
              cVar27 = pcVar121[0x1a];
              cVar28 = pcVar121[0x1b];
              cVar29 = pcVar121[0x1c];
              cVar30 = pcVar121[0x1d];
              cVar31 = pcVar121[0x1e];
              cVar32 = pcVar121[0x1f];
              cVar33 = pcVar124[0x20];
              cVar34 = pcVar124[0x21];
              cVar35 = pcVar124[0x22];
              cVar36 = pcVar124[0x23];
              cVar37 = pcVar124[0x24];
              cVar38 = pcVar124[0x25];
              cVar39 = pcVar124[0x26];
              cVar40 = pcVar124[0x27];
              cVar41 = pcVar124[0x28];
              cVar42 = pcVar124[0x29];
              cVar43 = pcVar124[0x2a];
              cVar44 = pcVar124[0x2b];
              cVar45 = pcVar124[0x2c];
              cVar46 = pcVar124[0x2d];
              cVar47 = pcVar124[0x2e];
              cVar64 = pcVar124[0x2f];
              pcVar115[0x10] = pcVar121[0x10] - cVar48;
              pcVar115[0x11] = cVar156 - cVar49;
              pcVar115[0x12] = cVar19 - cVar50;
              pcVar115[0x13] = cVar20 - cVar51;
              pcVar115[0x14] = cVar21 - cVar52;
              pcVar115[0x15] = cVar22 - cVar53;
              pcVar115[0x16] = cVar23 - cVar54;
              pcVar115[0x17] = cVar24 - cVar55;
              pcVar115[0x18] = cVar25 - cVar56;
              pcVar115[0x19] = cVar26 - cVar57;
              pcVar115[0x1a] = cVar27 - cVar58;
              pcVar115[0x1b] = cVar28 - cVar59;
              pcVar115[0x1c] = cVar29 - cVar60;
              pcVar115[0x1d] = cVar30 - cVar61;
              pcVar115[0x1e] = cVar31 - cVar62;
              pcVar115[0x1f] = cVar32 - cVar63;
              cVar156 = pcVar121[0x21];
              cVar19 = pcVar121[0x22];
              cVar20 = pcVar121[0x23];
              cVar21 = pcVar121[0x24];
              cVar22 = pcVar121[0x25];
              cVar23 = pcVar121[0x26];
              cVar24 = pcVar121[0x27];
              cVar25 = pcVar121[0x28];
              cVar26 = pcVar121[0x29];
              cVar27 = pcVar121[0x2a];
              cVar28 = pcVar121[0x2b];
              cVar29 = pcVar121[0x2c];
              cVar30 = pcVar121[0x2d];
              cVar31 = pcVar121[0x2e];
              cVar32 = pcVar121[0x2f];
              cVar48 = pcVar124[0x30];
              cVar49 = pcVar124[0x31];
              cVar50 = pcVar124[0x32];
              cVar51 = pcVar124[0x33];
              cVar52 = pcVar124[0x34];
              cVar53 = pcVar124[0x35];
              cVar54 = pcVar124[0x36];
              cVar55 = pcVar124[0x37];
              cVar56 = pcVar124[0x38];
              cVar57 = pcVar124[0x39];
              cVar58 = pcVar124[0x3a];
              cVar59 = pcVar124[0x3b];
              cVar60 = pcVar124[0x3c];
              cVar61 = pcVar124[0x3d];
              cVar62 = pcVar124[0x3e];
              cVar63 = pcVar124[0x3f];
              pcVar124 = pcVar124 + 0x40;
              pcVar115[0x20] = pcVar121[0x20] - cVar33;
              pcVar115[0x21] = cVar156 - cVar34;
              pcVar115[0x22] = cVar19 - cVar35;
              pcVar115[0x23] = cVar20 - cVar36;
              pcVar115[0x24] = cVar21 - cVar37;
              pcVar115[0x25] = cVar22 - cVar38;
              pcVar115[0x26] = cVar23 - cVar39;
              pcVar115[0x27] = cVar24 - cVar40;
              pcVar115[0x28] = cVar25 - cVar41;
              pcVar115[0x29] = cVar26 - cVar42;
              pcVar115[0x2a] = cVar27 - cVar43;
              pcVar115[0x2b] = cVar28 - cVar44;
              pcVar115[0x2c] = cVar29 - cVar45;
              pcVar115[0x2d] = cVar30 - cVar46;
              pcVar115[0x2e] = cVar31 - cVar47;
              pcVar115[0x2f] = cVar32 - cVar64;
              pcVar116 = pcVar121 + 0x30;
              cVar156 = pcVar121[0x31];
              cVar19 = pcVar121[0x32];
              cVar20 = pcVar121[0x33];
              cVar21 = pcVar121[0x34];
              cVar22 = pcVar121[0x35];
              cVar23 = pcVar121[0x36];
              cVar24 = pcVar121[0x37];
              cVar25 = pcVar121[0x38];
              cVar26 = pcVar121[0x39];
              cVar27 = pcVar121[0x3a];
              cVar28 = pcVar121[0x3b];
              cVar29 = pcVar121[0x3c];
              cVar30 = pcVar121[0x3d];
              cVar31 = pcVar121[0x3e];
              cVar32 = pcVar121[0x3f];
              pcVar121 = pcVar121 + 0x40;
              pcVar115[0x30] = *pcVar116 - cVar48;
              pcVar115[0x31] = cVar156 - cVar49;
              pcVar115[0x32] = cVar19 - cVar50;
              pcVar115[0x33] = cVar20 - cVar51;
              pcVar115[0x34] = cVar21 - cVar52;
              pcVar115[0x35] = cVar22 - cVar53;
              pcVar115[0x36] = cVar23 - cVar54;
              pcVar115[0x37] = cVar24 - cVar55;
              pcVar115[0x38] = cVar25 - cVar56;
              pcVar115[0x39] = cVar26 - cVar57;
              pcVar115[0x3a] = cVar27 - cVar58;
              pcVar115[0x3b] = cVar28 - cVar59;
              pcVar115[0x3c] = cVar29 - cVar60;
              pcVar115[0x3d] = cVar30 - cVar61;
              pcVar115[0x3e] = cVar31 - cVar62;
              pcVar115[0x3f] = cVar32 - cVar63;
              pcVar115 = pcVar115 + 0x40;
            } while (local_30 < uVar122 - (uVar123 & 0x3f));
            if (uVar122 <= local_30) goto LAB_00a93b82;
          }
        }
        iVar158 = uVar122 - local_30;
        pcVar116 = pcVar115;
        do {
          *pcVar116 = pcVar116[(int)pcVar121 - (int)pcVar115] -
                      (pcVar116 + 1)[(int)(pcVar124 + (-1 - (int)pcVar115))];
          iVar158 = iVar158 + -1;
          pcVar116 = pcVar116 + 1;
        } while (iVar158 != 0);
      }
LAB_00a93b82:
      local_24 = *(uint **)(in_ECX + 0xe8);
      goto LAB_00a94abd;
    }
    local_24 = (uint *)local_1c;
    if ((bVar149 & 0x10) != 0) {
      local_2c = (undefined1 *)0x0;
      local_3c = local_1c;
      if (*(char *)(in_ECX + 0x1f0) == '\x02') {
        local_28 = (uint)local_1c & 0xffff;
        local_38 = (uint *)((uint)local_1c >> 10 & 0x3fffc0);
        if (uVar113 != 0) {
          iVar158 = *(int *)(in_ECX + 500);
          iVar159 = 0;
          do {
            if (*(char *)(iVar158 + iVar159) == '\x01') {
              uVar109 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1fc) + iVar159 * 2);
              iVar158 = *(int *)(in_ECX + 500);
              local_28 = local_28 * uVar109 >> 8;
              local_38 = (uint *)((int)local_38 * uVar109 >> 8);
            }
            iVar159 = iVar159 + 1;
          } while (iVar159 < (int)uVar113);
        }
        uVar109 = (uint)*(ushort *)(*(int *)(in_ECX + 0x204) + 2);
        uVar120 = uVar109 * (int)local_38 >> 3;
        if (uVar120 < 0x3fffc1) {
          local_3c = (byte *)((uVar109 * local_28 >> 3) + uVar120 * 0x400);
        }
        else {
          local_3c = (byte *)0x7fffffff;
        }
      }
      puVar114 = (uint *)(puVar2 + 1);
      local_38 = (uint *)(*(int *)(in_ECX + 0xe8) + 1);
      local_28 = 0;
      local_24 = puVar114;
      if (uVar123 != 0) {
        if (7 < uVar123) {
          local_28 = 0;
          if ((puVar2 + uVar123 < local_38) ||
             ((uint *)(*(int *)(in_ECX + 0xe8) + uVar123) < puVar114)) {
            iVar162 = 0;
            iVar163 = 0;
            iVar164 = 0;
            iVar165 = 0;
            iVar158 = 0;
            iVar159 = 0;
            iVar160 = 0;
            iVar161 = 0;
            local_28 = 0;
            do {
              uVar109 = *local_24;
              *local_38 = uVar109;
              local_28 = local_28 + 8;
              auVar11[0xc] = (char)(uVar109 >> 0x18);
              auVar11._0_12_ = ZEXT712(0);
              uVar94 = CONCAT32(auVar11._10_3_,(ushort)(byte)(uVar109 >> 0x10));
              auVar99._5_8_ = 0;
              auVar99._0_5_ = uVar94;
              Var95 = CONCAT72(SUB137(auVar99 << 0x40,6),(ushort)(byte)(uVar109 >> 8));
              auVar152._0_4_ = uVar109 & 0xff;
              auVar152._4_9_ = Var95;
              auVar152._13_3_ = 0;
              uVar120 = (uint)Var95;
              auVar145._0_8_ = CONCAT44(-(uint)(uVar120 < 0x80),-(uint)(auVar152._0_4_ < 0x80));
              iVar157 = (int)uVar94;
              auVar145._8_4_ = -(uint)(iVar157 < 0x80);
              uVar109 = (uint)(uint3)(auVar11._10_3_ >> 0x10);
              auVar145._12_4_ = -(uint)(uVar109 < 0x80);
              auVar128._0_4_ = 0x100 - auVar152._0_4_;
              auVar128._4_4_ = 0x100 - uVar120;
              auVar128._8_4_ = 0x100 - iVar157;
              auVar128._12_4_ = 0x100 - uVar109;
              auVar138._8_4_ = auVar145._8_4_;
              auVar138._0_8_ = auVar145._0_8_;
              auVar138._12_4_ = auVar145._12_4_;
              uVar109 = local_24[1];
              auVar143 = ~auVar138 & auVar128 | auVar145 & auVar152;
              local_38[1] = uVar109;
              iVar162 = iVar162 + auVar143._0_4_;
              iVar163 = iVar163 + auVar143._4_4_;
              iVar164 = iVar164 + auVar143._8_4_;
              iVar165 = iVar165 + auVar143._12_4_;
              auVar12[0xc] = (char)(uVar109 >> 0x18);
              auVar12._0_12_ = ZEXT712(0);
              uVar94 = CONCAT32(auVar12._10_3_,(ushort)(byte)(uVar109 >> 0x10));
              auVar100._5_8_ = 0;
              auVar100._0_5_ = uVar94;
              Var95 = CONCAT72(SUB137(auVar100 << 0x40,6),(ushort)(byte)(uVar109 >> 8));
              auVar153._0_4_ = uVar109 & 0xff;
              auVar153._4_9_ = Var95;
              auVar153._13_3_ = 0;
              local_24 = local_24 + 2;
              uVar120 = (uint)Var95;
              auVar146._0_8_ = CONCAT44(-(uint)(uVar120 < 0x80),-(uint)(auVar153._0_4_ < 0x80));
              iVar157 = (int)uVar94;
              auVar146._8_4_ = -(uint)(iVar157 < 0x80);
              uVar109 = (uint)(uint3)(auVar12._10_3_ >> 0x10);
              auVar146._12_4_ = -(uint)(uVar109 < 0x80);
              auVar139._8_4_ = auVar146._8_4_;
              auVar139._0_8_ = auVar146._0_8_;
              auVar139._12_4_ = auVar146._12_4_;
              auVar129._0_4_ = 0x100 - auVar153._0_4_;
              auVar129._4_4_ = 0x100 - uVar120;
              auVar129._8_4_ = 0x100 - iVar157;
              auVar129._12_4_ = 0x100 - uVar109;
              auVar143 = ~auVar139 & auVar129 | auVar146 & auVar153;
              local_38 = local_38 + 2;
              iVar158 = iVar158 + auVar143._0_4_;
              iVar159 = iVar159 + auVar143._4_4_;
              iVar160 = iVar160 + auVar143._8_4_;
              iVar161 = iVar161 + auVar143._12_4_;
            } while (local_28 < (uVar123 & 0xfffffff8));
            local_2c = (undefined1 *)
                       (iVar158 + iVar162 + iVar160 + iVar164 +
                       iVar159 + iVar163 + iVar161 + iVar165);
            if (uVar123 <= local_28) goto LAB_00a93d94;
          }
        }
        local_44 = uVar123 - local_28;
        do {
          uVar109 = *local_24;
          *(byte *)local_38 = (byte)uVar109;
          uVar109 = (uint)(byte)uVar109;
          if (0x7f < uVar109) {
            uVar109 = 0x100 - uVar109;
          }
          local_2c = (undefined1 *)((int)local_2c + uVar109);
          local_24 = (uint *)((int)local_24 + 1);
          local_38 = (uint *)((int)local_38 + 1);
          local_44 = local_44 + -1;
          local_28 = uVar123;
        } while (local_44 != 0);
      }
LAB_00a93d94:
      if (local_28 < *(uint *)(in_EDX + 4)) {
        iVar158 = (int)puVar114 - (int)local_38;
        iVar159 = (int)local_24 - (int)local_38;
        do {
          bVar108 = *(byte *)(iVar159 + (int)local_38) - *(byte *)(iVar158 + (int)local_38);
          *(byte *)local_38 = bVar108;
          uVar109 = (uint)bVar108;
          if (0x7f < uVar109) {
            uVar109 = 0x100 - uVar109;
          }
          local_2c = (undefined1 *)((int)local_2c + uVar109);
          if (local_3c < local_2c) break;
          local_28 = local_28 + 1;
          local_38 = (uint *)((int)local_38 + 1);
        } while (local_28 < *(uint *)(in_EDX + 4));
      }
      if (*(char *)(in_ECX + 0x1f0) == '\x02') {
        local_3c = (byte *)((uint)local_2c & 0xffff);
        local_40 = (uint)local_2c >> 10 & 0x3fffc0;
        if (bVar1 != 0) {
          iVar158 = *(int *)(in_ECX + 500);
          iVar159 = 0;
          do {
            if (*(char *)(iVar158 + iVar159) == '\x01') {
              uVar109 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1fc) + iVar159 * 2);
              local_3c = (byte *)((int)local_3c * uVar109 >> 8);
              local_40 = uVar109 * local_40 >> 8;
              iVar158 = *(int *)(in_ECX + 500);
            }
            iVar159 = iVar159 + 1;
          } while (iVar159 < (int)uVar113);
        }
        uVar109 = (uint)*(ushort *)(*(int *)(in_ECX + 0x204) + 2);
        uVar120 = uVar109 * local_40 >> 3;
        if (uVar120 < 0x3fffc1) {
          local_2c = (undefined1 *)((uVar109 * (int)local_3c >> 3) + uVar120 * 0x400);
        }
        else {
          local_2c = (undefined1 *)0x7fffffff;
        }
      }
      local_24 = (uint *)local_1c;
      if (local_2c < local_1c) {
        puVar110 = *(undefined1 **)(in_ECX + 0xe8);
        local_24 = (uint *)local_2c;
      }
    }
  }
  else if (bVar149 != 8) {
    uVar120 = 0;
    uVar109 = 0;
    local_1c = (undefined1 *)0x0;
    puVar114 = (uint *)(puVar2 + 1);
    local_38 = (uint *)0x0;
    if (uVar122 != 0) {
      if (7 < uVar122) {
        iVar162 = 0;
        iVar163 = 0;
        iVar164 = 0;
        iVar165 = 0;
        iVar158 = 0;
        iVar159 = 0;
        iVar160 = 0;
        iVar161 = 0;
        do {
          uVar120 = *puVar114;
          auVar9[0xc] = (char)(uVar120 >> 0x18);
          auVar9._0_12_ = ZEXT712(0);
          uVar94 = CONCAT32(auVar9._10_3_,(ushort)(byte)(uVar120 >> 0x10));
          auVar97._5_8_ = 0;
          auVar97._0_5_ = uVar94;
          Var95 = CONCAT72(SUB137(auVar97 << 0x40,6),(ushort)(byte)(uVar120 >> 8));
          auVar150._0_4_ = uVar120 & 0xff;
          auVar150._4_9_ = Var95;
          auVar150._13_3_ = 0;
          uVar109 = uVar109 + 8;
          uVar118 = (uint)Var95;
          auVar136._0_8_ = CONCAT44(-(uint)(uVar118 < 0x80),-(uint)(auVar150._0_4_ < 0x80));
          iVar157 = (int)uVar94;
          auVar136._8_4_ = -(uint)(iVar157 < 0x80);
          uVar120 = (uint)(uint3)(auVar9._10_3_ >> 0x10);
          auVar136._12_4_ = -(uint)(uVar120 < 0x80);
          auVar143._0_4_ = 0x100 - auVar150._0_4_;
          auVar143._4_4_ = 0x100 - uVar118;
          auVar143._8_4_ = 0x100 - iVar157;
          auVar143._12_4_ = 0x100 - uVar120;
          auVar142._8_4_ = auVar136._8_4_;
          auVar142._0_8_ = auVar136._0_8_;
          auVar142._12_4_ = auVar136._12_4_;
          auVar143 = ~auVar142 & auVar143 | auVar150 & auVar136;
          uVar120 = puVar114[1];
          iVar162 = iVar162 + auVar143._0_4_;
          iVar163 = iVar163 + auVar143._4_4_;
          iVar164 = iVar164 + auVar143._8_4_;
          iVar165 = iVar165 + auVar143._12_4_;
          auVar10[0xc] = (char)(uVar120 >> 0x18);
          auVar10._0_12_ = ZEXT712(0);
          uVar94 = CONCAT32(auVar10._10_3_,(ushort)(byte)(uVar120 >> 0x10));
          auVar98._5_8_ = 0;
          auVar98._0_5_ = uVar94;
          Var95 = CONCAT72(SUB137(auVar98 << 0x40,6),(ushort)(byte)(uVar120 >> 8));
          auVar151._0_4_ = uVar120 & 0xff;
          auVar151._4_9_ = Var95;
          auVar151._13_3_ = 0;
          puVar114 = puVar114 + 2;
          uVar118 = (uint)Var95;
          auVar137._0_8_ = CONCAT44(-(uint)(uVar118 < 0x80),-(uint)(auVar151._0_4_ < 0x80));
          iVar157 = (int)uVar94;
          auVar137._8_4_ = -(uint)(iVar157 < 0x80);
          uVar120 = (uint)(uint3)(auVar10._10_3_ >> 0x10);
          auVar137._12_4_ = -(uint)(uVar120 < 0x80);
          auVar127._0_4_ = 0x100 - auVar151._0_4_;
          auVar127._4_4_ = 0x100 - uVar118;
          auVar127._8_4_ = 0x100 - iVar157;
          auVar127._12_4_ = 0x100 - uVar120;
          auVar144._8_4_ = auVar137._8_4_;
          auVar144._0_8_ = auVar137._0_8_;
          auVar144._12_4_ = auVar137._12_4_;
          auVar143 = ~auVar144 & auVar127 | auVar151 & auVar137;
          iVar158 = iVar158 + auVar143._0_4_;
          iVar159 = iVar159 + auVar143._4_4_;
          iVar160 = iVar160 + auVar143._8_4_;
          iVar161 = iVar161 + auVar143._12_4_;
        } while (uVar109 < (uVar122 & 0xfffffff8));
        uVar120 = iVar158 + iVar162 + iVar160 + iVar164 + iVar159 + iVar163 + iVar161 + iVar165;
        local_38 = (uint *)uVar109;
        local_1c = (undefined1 *)uVar120;
        if (uVar122 <= uVar109) goto LAB_00a939d7;
      }
      puVar107 = local_38;
      do {
        uVar109 = (uint)*(byte *)((int)puVar114 + ((int)local_38 - (int)puVar107));
        if (0x7f < uVar109) {
          uVar109 = 0x100 - uVar109;
        }
        local_38 = (uint *)((int)local_38 + 1);
        uVar120 = uVar120 + uVar109;
        local_1c = (undefined1 *)uVar120;
      } while (local_38 < uVar122);
    }
LAB_00a939d7:
    if (*(char *)(in_ECX + 0x1f0) == '\x02') {
      local_2c = (undefined1 *)((uint)local_1c & 0xffff);
      local_38 = (uint *)((uint)local_1c >> 10 & 0x3fffc0);
      iVar158 = 0;
      if (uVar113 != 0) {
        iVar159 = *(int *)(in_ECX + 500);
        do {
          if (*(char *)(iVar159 + iVar158) == '\0') {
            uVar109 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1f8) + iVar158 * 2);
            local_2c = (undefined1 *)(uVar109 * (int)local_2c >> 8);
            local_38 = (uint *)(uVar109 * (int)local_38 >> 8);
            iVar159 = *(int *)(in_ECX + 500);
          }
          iVar158 = iVar158 + 1;
        } while (iVar158 < (int)uVar113);
      }
      uVar109 = (uint)**(ushort **)(in_ECX + 0x200) * (int)local_38 >> 3;
      if (uVar109 < 0x3fffc1) {
        local_1c = (undefined1 *)
                   (((uint)**(ushort **)(in_ECX + 0x200) * (int)local_2c >> 3) + uVar109 * 0x400);
      }
      else {
        local_1c = (undefined1 *)0x7fffffff;
      }
    }
    goto LAB_00a93a6b;
  }
  if (bVar149 != 0x20) {
    local_2c = puVar110;
    if ((bVar149 & 0x20) != 0) {
      uVar109 = (uint)local_24;
      if (*(char *)(in_ECX + 0x1f0) == '\x02') {
        local_40 = (uint)local_24 & 0xffff;
        uVar109 = (uint)local_24 >> 10 & 0x3fffc0;
        if (bVar1 != 0) {
          iVar158 = 0;
          local_48 = uVar109;
          do {
            if (*(char *)(*(int *)(in_ECX + 500) + iVar158) == '\x02') {
              uVar109 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1fc) + iVar158 * 2);
              local_40 = local_40 * uVar109 >> 8;
              uVar109 = uVar109 * local_48 >> 8;
              local_48 = uVar109;
            }
            iVar158 = iVar158 + 1;
          } while (iVar158 < (int)uVar113);
        }
        uVar120 = (uint)*(ushort *)(*(int *)(in_ECX + 0x204) + 4);
        uVar109 = uVar120 * uVar109 >> 3;
        if (uVar109 < 0x3fffc1) {
          uVar109 = (uVar120 * local_40 >> 3) + uVar109 * 0x400;
        }
        else {
          uVar109 = 0x7fffffff;
        }
      }
      uVar120 = 0;
      local_38 = *(uint **)(in_ECX + 0xec);
      local_48 = 0;
      if (uVar122 != 0) {
        pcVar121 = puVar2 + 1;
        do {
          local_38 = (uint *)((int)local_38 + 1);
          bVar108 = *pcVar121 - (pcVar121 + 1)[(int)puVar119 - (int)(puVar2 + 1)];
          *(byte *)local_38 = bVar108;
          uVar118 = (uint)bVar108;
          if (0x7f < uVar118) {
            uVar118 = 0x100 - uVar118;
          }
          uVar120 = uVar120 + uVar118;
        } while ((uVar120 <= uVar109) &&
                (local_48 = local_48 + 1, pcVar121 = pcVar121 + 1, local_48 < uVar122));
      }
      if (*(char *)(in_ECX + 0x1f0) == '\x02') {
        uVar109 = uVar120 & 0xffff;
        iVar158 = 0;
        uVar120 = uVar120 >> 10 & 0x3fffc0;
        if (bVar1 != 0) {
          iVar159 = *(int *)(in_ECX + 500);
          do {
            if (*(char *)(iVar159 + iVar158) == '\x02') {
              uVar118 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1f8) + iVar158 * 2);
              iVar159 = *(int *)(in_ECX + 500);
              uVar109 = uVar109 * uVar118 >> 8;
              uVar120 = uVar120 * uVar118 >> 8;
            }
            iVar158 = iVar158 + 1;
          } while (iVar158 < (int)uVar113);
        }
        uVar118 = (uint)*(ushort *)(*(int *)(in_ECX + 0x200) + 4);
        uVar120 = uVar120 * uVar118 >> 3;
        if (uVar120 < 0x3fffc1) {
          uVar120 = (uVar109 * uVar118 >> 3) + uVar120 * 0x400;
        }
        else {
          uVar120 = 0x7fffffff;
        }
      }
      if (uVar120 < local_24) {
        local_2c = *(undefined1 **)(in_ECX + 0xec);
        local_24 = (uint *)uVar120;
      }
    }
    local_28 = (uint)local_24;
    if (bVar149 != 0x40) {
      local_1c = local_2c;
      if ((bVar149 & 0x40) != 0) {
        if (*(char *)(in_ECX + 0x1f0) == '\x02') {
          local_3c = (byte *)((uint)local_24 & 0xffff);
          local_40 = (uint)local_24 >> 10 & 0x3fffc0;
          if (bVar1 != 0) {
            iVar159 = 0;
            iVar158 = *(int *)(in_ECX + 500);
            do {
              if (*(char *)(iVar158 + iVar159) == '\x03') {
                uVar109 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1fc) + iVar159 * 2);
                iVar158 = *(int *)(in_ECX + 500);
                local_3c = (byte *)((int)local_3c * uVar109 >> 8);
                local_40 = local_40 * uVar109 >> 8;
              }
              iVar159 = iVar159 + 1;
            } while (iVar159 < (int)uVar113);
          }
          uVar120 = (uint)*(ushort *)(*(int *)(in_ECX + 0x204) + 6);
          uVar109 = local_40 * uVar120 >> 3;
          if (uVar109 < 0x3fffc1) {
            local_24 = (uint *)(((int)local_3c * uVar120 >> 3) + uVar109 * 0x400);
          }
          else {
            local_24 = (uint *)0x7fffffff;
          }
        }
        uVar120 = 0;
        local_2c = (undefined1 *)0x0;
        pbVar117 = (byte *)(*(int *)(in_ECX + 0xf0) + 1);
        pbVar125 = (byte *)((int)puVar119 + 1);
        local_38 = (uint *)(puVar2 + 1);
        for (uVar109 = uVar123; uVar109 != 0; uVar109 = uVar109 - 1) {
          bVar108 = *pbVar125;
          pbVar125 = pbVar125 + 1;
          bVar112 = *(byte *)local_38;
          local_38 = (uint *)((int)local_38 + 1);
          bVar112 = bVar112 - (bVar108 >> 1);
          *pbVar117 = bVar112;
          pbVar117 = pbVar117 + 1;
          uVar118 = (uint)bVar112;
          if (0x7f < uVar118) {
            uVar118 = 0x100 - uVar118;
          }
          uVar120 = uVar120 + uVar118;
          local_2c = (undefined1 *)uVar123;
        }
        if (local_2c < uVar122) {
          pbVar111 = pbVar117;
          local_3c = puVar2 + 1;
          do {
            bVar108 = (byte)*local_38 -
                      (char)((uint)pbVar111[(int)pbVar125 - (int)pbVar117] + (uint)*local_3c >> 1);
            uVar109 = (uint)bVar108;
            *pbVar111 = bVar108;
            if (0x7f < uVar109) {
              uVar109 = 0x100 - uVar109;
            }
            uVar120 = uVar120 + uVar109;
          } while ((uVar120 <= local_24) &&
                  (local_2c = (undefined1 *)((int)local_2c + 1), pbVar111 = pbVar111 + 1,
                  local_3c = local_3c + 1, local_38 = (uint *)((int)local_38 + 1),
                  local_2c < uVar122));
        }
        if (*(char *)(in_ECX + 0x1f0) == '\x02') {
          uVar109 = uVar120 & 0xffff;
          uVar120 = uVar120 >> 10 & 0x3fffc0;
          if (bVar1 != 0) {
            iVar158 = *(int *)(in_ECX + 500);
            iVar159 = 0;
            do {
              if (*(char *)(iVar158 + iVar159) == '\0') {
                uVar118 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1f8) + iVar159 * 2);
                iVar158 = *(int *)(in_ECX + 500);
                uVar109 = uVar109 * uVar118 >> 8;
                uVar120 = uVar120 * uVar118 >> 8;
              }
              iVar159 = iVar159 + 1;
            } while (iVar159 < (int)uVar113);
          }
          uVar118 = (uint)*(ushort *)(*(int *)(in_ECX + 0x200) + 6);
          uVar120 = uVar118 * uVar120 >> 3;
          if (uVar120 < 0x3fffc1) {
            uVar120 = (uVar109 * uVar118 >> 3) + uVar120 * 0x400;
          }
          else {
            uVar120 = 0x7fffffff;
          }
        }
        if (uVar120 < local_28) {
          local_1c = *(undefined1 **)(in_ECX + 0xf0);
          local_28 = uVar120;
        }
      }
      uVar109 = local_28;
      if (bVar149 == 0x80) {
        pbVar111 = puVar2 + 1;
        pcVar121 = (char *)(*(int *)(in_ECX + 0xf4) + 1);
        local_48 = 0;
        pbVar117 = (byte *)((int)puVar119 + 1);
        pbVar125 = pbVar111;
        uVar120 = local_48;
        for (uVar109 = uVar123; uVar109 != 0; uVar109 = uVar109 - 1) {
          bVar149 = *pbVar125;
          pbVar125 = pbVar125 + 1;
          bVar108 = *pbVar117;
          pbVar117 = pbVar117 + 1;
          *pcVar121 = bVar149 - bVar108;
          pcVar121 = pcVar121 + 1;
          uVar120 = uVar123;
        }
        if (uVar120 < uVar122) {
          iVar159 = (int)pbVar117 - (int)pbVar111;
          iVar158 = ((int)puVar119 + 1) - (int)pbVar111;
          uVar123 = uVar120;
          do {
            pbVar117 = pbVar111 + iVar159;
            bVar149 = pbVar111[iVar158];
            local_48._0_1_ = *pbVar111;
            pbVar111 = pbVar111 + 1;
            uVar126 = (uint)*pbVar117 - (uint)bVar149;
            uVar109 = (uint)(byte)local_48 - (uint)bVar149;
            iVar160 = (uVar126 ^ (int)uVar126 >> 0x1f) - ((int)uVar126 >> 0x1f);
            iVar161 = (uVar109 ^ (int)uVar109 >> 0x1f) - ((int)uVar109 >> 0x1f);
            uVar118 = (int)(uVar109 + uVar126) >> 0x1f;
            iVar162 = (uVar109 + uVar126 ^ uVar118) - uVar118;
            if (((iVar161 < iVar160) || (iVar162 < iVar160)) &&
               (local_48._0_1_ = bVar149, iVar161 <= iVar162)) {
              local_48._0_1_ = *pbVar117;
            }
            pcVar121[uVar123 - uVar120] = pbVar125[uVar123 - uVar120] - (byte)local_48;
            uVar123 = uVar123 + 1;
          } while (uVar123 < uVar122);
        }
        local_24 = *(uint **)(in_ECX + 0xf4);
        goto LAB_00a94abd;
      }
      local_24 = (uint *)local_1c;
      if (-1 < (char)bVar149) goto LAB_00a94abd;
      local_30 = 0;
      if (*(char *)(in_ECX + 0x1f0) == '\x02') {
        local_40 = local_28 & 0xffff;
        uVar120 = local_28 >> 10 & 0x3fffc0;
        if (bVar1 != 0) {
          iVar158 = 0;
          local_48 = uVar120;
          do {
            if (*(char *)(*(int *)(in_ECX + 500) + iVar158) == '\x04') {
              uVar120 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1fc) + iVar158 * 2);
              local_40 = local_40 * uVar120 >> 8;
              uVar120 = uVar120 * local_48 >> 8;
              local_48 = uVar120;
            }
            iVar158 = iVar158 + 1;
          } while (iVar158 < (int)uVar113);
        }
        uVar118 = (uint)*(ushort *)(*(int *)(in_ECX + 0x204) + 8);
        uVar120 = uVar118 * uVar120 >> 3;
        if (uVar120 < 0x3fffc1) {
          local_28 = (uVar118 * local_40 >> 3) + uVar120 * 0x400;
        }
        else {
          local_28 = 0x7fffffff;
        }
      }
      uVar120 = 0;
      pbVar117 = puVar2 + 1;
      iVar158 = *(int *)(in_ECX + 0xf4);
      pbVar125 = (byte *)((int)puVar119 + 1);
      local_38 = (uint *)(iVar158 + 1);
      local_1c = (undefined1 *)0x0;
      local_14 = pbVar125;
      local_20 = (uint *)pbVar117;
      if (uVar123 != 0) {
        if (7 < uVar123) {
          local_1c = (undefined1 *)0x0;
          if ((((byte *)((int)puVar119 + uVar123) < local_38) ||
              ((byte *)(iVar158 + uVar123) < pbVar125)) &&
             ((puVar2 + uVar123 < local_38 || ((byte *)(iVar158 + uVar123) < pbVar117)))) {
            iVar162 = 0;
            iVar163 = 0;
            iVar164 = 0;
            iVar165 = 0;
            iVar158 = 0;
            iVar159 = 0;
            iVar160 = 0;
            iVar161 = 0;
            do {
              uVar3 = *(undefined4 *)local_14;
              uVar4 = *local_20;
              bVar149 = (char)uVar4 - (char)uVar3;
              bVar108 = (char)((uint)uVar4 >> 8) - (char)((uint)uVar3 >> 8);
              bVar112 = (char)((uint)uVar4 >> 0x10) - (char)((uint)uVar3 >> 0x10);
              cVar156 = (char)((uint)uVar4 >> 0x18) - (char)((uint)uVar3 >> 0x18);
              local_1c = (undefined1 *)((int)local_1c + 8);
              *local_38 = CONCAT13(cVar156,CONCAT12(bVar112,CONCAT11(bVar108,bVar149)));
              auVar17[0xc] = cVar156;
              auVar17._0_12_ = ZEXT712(0);
              uVar94 = CONCAT32(auVar17._10_3_,(ushort)bVar112);
              auVar105._5_8_ = 0;
              auVar105._0_5_ = uVar94;
              Var95 = CONCAT72(SUB137(auVar105 << 0x40,6),(ushort)bVar108);
              auVar154._0_4_ = CONCAT31(0,bVar149);
              auVar154._4_9_ = Var95;
              auVar154._13_3_ = 0;
              uVar118 = (uint)Var95;
              auVar147._0_8_ = CONCAT44(-(uint)(uVar118 < 0x80),-(uint)(auVar154._0_4_ < 0x80));
              iVar157 = (int)uVar94;
              auVar147._8_4_ = -(uint)(iVar157 < 0x80);
              uVar120 = (uint)(uint3)(auVar17._10_3_ >> 0x10);
              auVar147._12_4_ = -(uint)(uVar120 < 0x80);
              auVar134._0_4_ = 0x100 - auVar154._0_4_;
              auVar134._4_4_ = 0x100 - uVar118;
              auVar134._8_4_ = 0x100 - iVar157;
              auVar134._12_4_ = 0x100 - uVar120;
              auVar140._8_4_ = auVar147._8_4_;
              auVar140._0_8_ = auVar147._0_8_;
              auVar140._12_4_ = auVar147._12_4_;
              uVar3 = *(undefined4 *)((int)local_20 + 4);
              uVar4 = *(undefined4 *)(local_14 + 4);
              auVar143 = ~auVar140 & auVar134 | auVar147 & auVar154;
              bVar149 = (char)uVar3 - (char)uVar4;
              bVar108 = (char)((uint)uVar3 >> 8) - (char)((uint)uVar4 >> 8);
              bVar112 = (char)((uint)uVar3 >> 0x10) - (char)((uint)uVar4 >> 0x10);
              cVar156 = (char)((uint)uVar3 >> 0x18) - (char)((uint)uVar4 >> 0x18);
              *(uint *)((int)local_38 + 4) =
                   CONCAT13(cVar156,CONCAT12(bVar112,CONCAT11(bVar108,bVar149)));
              iVar162 = iVar162 + auVar143._0_4_;
              iVar163 = iVar163 + auVar143._4_4_;
              iVar164 = iVar164 + auVar143._8_4_;
              iVar165 = iVar165 + auVar143._12_4_;
              auVar18[0xc] = cVar156;
              auVar18._0_12_ = ZEXT712(0);
              uVar94 = CONCAT32(auVar18._10_3_,(ushort)bVar112);
              auVar106._5_8_ = 0;
              auVar106._0_5_ = uVar94;
              Var95 = CONCAT72(SUB137(auVar106 << 0x40,6),(ushort)bVar108);
              auVar155._0_4_ = CONCAT31(0,bVar149);
              auVar155._4_9_ = Var95;
              auVar155._13_3_ = 0;
              local_14 = local_14 + 8;
              uVar118 = (uint)Var95;
              auVar148._0_8_ = CONCAT44(-(uint)(uVar118 < 0x80),-(uint)(auVar155._0_4_ < 0x80));
              iVar157 = (int)uVar94;
              auVar148._8_4_ = -(uint)(iVar157 < 0x80);
              uVar120 = (uint)(uint3)(auVar18._10_3_ >> 0x10);
              auVar148._12_4_ = -(uint)(uVar120 < 0x80);
              auVar141._8_4_ = auVar148._8_4_;
              auVar141._0_8_ = auVar148._0_8_;
              auVar141._12_4_ = auVar148._12_4_;
              auVar135._0_4_ = 0x100 - auVar155._0_4_;
              auVar135._4_4_ = 0x100 - uVar118;
              auVar135._8_4_ = 0x100 - iVar157;
              auVar135._12_4_ = 0x100 - uVar120;
              local_20 = (uint *)((int)local_20 + 8);
              local_38 = (uint *)((int)local_38 + 8);
              auVar143 = ~auVar141 & auVar135 | auVar148 & auVar155;
              iVar158 = iVar158 + auVar143._0_4_;
              iVar159 = iVar159 + auVar143._4_4_;
              iVar160 = iVar160 + auVar143._8_4_;
              iVar161 = iVar161 + auVar143._12_4_;
            } while (local_1c < (uVar123 & 0xfffffff8));
            uVar120 = iVar158 + iVar162 + iVar160 + iVar164 + iVar159 + iVar163 + iVar161 + iVar165;
            local_30 = uVar120;
            if (uVar123 <= local_1c) goto LAB_00a9490c;
          }
        }
        iVar158 = uVar123 - (int)local_1c;
        do {
          bVar149 = (byte)*local_20 - *local_14;
          local_14 = local_14 + 1;
          local_20 = (uint *)((int)local_20 + 1);
          pbVar111 = (byte *)((int)local_38 + 1);
          *(byte *)local_38 = bVar149;
          uVar118 = (uint)bVar149;
          if (0x7f < uVar118) {
            uVar118 = 0x100 - uVar118;
          }
          uVar120 = uVar120 + uVar118;
          iVar158 = iVar158 + -1;
          local_38 = (uint *)pbVar111;
          local_30 = uVar120;
          local_1c = (undefined1 *)uVar123;
        } while (iVar158 != 0);
      }
LAB_00a9490c:
      if (local_1c < uVar122) {
        iVar159 = (int)local_14 - (int)pbVar117;
        iVar158 = (int)pbVar125 - (int)pbVar117;
        do {
          bVar149 = pbVar117[iVar158];
          pbVar125 = pbVar117 + iVar159;
          local_48._0_1_ = *pbVar117;
          pbVar117 = pbVar117 + 1;
          uVar123 = (uint)(byte)local_48 - (uint)bVar149;
          uVar118 = (uint)*pbVar125 - (uint)bVar149;
          iVar160 = (uVar118 ^ (int)uVar118 >> 0x1f) - ((int)uVar118 >> 0x1f);
          iVar161 = (uVar123 ^ (int)uVar123 >> 0x1f) - ((int)uVar123 >> 0x1f);
          uVar120 = (int)(uVar123 + uVar118) >> 0x1f;
          iVar162 = (uVar123 + uVar118 ^ uVar120) - uVar120;
          if (((iVar161 < iVar160) || (iVar162 < iVar160)) &&
             (local_48._0_1_ = bVar149, iVar161 <= iVar162)) {
            local_48._0_1_ = *pbVar125;
          }
          uVar123 = *local_20;
          local_20 = (uint *)((int)local_20 + 1);
          local_48._0_1_ = (byte)uVar123 - (byte)local_48;
          uVar123 = (uint)(byte)local_48;
          *(byte *)local_38 = (byte)local_48;
          local_38 = (uint *)((int)local_38 + 1);
          if (0x7f < uVar123) {
            uVar123 = 0x100 - uVar123;
          }
          local_30 = local_30 + uVar123;
        } while ((local_30 <= local_28) &&
                (local_1c = (undefined1 *)((int)local_1c + 1), local_1c < uVar122));
      }
      if (*(char *)(in_ECX + 0x1f0) == '\x02') {
        uVar123 = local_30 & 0xffff;
        iVar158 = 0;
        uVar122 = local_30 >> 10 & 0x3fffc0;
        if (bVar1 != 0) {
          iVar159 = *(int *)(in_ECX + 500);
          do {
            if (*(char *)(iVar159 + iVar158) == '\x04') {
              uVar120 = (uint)*(ushort *)(*(int *)(in_ECX + 0x1f8) + iVar158 * 2);
              iVar159 = *(int *)(in_ECX + 500);
              uVar123 = uVar123 * uVar120 >> 8;
              uVar122 = uVar122 * uVar120 >> 8;
            }
            iVar158 = iVar158 + 1;
          } while (iVar158 < (int)uVar113);
        }
        uVar120 = (uint)*(ushort *)(*(int *)(in_ECX + 0x200) + 8);
        uVar122 = uVar122 * uVar120 >> 3;
        if (uVar122 < 0x3fffc1) {
          local_30 = (uVar123 * uVar120 >> 3) + uVar122 * 0x400;
        }
        else {
          local_30 = 0x7fffffff;
        }
      }
      if (local_30 < uVar109) {
        local_24 = *(uint **)(in_ECX + 0xf4);
      }
      goto LAB_00a94abd;
    }
    local_20 = (uint *)(puVar2 + 1);
    pcVar121 = (char *)(*(int *)(in_ECX + 0xf0) + 1);
    local_1c = (undefined1 *)0x0;
    puVar114 = local_20;
    for (uVar109 = uVar123; puVar119 = (uint *)((int)puVar119 + 1), uVar109 != 0;
        uVar109 = uVar109 - 1) {
      uVar120 = *puVar114;
      puVar114 = (uint *)((int)puVar114 + 1);
      *pcVar121 = (byte)uVar120 - (*(byte *)puVar119 >> 1);
      pcVar121 = pcVar121 + 1;
      local_1c = (undefined1 *)uVar123;
    }
    uVar123 = uVar122 - (int)local_1c;
    if (local_1c < uVar122) {
      if (7 < uVar123) {
        if ((((puVar2 + uVar122 < pcVar121 + (int)local_1c) ||
             (pcVar121 + (uVar122 - 1) < (byte *)((int)local_20 + (int)local_1c))) &&
            (((byte *)((int)puVar119 + (uVar122 - 1)) < pcVar121 + (int)local_1c ||
             (pcVar121 + (uVar122 - 1) < (byte *)((int)local_1c + (int)puVar119))))) &&
           (((byte *)((int)puVar114 + (uVar122 - 1)) < pcVar121 + (int)local_1c ||
            (pcVar121 + (uVar122 - 1) < (byte *)((int)local_1c + (int)puVar114))))) {
          do {
            uVar109 = *puVar119;
            uVar120 = *local_20;
            auVar13[0xc] = (char)(uVar120 >> 0x18);
            auVar13._0_12_ = ZEXT712(0);
            uVar94 = CONCAT32(auVar13._10_3_,(ushort)(byte)(uVar120 >> 0x10));
            auVar101._5_8_ = 0;
            auVar101._0_5_ = uVar94;
            auVar14[0xc] = (char)(uVar109 >> 0x18);
            auVar14._0_12_ = ZEXT712(0);
            uVar96 = CONCAT32(auVar14._10_3_,(ushort)(byte)(uVar109 >> 0x10));
            auVar102._5_8_ = 0;
            auVar102._0_5_ = uVar96;
            iVar158 = (int)uVar96 + (int)uVar94;
            local_1c = (undefined1 *)((int)local_1c + 8);
            uVar118 = *puVar114;
            uVar126 = puVar119[1];
            auVar130._0_4_ = (int)((uVar109 & 0xff) + (uVar120 & 0xff)) >> 1;
            auVar130._4_4_ =
                 (int)CONCAT72(SUB137(auVar102 << 0x40,6),(ushort)(byte)(uVar109 >> 8)) +
                 (int)CONCAT72(SUB137(auVar101 << 0x40,6),(ushort)(byte)(uVar120 >> 8)) >> 1;
            auVar130._8_4_ = (int)((-(uint)(iVar158 < 0) & 1) + iVar158) >> 1;
            auVar130._12_4_ =
                 (int)((uint)(uint3)(auVar14._10_3_ >> 0x10) + (uint)(uint3)(auVar13._10_3_ >> 0x10)
                      ) >> 1;
            puVar119 = puVar119 + 2;
            auVar143 = pshuflw(auVar130,auVar130,0xd8);
            auVar143 = pshufhw(auVar143,auVar143,0xd8);
            auVar131._0_4_ = auVar143._0_4_;
            auVar131._12_4_ = auVar143._12_4_;
            auVar131._4_4_ = auVar143._8_4_;
            auVar131._8_4_ = auVar143._4_4_;
            auVar131 = auVar131 & _DAT_00baba30;
            sVar5 = auVar131._0_2_;
            sVar6 = auVar131._2_2_;
            sVar7 = auVar131._4_2_;
            sVar8 = auVar131._6_2_;
            *(uint *)pcVar121 =
                 CONCAT13((char)(uVar118 >> 0x18) -
                          ((0 < sVar8) * (sVar8 < 0x100) * auVar131[6] - (0xff < sVar8)),
                          CONCAT12((char)(uVar118 >> 0x10) -
                                   ((0 < sVar7) * (sVar7 < 0x100) * auVar131[4] - (0xff < sVar7)),
                                   CONCAT11((char)(uVar118 >> 8) -
                                            ((0 < sVar6) * (sVar6 < 0x100) * auVar131[2] -
                                            (0xff < sVar6)),
                                            (char)uVar118 -
                                            ((0 < sVar5) * (sVar5 < 0x100) * auVar131[0] -
                                            (0xff < sVar5)))));
            uVar109 = local_20[1];
            local_20 = local_20 + 2;
            auVar15[0xc] = (char)(uVar109 >> 0x18);
            auVar15._0_12_ = ZEXT712(0);
            uVar94 = CONCAT32(auVar15._10_3_,(ushort)(byte)(uVar109 >> 0x10));
            auVar103._5_8_ = 0;
            auVar103._0_5_ = uVar94;
            auVar16[0xc] = (char)(uVar126 >> 0x18);
            auVar16._0_12_ = ZEXT712(0);
            uVar96 = CONCAT32(auVar16._10_3_,(ushort)(byte)(uVar126 >> 0x10));
            auVar104._5_8_ = 0;
            auVar104._0_5_ = uVar96;
            iVar158 = (int)uVar96 + (int)uVar94;
            uVar120 = puVar114[1];
            puVar114 = puVar114 + 2;
            auVar132._0_4_ = (int)((uVar126 & 0xff) + (uVar109 & 0xff)) >> 1;
            auVar132._4_4_ =
                 (int)CONCAT72(SUB137(auVar104 << 0x40,6),(ushort)(byte)(uVar126 >> 8)) +
                 (int)CONCAT72(SUB137(auVar103 << 0x40,6),(ushort)(byte)(uVar109 >> 8)) >> 1;
            auVar132._8_4_ = (int)((-(uint)(iVar158 < 0) & 1) + iVar158) >> 1;
            auVar132._12_4_ =
                 (int)((uint)(uint3)(auVar16._10_3_ >> 0x10) + (uint)(uint3)(auVar15._10_3_ >> 0x10)
                      ) >> 1;
            auVar143 = pshuflw(auVar132,auVar132,0xd8);
            auVar143 = pshufhw(auVar143,auVar143,0xd8);
            auVar133._0_4_ = auVar143._0_4_;
            auVar133._12_4_ = auVar143._12_4_;
            auVar133._4_4_ = auVar143._8_4_;
            auVar133._8_4_ = auVar143._4_4_;
            auVar133 = auVar133 & _DAT_00baba30;
            sVar5 = auVar133._0_2_;
            sVar6 = auVar133._2_2_;
            sVar7 = auVar133._4_2_;
            sVar8 = auVar133._6_2_;
            *(uint *)(pcVar121 + 4) =
                 CONCAT13((char)(uVar120 >> 0x18) -
                          ((0 < sVar8) * (sVar8 < 0x100) * auVar133[6] - (0xff < sVar8)),
                          CONCAT12((char)(uVar120 >> 0x10) -
                                   ((0 < sVar7) * (sVar7 < 0x100) * auVar133[4] - (0xff < sVar7)),
                                   CONCAT11((char)(uVar120 >> 8) -
                                            ((0 < sVar6) * (sVar6 < 0x100) * auVar133[2] -
                                            (0xff < sVar6)),
                                            (char)uVar120 -
                                            ((0 < sVar5) * (sVar5 < 0x100) * auVar133[0] -
                                            (0xff < sVar5)))));
            pcVar121 = pcVar121 + 8;
          } while (local_1c < uVar122 - (uVar123 & 7));
          if (uVar122 <= local_1c) goto LAB_00a9436a;
        }
      }
      iVar158 = uVar122 - (int)local_1c;
      pcVar115 = pcVar121;
      do {
        uVar122 = *local_20;
        local_20 = (uint *)((int)local_20 + 1);
        *pcVar115 = (byte)*puVar114 -
                    (char)((uint)(byte)pcVar115[(int)puVar119 - (int)pcVar121] + (uint)(byte)uVar122
                          >> 1);
        iVar158 = iVar158 + -1;
        pcVar115 = pcVar115 + 1;
        puVar114 = (uint *)((int)puVar114 + 1);
      } while (iVar158 != 0);
    }
LAB_00a9436a:
    local_24 = *(uint **)(in_ECX + 0xf0);
    goto LAB_00a94abd;
  }
  uVar123 = 0;
  iVar158 = *(int *)(in_ECX + 0xec);
  pcVar121 = puVar2 + 1;
  pbVar117 = (byte *)(iVar158 + 1);
  pbVar125 = (byte *)((int)puVar119 + 1);
  if (uVar122 != 0) {
    if (0x3f < uVar122) {
      if ((((byte *)((int)puVar119 + uVar122) < pbVar117) ||
          ((byte *)(iVar158 + uVar122) < pbVar125)) &&
         ((puVar2 + uVar122 < pbVar117 || ((char *)(iVar158 + uVar122) < pcVar121)))) {
        uVar123 = 0;
        do {
          bVar149 = pbVar125[1];
          bVar108 = pbVar125[2];
          bVar112 = pbVar125[3];
          bVar65 = pbVar125[4];
          bVar66 = pbVar125[5];
          bVar67 = pbVar125[6];
          bVar68 = pbVar125[7];
          bVar69 = pbVar125[8];
          bVar70 = pbVar125[9];
          bVar71 = pbVar125[10];
          bVar72 = pbVar125[0xb];
          bVar73 = pbVar125[0xc];
          bVar74 = pbVar125[0xd];
          bVar75 = pbVar125[0xe];
          bVar76 = pbVar125[0xf];
          uVar123 = uVar123 + 0x40;
          cVar156 = pcVar121[1];
          cVar19 = pcVar121[2];
          cVar20 = pcVar121[3];
          cVar21 = pcVar121[4];
          cVar22 = pcVar121[5];
          cVar23 = pcVar121[6];
          cVar24 = pcVar121[7];
          cVar25 = pcVar121[8];
          cVar26 = pcVar121[9];
          cVar27 = pcVar121[10];
          cVar28 = pcVar121[0xb];
          cVar29 = pcVar121[0xc];
          cVar30 = pcVar121[0xd];
          cVar31 = pcVar121[0xe];
          cVar32 = pcVar121[0xf];
          bVar77 = pbVar125[0x10];
          bVar78 = pbVar125[0x11];
          bVar79 = pbVar125[0x12];
          bVar80 = pbVar125[0x13];
          bVar81 = pbVar125[0x14];
          bVar82 = pbVar125[0x15];
          bVar83 = pbVar125[0x16];
          bVar84 = pbVar125[0x17];
          bVar85 = pbVar125[0x18];
          bVar86 = pbVar125[0x19];
          bVar87 = pbVar125[0x1a];
          bVar88 = pbVar125[0x1b];
          bVar89 = pbVar125[0x1c];
          bVar90 = pbVar125[0x1d];
          bVar91 = pbVar125[0x1e];
          bVar92 = pbVar125[0x1f];
          *pbVar117 = *pcVar121 - *pbVar125;
          pbVar117[1] = cVar156 - bVar149;
          pbVar117[2] = cVar19 - bVar108;
          pbVar117[3] = cVar20 - bVar112;
          pbVar117[4] = cVar21 - bVar65;
          pbVar117[5] = cVar22 - bVar66;
          pbVar117[6] = cVar23 - bVar67;
          pbVar117[7] = cVar24 - bVar68;
          pbVar117[8] = cVar25 - bVar69;
          pbVar117[9] = cVar26 - bVar70;
          pbVar117[10] = cVar27 - bVar71;
          pbVar117[0xb] = cVar28 - bVar72;
          pbVar117[0xc] = cVar29 - bVar73;
          pbVar117[0xd] = cVar30 - bVar74;
          pbVar117[0xe] = cVar31 - bVar75;
          pbVar117[0xf] = cVar32 - bVar76;
          cVar156 = pcVar121[0x11];
          cVar19 = pcVar121[0x12];
          cVar20 = pcVar121[0x13];
          cVar21 = pcVar121[0x14];
          cVar22 = pcVar121[0x15];
          cVar23 = pcVar121[0x16];
          cVar24 = pcVar121[0x17];
          cVar25 = pcVar121[0x18];
          cVar26 = pcVar121[0x19];
          cVar27 = pcVar121[0x1a];
          cVar28 = pcVar121[0x1b];
          cVar29 = pcVar121[0x1c];
          cVar30 = pcVar121[0x1d];
          cVar31 = pcVar121[0x1e];
          cVar32 = pcVar121[0x1f];
          bVar149 = pbVar125[0x20];
          bVar108 = pbVar125[0x21];
          bVar112 = pbVar125[0x22];
          bVar65 = pbVar125[0x23];
          bVar66 = pbVar125[0x24];
          bVar67 = pbVar125[0x25];
          bVar68 = pbVar125[0x26];
          bVar69 = pbVar125[0x27];
          bVar70 = pbVar125[0x28];
          bVar71 = pbVar125[0x29];
          bVar72 = pbVar125[0x2a];
          bVar73 = pbVar125[0x2b];
          bVar74 = pbVar125[0x2c];
          bVar75 = pbVar125[0x2d];
          bVar76 = pbVar125[0x2e];
          bVar93 = pbVar125[0x2f];
          pbVar117[0x10] = pcVar121[0x10] - bVar77;
          pbVar117[0x11] = cVar156 - bVar78;
          pbVar117[0x12] = cVar19 - bVar79;
          pbVar117[0x13] = cVar20 - bVar80;
          pbVar117[0x14] = cVar21 - bVar81;
          pbVar117[0x15] = cVar22 - bVar82;
          pbVar117[0x16] = cVar23 - bVar83;
          pbVar117[0x17] = cVar24 - bVar84;
          pbVar117[0x18] = cVar25 - bVar85;
          pbVar117[0x19] = cVar26 - bVar86;
          pbVar117[0x1a] = cVar27 - bVar87;
          pbVar117[0x1b] = cVar28 - bVar88;
          pbVar117[0x1c] = cVar29 - bVar89;
          pbVar117[0x1d] = cVar30 - bVar90;
          pbVar117[0x1e] = cVar31 - bVar91;
          pbVar117[0x1f] = cVar32 - bVar92;
          cVar156 = pcVar121[0x21];
          cVar19 = pcVar121[0x22];
          cVar20 = pcVar121[0x23];
          cVar21 = pcVar121[0x24];
          cVar22 = pcVar121[0x25];
          cVar23 = pcVar121[0x26];
          cVar24 = pcVar121[0x27];
          cVar25 = pcVar121[0x28];
          cVar26 = pcVar121[0x29];
          cVar27 = pcVar121[0x2a];
          cVar28 = pcVar121[0x2b];
          cVar29 = pcVar121[0x2c];
          cVar30 = pcVar121[0x2d];
          cVar31 = pcVar121[0x2e];
          cVar32 = pcVar121[0x2f];
          bVar77 = pbVar125[0x30];
          bVar78 = pbVar125[0x31];
          bVar79 = pbVar125[0x32];
          bVar80 = pbVar125[0x33];
          bVar81 = pbVar125[0x34];
          bVar82 = pbVar125[0x35];
          bVar83 = pbVar125[0x36];
          bVar84 = pbVar125[0x37];
          bVar85 = pbVar125[0x38];
          bVar86 = pbVar125[0x39];
          bVar87 = pbVar125[0x3a];
          bVar88 = pbVar125[0x3b];
          bVar89 = pbVar125[0x3c];
          bVar90 = pbVar125[0x3d];
          bVar91 = pbVar125[0x3e];
          bVar92 = pbVar125[0x3f];
          pbVar125 = pbVar125 + 0x40;
          pbVar117[0x20] = pcVar121[0x20] - bVar149;
          pbVar117[0x21] = cVar156 - bVar108;
          pbVar117[0x22] = cVar19 - bVar112;
          pbVar117[0x23] = cVar20 - bVar65;
          pbVar117[0x24] = cVar21 - bVar66;
          pbVar117[0x25] = cVar22 - bVar67;
          pbVar117[0x26] = cVar23 - bVar68;
          pbVar117[0x27] = cVar24 - bVar69;
          pbVar117[0x28] = cVar25 - bVar70;
          pbVar117[0x29] = cVar26 - bVar71;
          pbVar117[0x2a] = cVar27 - bVar72;
          pbVar117[0x2b] = cVar28 - bVar73;
          pbVar117[0x2c] = cVar29 - bVar74;
          pbVar117[0x2d] = cVar30 - bVar75;
          pbVar117[0x2e] = cVar31 - bVar76;
          pbVar117[0x2f] = cVar32 - bVar93;
          pcVar115 = pcVar121 + 0x30;
          cVar156 = pcVar121[0x31];
          cVar19 = pcVar121[0x32];
          cVar20 = pcVar121[0x33];
          cVar21 = pcVar121[0x34];
          cVar22 = pcVar121[0x35];
          cVar23 = pcVar121[0x36];
          cVar24 = pcVar121[0x37];
          cVar25 = pcVar121[0x38];
          cVar26 = pcVar121[0x39];
          cVar27 = pcVar121[0x3a];
          cVar28 = pcVar121[0x3b];
          cVar29 = pcVar121[0x3c];
          cVar30 = pcVar121[0x3d];
          cVar31 = pcVar121[0x3e];
          cVar32 = pcVar121[0x3f];
          pcVar121 = pcVar121 + 0x40;
          pbVar117[0x30] = *pcVar115 - bVar77;
          pbVar117[0x31] = cVar156 - bVar78;
          pbVar117[0x32] = cVar19 - bVar79;
          pbVar117[0x33] = cVar20 - bVar80;
          pbVar117[0x34] = cVar21 - bVar81;
          pbVar117[0x35] = cVar22 - bVar82;
          pbVar117[0x36] = cVar23 - bVar83;
          pbVar117[0x37] = cVar24 - bVar84;
          pbVar117[0x38] = cVar25 - bVar85;
          pbVar117[0x39] = cVar26 - bVar86;
          pbVar117[0x3a] = cVar27 - bVar87;
          pbVar117[0x3b] = cVar28 - bVar88;
          pbVar117[0x3c] = cVar29 - bVar89;
          pbVar117[0x3d] = cVar30 - bVar90;
          pbVar117[0x3e] = cVar31 - bVar91;
          pbVar117[0x3f] = cVar32 - bVar92;
          pbVar117 = pbVar117 + 0x40;
        } while (uVar123 < (uVar122 & 0xffffffc0));
        if (uVar122 <= uVar123) goto LAB_00a93f82;
      }
      else {
        uVar123 = 0;
      }
    }
    iVar158 = uVar122 - uVar123;
    pbVar111 = pbVar117;
    do {
      *pbVar111 = pbVar111[(int)pcVar121 - (int)pbVar117] -
                  (pbVar111 + 1)[(int)(pbVar125 + (-1 - (int)pbVar117))];
      iVar158 = iVar158 + -1;
      pbVar111 = pbVar111 + 1;
    } while (iVar158 != 0);
  }
LAB_00a93f82:
  local_24 = *(uint **)(in_ECX + 0xec);
LAB_00a94abd:
  FUN_00a94b10();
  if (*(char *)(in_ECX + 0x1f1) != '\0') {
    iVar158 = 1;
    if (1 < bVar1) {
      do {
        *(undefined1 *)(*(int *)(in_ECX + 500) + iVar158) =
             *(undefined1 *)(*(int *)(in_ECX + 500) + -1 + iVar158);
        iVar158 = iVar158 + 1;
      } while (iVar158 < (int)uVar113);
    }
    *(char *)(iVar158 + *(int *)(in_ECX + 500)) = (char)*local_24;
  }
  return;
}

