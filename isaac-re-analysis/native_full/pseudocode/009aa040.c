/* Static decompiler output; not original source. Address 0x009aa040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x009aafc0) */
/* WARNING: Removing unreachable block (ram,0x009aafc8) */
/* WARNING: Removing unreachable block (ram,0x009aafd3) */
/* WARNING: Removing unreachable block (ram,0x009aafe7) */
/* WARNING: Removing unreachable block (ram,0x009aafe9) */
/* WARNING: Removing unreachable block (ram,0x009aaff9) */
/* WARNING: Removing unreachable block (ram,0x009aadc0) */
/* WARNING: Removing unreachable block (ram,0x009aadc8) */
/* WARNING: Removing unreachable block (ram,0x009aadd3) */
/* WARNING: Removing unreachable block (ram,0x009aade7) */
/* WARNING: Removing unreachable block (ram,0x009aade9) */
/* WARNING: Removing unreachable block (ram,0x009aadf9) */
/* WARNING: Removing unreachable block (ram,0x009ab03a) */
/* WARNING: Removing unreachable block (ram,0x009aa40d) */
/* WARNING: Removing unreachable block (ram,0x009aa417) */
/* WARNING: Removing unreachable block (ram,0x009aa41f) */
/* WARNING: Removing unreachable block (ram,0x009aa42a) */
/* WARNING: Removing unreachable block (ram,0x009aa43e) */
/* WARNING: Removing unreachable block (ram,0x009aa440) */
/* WARNING: Removing unreachable block (ram,0x009aa450) */
/* WARNING: Removing unreachable block (ram,0x009aa468) */
/* WARNING: Removing unreachable block (ram,0x009aa497) */
/* WARNING: Removing unreachable block (ram,0x009aa4ab) */
/* WARNING: Removing unreachable block (ram,0x009aae3a) */
/* WARNING: Removing unreachable block (ram,0x009aafb1) */
/* WARNING: Removing unreachable block (ram,0x009aadb0) */
/* WARNING: Removing unreachable block (ram,0x009ab4bb) */
/* WARNING: Removing unreachable block (ram,0x009ab4c5) */
/* WARNING: Removing unreachable block (ram,0x009ab4c7) */
/* WARNING: Removing unreachable block (ram,0x009ab4d5) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00000018 : 0x009aad82 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_009aa040(int param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  byte ****ppppbVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  size_t sVar14;
  byte ****ppppbVar15;
  char *pcVar16;
  char *pcVar17;
  byte ****ppppbVar18;
  char ****ppppcVar19;
  int in_EDX;
  byte *pbVar20;
  undefined **ppuVar21;
  uint uVar22;
  bool bVar23;
  __time64_t _Var24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined4 local_1f8;
  char ***pppcStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  int local_1e8;
  int *local_1bc;
  uint local_1b8;
  int local_1a8;
  int local_1a0;
  undefined8 local_19c;
  char local_191;
  int local_178;
  undefined4 local_168;
  uint local_164;
  int local_160;
  undefined4 local_150;
  uint local_14c;
  char ***local_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  undefined8 local_138;
  byte ***local_130 [4];
  uint local_120;
  uint local_11c;
  CHAR local_118 [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_00b0e009;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar22 = 0;
  local_1b8 = 0;
  local_19c._0_4_ = (uint)local_19c & 0xffffff00;
  local_19c = CONCAT44(0x40000000,(uint)local_19c);
  if (1 < in_EDX) {
    local_1a0 = 1;
    do {
      pbVar20 = *(byte **)(param_1 + local_1a0 * 4);
      pcVar16 = "--luadebug";
      pbVar8 = pbVar20;
      do {
        bVar7 = *pbVar8;
        bVar23 = bVar7 < (byte)*pcVar16;
        if (bVar7 != *pcVar16) {
LAB_009aa0e0:
          uVar9 = -(uint)bVar23 | 1;
          goto LAB_009aa0e5;
        }
        if (bVar7 == 0) break;
        bVar7 = pbVar8[1];
        bVar23 = bVar7 < (byte)pcVar16[1];
        if (bVar7 != pcVar16[1]) goto LAB_009aa0e0;
        pbVar8 = pbVar8 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar7 != 0);
      uVar9 = 0;
LAB_009aa0e5:
      if (uVar9 == 0) {
        local_19c = CONCAT71(local_19c._1_7_,1);
      }
      else {
        uVar9 = strncmp((char *)pbVar20,"--luaheapsize=",0xe);
        pbVar20 = *(byte **)(param_1 + local_1a0 * 4);
        if (uVar9 == 0) {
          local_11c = 0xf;
          local_130[0] = (byte ***)0x0;
          do {
            bVar7 = *pbVar20;
            pbVar20 = pbVar20 + 1;
          } while (bVar7 != 0);
          local_120 = uVar9;
          FUN_0040ccd0();
          local_8 = 1;
          local_19c = CONCAT44(uVar22,(uint)local_19c) | 0x100000000;
          FUN_0067f420();
          local_8._0_1_ = 2;
          if (0xf < local_11c) {
            if ((0xfff < local_11c + 1) &&
               ((byte *)0x1f < (byte *)((int)local_130[0] + (-4 - (int)local_130[0][-1]))))
            goto LAB_009ab6a1;
            FUN_00aef15c();
          }
          pcVar16 = (char *)0x18;
          pcVar17 = pcVar16;
          if (0xf < _DAT_0000002c) {
            pcVar17 = pcRam00000018;
          }
          iVar13 = toupper((int)pcVar17[uRam00000028 + -1]);
          if (iVar13 == 0x47) {
            local_130[0] = (byte ***)0x0;
            local_120 = 0;
            local_11c = 0xf;
            FUN_0040ccd0();
            uVar22 = uVar22 | 3;
            ppppbVar10 = local_130;
            if (0xf < local_11c) {
              ppppbVar10 = (byte ****)local_130[0];
            }
            iVar13 = atoi((char *)ppppbVar10);
            iVar13 = iVar13 << 0x1e;
          }
          else {
            pcVar17 = pcVar16;
            if (0xf < _DAT_0000002c) {
              pcVar17 = pcRam00000018;
            }
            iVar13 = toupper((int)pcVar17[uRam00000028 + -1]);
            if (iVar13 == 0x4d) {
              local_130[0] = (byte ***)0x0;
              local_120 = 0;
              local_11c = 0xf;
              FUN_0040ccd0();
              uVar22 = uVar22 | 5;
              ppppbVar10 = local_130;
              if (0xf < local_11c) {
                ppppbVar10 = (byte ****)local_130[0];
              }
              iVar13 = atoi((char *)ppppbVar10);
              iVar13 = iVar13 << 0x14;
            }
            else {
              if (0xf < _DAT_0000002c) {
                pcVar16 = pcRam00000018;
              }
              iVar13 = toupper((int)pcVar16[uRam00000028 + -1]);
              local_130[0] = (byte ***)0x0;
              local_120 = 0;
              local_11c = 0xf;
              if (iVar13 == 0x4b) {
                FUN_0040ccd0();
                uVar22 = uVar22 | 9;
                ppppbVar10 = local_130;
                if (0xf < local_11c) {
                  ppppbVar10 = (byte ****)local_130[0];
                }
                iVar13 = atoi((char *)ppppbVar10);
                iVar13 = iVar13 << 10;
              }
              else {
                FUN_0040ccd0();
                uVar22 = uVar22 | 0x11;
                ppppbVar10 = local_130;
                if (0xf < local_11c) {
                  ppppbVar10 = (byte ****)local_130[0];
                }
                iVar13 = atoi((char *)ppppbVar10);
              }
            }
          }
          local_19c = CONCAT44(iVar13,(uint)local_19c);
          if (0xf < local_11c) {
            if ((0xfff < local_11c + 1) &&
               ((byte *)0x1f < (byte *)((int)local_130[0] + (-4 - (int)local_130[0][-1]))))
            goto LAB_009ab6a1;
            FUN_00aef15c();
          }
          uVar22 = uVar22 & 0xfffffffe;
          local_8._0_1_ = 0xff;
          local_8._1_3_ = 0xffffff;
          local_1b8 = uVar22;
        }
        else {
          pcVar16 = "--networktest";
          do {
            bVar7 = *pbVar20;
            bVar23 = bVar7 < (byte)*pcVar16;
            if (bVar7 != *pcVar16) {
LAB_009aa500:
              uVar9 = -(uint)bVar23 | 1;
              goto LAB_009aa505;
            }
            if (bVar7 == 0) break;
            bVar7 = pbVar20[1];
            bVar23 = bVar7 < (byte)pcVar16[1];
            if (bVar7 != pcVar16[1]) goto LAB_009aa500;
            pbVar20 = pbVar20 + 2;
            pcVar16 = pcVar16 + 2;
          } while (bVar7 != 0);
          uVar9 = 0;
LAB_009aa505:
          if (uVar9 == 0) {
            DAT_00c71673 = 1;
          }
        }
      }
      local_1a0 = local_1a0 + 1;
    } while (local_1a0 < in_EDX);
  }
  puVar11 = (undefined4 *)FUN_00a0f4c0();
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    local_8 = 4;
    *(undefined1 *)(puVar11 + 7) = 0;
    puVar11[6] = 0;
    puVar11[9] = 0x32;
    puVar11[10] = 0;
    puVar11[0xb] = 0;
    puVar11[0xc] = 0;
    puVar11[0xd] = 0;
    puVar11[0xe] = 0;
    puVar11[0xf] = 0;
    puVar11[0x10] = 0;
    puVar11[0x11] = 0;
    puVar11[0x12] = 0;
    puVar11[0x13] = 0;
    puVar11[0x14] = 0;
    puVar11[0x15] = 0;
    puVar11[0x16] = 0xffffffff;
    puVar11[0x97] = 0;
    puVar11[0x98] = 0;
    puVar11[0x99] = 0;
    puVar11[4] = 0;
    puVar11[5] = 0;
    FUN_00423090();
    if (local_19c._4_4_ == (byte ****)0x0) {
      DAT_00c7168c = (int)local_19c._4_4_;
    }
    else if (DAT_00c7168c == 0) {
      iVar13 = FUN_00ae6400(local_19c._4_4_,0);
      if (iVar13 == 0) {
        FUN_00a112c0();
        DAT_00c7168c = FUN_00ae6b80(local_1a0);
      }
      else {
        FUN_00a112c0();
        iVar13 = FUN_00ae6400(0x20000000,0,1,1,&local_1a0);
        if (iVar13 == 0) {
          FUN_00a112c0();
          DAT_00c7168c = FUN_00ae6b80(local_1a0);
        }
        else {
          FUN_00a112c0();
        }
      }
    }
  }
  local_8 = 0xffffffff;
  DAT_00c71690 = puVar11;
  FUN_008604c0();
  DAT_00c78dc4 = 0x43f00000;
  DAT_00c78edc = 0x43870000;
  DAT_00c79110 = 0x1e0;
  DAT_00c79114 = 0x10e;
  DAT_00c7997c = 0x43f00000;
  DAT_00c79980 = 0x43870000;
  DAT_00c7b638 = 0;
  DAT_00c7b63c = 0;
  FUN_009abbd0();
  FUN_00a167d0();
  FUN_00a112c0();
  _Var24 = _time64((__time64_t *)0x0);
  uVar25 = FUN_00a68490();
  local_1a0 = (int)((uVar25 & 0xffffffff) * 0x431bde82 >> 0x20);
  local_19c = (uVar25 >> 0x20) * 0x431bde82;
  FUN_006eef20();
  piVar12 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  if (*piVar12 != 0) {
    puVar11 = (undefined4 *)SteamInternal_ContextInit();
    cVar6 = (**(code **)(*(int *)*puVar11 + 4))();
    if ((cVar6 != '\0') && ((int)_Var24 != 1000)) {
      FUN_00a112c0();
      puVar11 = (undefined4 *)SteamInternal_ContextInit();
      (**(code **)(*(int *)*puVar11 + 0x50))();
      puVar11 = (undefined4 *)SteamInternal_ContextInit();
      (**(code **)(*(int *)*puVar11 + 0xc))();
      puVar11 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      (**(code **)(*(int *)*puVar11 + 0x24))();
    }
  }
  FUN_00a1d610();
  FUN_00a1d610();
  FUN_00a1d610();
  DAT_00c798e4 = DAT_00c798e4 | 4;
  uVar26 = FUN_00a68490();
  uVar22 = (uint)(uVar26 >> 0x20);
  lVar3 = (ulonglong)uVar22 * 0x431bde82;
  uVar25 = (ulonglong)uVar22 * 0xd7b634db + ((uVar26 & 0xffffffff) * 0xd7b634db >> 0x20);
  ppuVar21 = &PTR_PTR_00bfae60;
  uVar9 = (uint)(uVar25 >> 0x20);
  uVar22 = (uint)((uVar26 & 0xffffffff) * 0x431bde82 + (uVar25 & 0xffffffff) >> 0x20);
  lVar4 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar22),uVar9 + uVar22);
  _DAT_00c71664 = (uint)((ulonglong)lVar4 >> 0x20);
  _DAT_00c71660 = (uint)lVar4 >> 0x12 | _DAT_00c71664 * 0x4000;
  _DAT_00c71664 = _DAT_00c71664 >> 0x12;
  puVar2 = PTR_PTR_00bfae60;
  while( true ) {
    local_19c._0_4_ = (uint)lVar3;
    local_1a0 = (int)((ulonglong)lVar3 >> 0x20);
    if (puVar2 == (undefined *)0x0) break;
    FUN_00a179c0();
    lVar3 = CONCAT44(local_1a0,(uint)local_19c);
    puVar2 = ppuVar21[1];
    ppuVar21 = ppuVar21 + 1;
  }
  FUN_00a179c0();
  uVar26 = FUN_00a68490();
  uVar22 = (uint)(uVar26 >> 0x20);
  lVar3 = (ulonglong)uVar22 * 0x431bde82;
  local_1a0 = (int)((ulonglong)lVar3 >> 0x20);
  uVar25 = (ulonglong)uVar22 * 0xd7b634db + ((uVar26 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar9 = (uint)(uVar25 >> 0x20);
  local_19c = CONCAT44(local_19c._4_4_,(int)lVar3);
  uVar22 = (uint)((uVar26 & 0xffffffff) * 0x431bde82 + (uVar25 & 0xffffffff) >> 0x20);
  lVar3 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar22),uVar9 + uVar22);
  uVar22 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar9 = (uint)lVar3 >> 0x12 | uVar22 * 0x4000;
  bVar23 = uVar9 < _DAT_00c71660;
  _DAT_00c71660 = uVar9 - _DAT_00c71660;
  _DAT_00c71664 = ((uVar22 >> 0x12) - _DAT_00c71664) - (uint)bVar23;
  FUN_00a112c0(1,"%s: %ld milliseconds\n");
  FUN_00680080();
  FUN_00902fd0();
  iVar13 = FUN_00a0f4c0(0x4d088);
  local_8 = 5;
  if (iVar13 == 0) {
    DAT_00c7169c = 0;
  }
  else {
    DAT_00c7169c = FUN_00950610();
  }
  local_8 = 0xffffffff;
  FUN_00952410();
  FUN_00a193c0();
  FUN_00a19340();
  FUN_00954320();
  FUN_008fb120();
  if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 3) && (DAT_00c5abfc == 0)) {
    (**(code **)(PTR_vftable_00c5abf0 + 4))();
    FUN_00a60050();
  }
  local_1a8 = 1;
  local_191 = '\0';
  local_1a0 = 0;
  local_138 = 0xf00000000;
  local_148 = (char ***)0x0;
  iVar13 = 1;
  local_8._0_1_ = 6;
  local_8._1_3_ = 0;
  local_19c = CONCAT44(local_19c._4_4_,1);
  if (1 < in_EDX) {
LAB_009aab70:
    local_120 = 0;
    local_11c = 0xf;
    pcVar16 = *(char **)(param_1 + iVar13 * 4);
    local_130[0] = (byte ***)0x0;
    do {
      cVar6 = *pcVar16;
      pcVar16 = pcVar16 + 1;
    } while (cVar6 != '\0');
    FUN_0040ccd0();
    ppppbVar10 = (byte ****)local_130[0];
    ppppbVar18 = local_130;
    if (0xf < local_11c) {
      ppppbVar18 = (byte ****)local_130[0];
    }
    local_19c = CONCAT44(local_130[0],(uint)local_19c);
    if (0xb < local_120) {
      sVar14 = local_120 - 0xb;
      ppppbVar15 = memchr(ppppbVar18,0x2d,sVar14);
      if (ppppbVar15 != (byte ****)0x0) {
        do {
          pcVar16 = "--set-stage=";
          uVar22 = 8;
          ppppbVar10 = ppppbVar15;
          do {
            if (*ppppbVar10 != *(byte ****)pcVar16) {
              bVar7 = (byte)*ppppbVar10;
              bVar23 = bVar7 < (byte)*pcVar16;
              if ((((bVar7 == *pcVar16) &&
                   (bVar23 = *(byte *)((int)ppppbVar10 + 1) < (byte)pcVar16[1],
                   *(byte *)((int)ppppbVar10 + 1) == pcVar16[1])) &&
                  (bVar23 = *(byte *)((int)ppppbVar10 + 2) < (byte)pcVar16[2],
                  *(byte *)((int)ppppbVar10 + 2) == pcVar16[2])) &&
                 (bVar23 = *(byte *)((int)ppppbVar10 + 3) < (byte)pcVar16[3],
                 *(byte *)((int)ppppbVar10 + 3) == pcVar16[3])) {
                uVar22 = 0;
              }
              else {
                uVar22 = -(uint)bVar23 | 1;
              }
              goto LAB_009aac5a;
            }
            ppppbVar10 = ppppbVar10 + 1;
            pcVar16 = pcVar16 + 4;
            bVar23 = 3 < uVar22;
            uVar22 = uVar22 - 4;
          } while (bVar23);
          uVar22 = 0;
LAB_009aac5a:
          if (uVar22 == 0) {
            if (ppppbVar15 == ppppbVar18) {
              local_8._0_1_ = 8;
              local_19c = CONCAT44(local_1b8,(uint)local_19c) | 0x2000000000;
              FUN_0067f420();
              pcVar16 = (char *)0x18;
              if (0xf < _DAT_0000002c) {
                pcVar16 = pcRam00000018;
              }
              local_1a8 = atoi(pcVar16);
              local_191 = '\x01';
              ppppbVar10 = (byte ****)local_130[0];
              goto LAB_009ab0d0;
            }
            break;
          }
          ppppbVar15 = memchr((byte *)((int)ppppbVar15 + 1),0x2d,
                              (size_t)((int)ppppbVar18 + (sVar14 - ((int)ppppbVar15 + 1))));
        } while (ppppbVar15 != (byte ****)0x0);
        ppppbVar10 = local_19c._4_4_;
      }
    }
    ppppbVar18 = local_130;
    if (0xf < local_11c) {
      ppppbVar18 = ppppbVar10;
    }
    if (0x10 < local_120) {
      sVar14 = local_120 - 0x10;
      ppppbVar15 = memchr(ppppbVar18,0x2d,sVar14);
      if (ppppbVar15 != (byte ****)0x0) {
        do {
          pcVar16 = "--set-stage-type=";
          uVar22 = 0xd;
          ppppbVar10 = ppppbVar15;
          do {
            if (*ppppbVar10 != *(byte ****)pcVar16) break;
            ppppbVar10 = ppppbVar10 + 1;
            pcVar16 = pcVar16 + 4;
            bVar23 = 3 < uVar22;
            uVar22 = uVar22 - 4;
          } while (bVar23);
          bVar23 = *(byte *)ppppbVar10 < (byte)*pcVar16;
          if ((*(byte *)ppppbVar10 == *pcVar16) &&
             ((uVar22 == 0xfffffffd ||
              (((bVar23 = *(byte *)((int)ppppbVar10 + 1) < (byte)pcVar16[1],
                *(byte *)((int)ppppbVar10 + 1) == pcVar16[1] &&
                (bVar23 = *(byte *)((int)ppppbVar10 + 2) < (byte)pcVar16[2],
                *(byte *)((int)ppppbVar10 + 2) == pcVar16[2])) &&
               (bVar23 = *(byte *)((int)ppppbVar10 + 3) < (byte)pcVar16[3],
               *(byte *)((int)ppppbVar10 + 3) == pcVar16[3])))))) {
            uVar22 = 0;
          }
          else {
            uVar22 = -(uint)bVar23 | 1;
          }
          if (uVar22 == 0) {
            if (ppppbVar15 == ppppbVar18) {
              local_8._0_1_ = 9;
              local_19c = CONCAT44(local_1b8,(uint)local_19c) | 0x4000000000;
              FUN_0067f420();
              pcVar16 = (char *)0x18;
              if (0xf < _DAT_0000002c) {
                pcVar16 = pcRam00000018;
              }
              local_1a0 = atoi(pcVar16);
              local_191 = '\x01';
              ppppbVar10 = (byte ****)local_130[0];
              goto LAB_009ab0d0;
            }
            break;
          }
          ppppbVar15 = memchr((byte *)((int)ppppbVar15 + 1),0x2d,
                              (size_t)((int)ppppbVar18 + (sVar14 - ((int)ppppbVar15 + 1))));
        } while (ppppbVar15 != (byte ****)0x0);
        ppppbVar10 = local_19c._4_4_;
      }
    }
    ppppbVar18 = local_130;
    if (0xf < local_11c) {
      ppppbVar18 = ppppbVar10;
    }
    if (0xb < local_120) {
      sVar14 = local_120 - 0xb;
      ppppbVar15 = memchr(ppppbVar18,0x2d,sVar14);
      if (ppppbVar15 != (byte ****)0x0) {
LAB_009aaf00:
        pcVar16 = "--load-room=";
        uVar22 = 8;
        ppppbVar10 = ppppbVar15;
        do {
          if (*ppppbVar10 != *(byte ****)pcVar16) {
            bVar7 = (byte)*ppppbVar10;
            bVar23 = bVar7 < (byte)*pcVar16;
            if (((bVar7 == *pcVar16) &&
                (bVar23 = *(byte *)((int)ppppbVar10 + 1) < (byte)pcVar16[1],
                *(byte *)((int)ppppbVar10 + 1) == pcVar16[1])) &&
               ((bVar23 = *(byte *)((int)ppppbVar10 + 2) < (byte)pcVar16[2],
                *(byte *)((int)ppppbVar10 + 2) == pcVar16[2] &&
                (bVar23 = *(byte *)((int)ppppbVar10 + 3) < (byte)pcVar16[3],
                *(byte *)((int)ppppbVar10 + 3) == pcVar16[3])))) {
              uVar22 = 0;
            }
            else {
              uVar22 = -(uint)bVar23 | 1;
            }
            goto LAB_009ab0a3;
          }
          ppppbVar10 = ppppbVar10 + 1;
          pcVar16 = pcVar16 + 4;
          bVar23 = 3 < uVar22;
          uVar22 = uVar22 - 4;
        } while (bVar23);
        uVar22 = 0;
LAB_009ab0a3:
        if (uVar22 != 0) goto code_r0x009ab0ab;
        if (ppppbVar15 == ppppbVar18) {
          local_8._0_1_ = 10;
          local_19c = CONCAT44(local_1b8,(uint)local_19c) | 0x8000000000;
          FUN_0067f420();
          if (&stack0x00000000 != (undefined1 *)0x160) {
            FUN_0040ccd0();
          }
          local_191 = '\x01';
          if (2 < (uint)local_138) {
            ppppcVar19 = &local_148;
            if (0xf < local_138._4_4_) {
              ppppcVar19 = (char ****)local_148;
            }
            if (*(char *)((int)ppppcVar19 + 1) == ':') {
              ppppcVar19 = &local_148;
              if (0xf < local_138._4_4_) {
                ppppcVar19 = (char ****)local_148;
              }
              if (*(char *)((int)ppppcVar19 + 2) == '\\') goto LAB_009ab4a7;
              ppppcVar19 = &local_148;
              if (0xf < local_138._4_4_) {
                ppppcVar19 = (char ****)local_148;
              }
              if (*(char *)((int)ppppcVar19 + 2) == '/') goto LAB_009ab4a7;
            }
          }
          GetCurrentDirectoryA(0x104,local_118);
          local_164 = 0xf;
          local_168 = 1;
          local_178 = 0x5c;
          local_8._0_1_ = 0xb;
          pcVar16 = local_118;
          local_150 = 0;
          local_14c = 0xf;
          local_160 = 0;
          do {
            cVar6 = *pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (cVar6 != '\0');
          FUN_0040ccd0();
          local_8._0_1_ = 0xc;
          FUN_00431070();
          local_19c = CONCAT44(local_1b8,(uint)local_19c) | 0x18000000000;
          local_8._0_1_ = 0xd;
          piVar12 = (int *)FUN_004997f0();
          local_1b8 = local_1b8 | 0x380;
          uVar1 = *(undefined8 *)(piVar12 + 4);
          pppcStack_1f4 = (char ***)*piVar12;
          iStack_1f0 = piVar12[1];
          iStack_1ec = piVar12[2];
          local_1e8 = piVar12[3];
          piVar12[4] = 0;
          piVar12[5] = 0xf;
          *(undefined1 *)piVar12 = 0;
          if (0xf < local_138._4_4_) {
            if ((0xfff < local_138._4_4_ + 1) &&
               ((char *)0x1f < (char *)((int)local_148 + (-4 - (int)local_148[-1]))))
            goto LAB_009ab6a1;
            FUN_00aef15c();
          }
          local_148 = pppcStack_1f4;
          iStack_144 = iStack_1f0;
          iStack_140 = iStack_1ec;
          iStack_13c = local_1e8;
          local_138 = uVar1;
          FUN_0040d040();
          local_8._0_1_ = 0xb;
          if (0xf < local_14c) {
            if ((0xfff < local_14c + 1) && (0x1f < (local_160 - *(int *)(local_160 + -4)) - 4U))
            goto LAB_009ab6a1;
            FUN_00aef15c();
          }
          local_8._0_1_ = 10;
          if (0xf < local_164) {
            if ((0xfff < local_164 + 1) && (0x1f < (local_178 - *(int *)(local_178 + -4)) - 4U))
            goto LAB_009ab6a1;
            FUN_00aef15c();
          }
LAB_009ab4a7:
          local_1b8 = local_1b8 & 0xffffff7f;
          local_1bc = (int *)0x0;
          ppppbVar10 = (byte ****)local_130[0];
          goto LAB_009ab0d0;
        }
        goto LAB_009ab0ca;
      }
    }
    goto LAB_009ab0d0;
  }
LAB_009ab524:
  ppppcVar19 = (char ****)local_148;
  iVar13 = FUN_00a54150();
  local_8 = CONCAT31(local_8._1_3_,0xe);
  if (*(int **)(iVar13 + 4) == (int *)0x0) {
LAB_009ab553:
    local_191 = '\0';
  }
  else {
    cVar6 = (**(code **)(**(int **)(iVar13 + 4) + 0xc))();
    local_191 = '\x01';
    if (cVar6 == '\0') goto LAB_009ab553;
  }
  local_8._0_1_ = 0xf;
  if (((local_1bc != (int *)0x0) && (cVar6 = (**(code **)(*local_1bc + 0xc))(), cVar6 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)();
  }
  iVar13 = DAT_00c7169c;
  local_8._0_1_ = 6;
  if (local_191 == '\0') {
    *(int *)(DAT_00c7169c + 0xeb8) = *(int *)(DAT_00c7169c + 0xeb8) + 1;
    *(undefined1 *)(iVar13 + 0x14) = 1;
    *(undefined1 *)(iVar13 + 0x21618) = 1;
    *(undefined1 *)(iVar13 + 0x21620) = 1;
    *(undefined4 *)(iVar13 + 0x21624) = 1;
    *(undefined4 *)(iVar13 + 0x2161c) = 1;
    *(undefined1 *)(iVar13 + 0x29fb8) = 1;
  }
  else {
    if (DAT_00c72a20 == 0) {
      iVar13 = FUN_00a0f4c0();
      local_8._0_1_ = 0x10;
      if (iVar13 == 0) {
        DAT_00c72a20 = 0;
      }
      else {
        DAT_00c72a20 = FUN_00986450();
      }
      local_8._0_1_ = 6;
      FUN_00987450();
    }
    FUN_00a0f550();
    iVar13 = DAT_00c7169c;
    *(undefined4 *)(DAT_00c7169c + 0x4b290) = local_1f8;
    *(char ****)(iVar13 + 0x4b294) = pppcStack_1f4;
    *(int *)(iVar13 + 0x4b298) = iStack_1f0;
    *(int *)(iVar13 + 0x4b29c) = iStack_1ec;
    *(undefined4 *)(iVar13 + 0x4b28c) = 2;
    *(int *)(iVar13 + 0x4b2a0) = local_1e8;
    *(undefined1 *)(iVar13 + 0x4b288) = 1;
    FUN_00a54150(&stack0xfffffdf0);
    FUN_009db250();
    ppppcVar19 = (char ****)local_148;
  }
LAB_009ab67b:
  if (0xf < local_138._4_4_) {
    if ((0xfff < local_138._4_4_ + 1) &&
       ((char *)0x1f < (char *)((int)ppppcVar19 + (-4 - (int)ppppcVar19[-1])))) {
LAB_009ab6a1:
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return 1;
code_r0x009ab0ab:
  ppppbVar15 = memchr((byte *)((int)ppppbVar15 + 1),0x2d,
                      (size_t)((int)ppppbVar18 + (sVar14 - ((int)ppppbVar15 + 1))));
  if (ppppbVar15 == (byte ****)0x0) goto LAB_009ab0ca;
  goto LAB_009aaf00;
LAB_009ab0ca:
  ppppbVar10 = local_19c._4_4_;
LAB_009ab0d0:
  local_8._0_1_ = 6;
  if (0xf < local_11c) {
    if ((0xfff < local_11c + 1) &&
       ((byte *)0x1f < (byte *)((int)ppppbVar10 + (-4 - (int)ppppbVar10[-1])))) goto LAB_009ab6a1;
    FUN_00aef15c();
  }
  iVar5 = DAT_00c7169c;
  iVar13 = (uint)local_19c + 1;
  local_19c = CONCAT44(local_19c._4_4_,iVar13);
  if (in_EDX <= iVar13) goto code_r0x009ab123;
  goto LAB_009aab70;
code_r0x009ab123:
  if (local_191 != '\0') {
    ppppcVar19 = &local_148;
    if (0xf < local_138._4_4_) {
      ppppcVar19 = (char ****)local_148;
    }
    *(undefined2 *)(DAT_00c7169c + 0x4b131) = 0;
    *(undefined1 *)(iVar5 + 0x4b19c) = 1;
    *(undefined4 *)(iVar5 + 0x4b1c0) = 0;
    *(undefined4 *)(iVar5 + 0x4b1c4) = 0;
    *(undefined4 *)(iVar5 + 0x4b1cc) = 0;
    *(undefined1 *)(iVar5 + 0x4b1c8) = 0;
    FUN_00424440();
    *(int *)(iVar5 + 0x4b1a0) = local_1a8;
    *(int *)(iVar5 + 0x4b1a4) = local_1a0;
    do {
      cVar6 = *(char *)ppppcVar19;
      ppppcVar19 = (char ****)((int)ppppcVar19 + 1);
    } while (cVar6 != '\0');
    FUN_0040ccd0();
    *(undefined1 *)(iVar5 + 0x4b130) = 1;
    *(undefined4 *)(iVar5 + 0x4b198) = 0;
    *(undefined1 *)(iVar5 + 0x4b274) = 0;
    *(undefined4 *)(iVar5 + 0x4abc0) = 0;
    ppppcVar19 = (char ****)local_148;
    goto LAB_009ab67b;
  }
  goto LAB_009ab524;
}

