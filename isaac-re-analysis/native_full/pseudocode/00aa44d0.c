/* Static decompiler output; not original source. Address 0x00aa44d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00aa44d0(byte *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  ushort *puVar2;
  short *psVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  undefined2 *puVar7;
  code *pcVar8;
  undefined2 uVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  undefined4 uVar20;
  float *pfVar21;
  int in_ECX;
  int *in_EDX;
  int iVar22;
  byte *pbVar23;
  int iVar24;
  int *piVar25;
  undefined4 *puVar26;
  float fVar27;
  float fVar28;
  int local_980;
  int local_978;
  int local_974;
  uint local_960;
  int local_958;
  uint local_954;
  undefined1 local_949;
  int local_948 [52];
  int aiStack_878 [204];
  int local_548 [192];
  char local_248 [256];
  undefined4 local_148 [16];
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar22 = *(int *)(in_ECX + 0x78 + (uint)*param_1 * 4);
  puVar2 = (ushort *)(*(int *)(in_ECX + 0x1a4) + (uint)param_1[1] * 0x28);
  iVar14 = *(int *)(in_ECX + 4);
  iVar12 = iVar22 >> 1;
  local_980 = 0;
  if (0 < iVar14) {
    piVar25 = (int *)(in_ECX + 0x3f4);
    local_978 = 0;
    do {
      local_948[local_980] = 0;
      uVar13 = (uint)*(byte *)(*(byte *)(*(int *)(puVar2 + 2) + 2 + local_978) + 9 + (int)puVar2);
      if (*(short *)(in_ECX + 0x94 + uVar13 * 2) == 0) {
        *(undefined4 *)(in_ECX + 0x74) = 0x15;
        return 0;
      }
      pbVar23 = (byte *)(uVar13 * 0x63c + *(int *)(in_ECX + 0x114));
      iVar14 = FUN_00aa1c60();
      if (iVar14 == 0) {
LAB_00aa4b8f:
        local_948[local_980] = 1;
      }
      else {
        puVar7 = (undefined2 *)*piVar25;
        local_958 = 2;
        iVar14 = *(int *)(&DAT_00ba8c3c + (uint)pbVar23[0x634] * 4);
        FUN_00aa08f0();
        uVar9 = FUN_00aa1c60();
        *puVar7 = uVar9;
        FUN_00aa08f0();
        uVar9 = FUN_00aa1c60();
        puVar7[1] = uVar9;
        local_974 = 0;
        if (*pbVar23 != 0) {
          do {
            uVar15 = (uint)pbVar23[local_974 + 1];
            uVar13 = 0;
            local_954 = (uint)pbVar23[uVar15 + 0x21];
            bVar5 = pbVar23[uVar15 + 0x31];
            if (bVar5 != 0) {
              iVar24 = (uint)pbVar23[uVar15 + 0x41] * 0x830 + *(int *)(in_ECX + 0x8c);
              if (*(int *)(in_ECX + 0x584) < 10) {
                if (*(int *)(in_ECX + 0x584) == 0) {
                  *(undefined4 *)(in_ECX + 0x580) = 0;
                }
                do {
                  if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0')) ||
                     (iVar16 = FUN_00aa1b10(), iVar16 == -1)) break;
                  *(int *)(in_ECX + 0x580) =
                       *(int *)(in_ECX + 0x580) +
                       (iVar16 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
                  iVar16 = *(int *)(in_ECX + 0x584) + 8;
                  *(int *)(in_ECX + 0x584) = iVar16;
                } while (iVar16 < 0x19);
              }
              uVar13 = (uint)*(short *)(iVar24 + 0x24 + (*(uint *)(in_ECX + 0x580) & 0x3ff) * 2);
              if ((int)uVar13 < 0) {
                uVar13 = FUN_00aa1dc0();
              }
              else {
                bVar6 = *(byte *)(*(int *)(iVar24 + 8) + uVar13);
                piVar1 = (int *)(in_ECX + 0x584);
                *piVar1 = *piVar1 - (uint)bVar6;
                *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar6 & 0x1f);
                if (*piVar1 < 0) {
                  *(undefined4 *)(in_ECX + 0x584) = 0;
                  uVar13 = 0xffffffff;
                }
              }
              if (*(char *)(iVar24 + 0x17) != '\0') {
                uVar13 = *(uint *)(*(int *)(iVar24 + 0x828) + uVar13 * 4);
              }
            }
            if (local_954 != 0) {
              do {
                uVar17 = uVar13 & (1 << (bVar5 & 0x1f)) - 1U;
                uVar13 = (int)uVar13 >> (bVar5 & 0x1f);
                if (*(short *)(pbVar23 + (uVar17 + uVar15 * 8) * 2 + 0x52) < 0) {
                  uVar9 = 0;
                }
                else {
                  iVar24 = *(short *)(pbVar23 + (uVar17 + uVar15 * 8) * 2 + 0x52) * 0x830 +
                           *(int *)(in_ECX + 0x8c);
                  if (*(int *)(in_ECX + 0x584) < 10) {
                    if (*(int *)(in_ECX + 0x584) == 0) {
                      *(undefined4 *)(in_ECX + 0x580) = 0;
                    }
                    do {
                      if (((*(int *)(in_ECX + 0x578) != 0) && (*(char *)(in_ECX + 0x570) == '\0'))
                         || (iVar16 = FUN_00aa1b10(), iVar16 == -1)) break;
                      *(int *)(in_ECX + 0x580) =
                           *(int *)(in_ECX + 0x580) +
                           (iVar16 << ((byte)*(int *)(in_ECX + 0x584) & 0x1f));
                      iVar16 = *(int *)(in_ECX + 0x584) + 8;
                      *(int *)(in_ECX + 0x584) = iVar16;
                    } while (iVar16 < 0x19);
                  }
                  iVar16 = (int)*(short *)(iVar24 + 0x24 + (*(uint *)(in_ECX + 0x580) & 0x3ff) * 2);
                  if (iVar16 < 0) {
                    iVar16 = FUN_00aa1dc0();
                  }
                  else {
                    bVar6 = *(byte *)(*(int *)(iVar24 + 8) + iVar16);
                    piVar1 = (int *)(in_ECX + 0x584);
                    *piVar1 = *piVar1 - (uint)bVar6;
                    *(uint *)(in_ECX + 0x580) = *(uint *)(in_ECX + 0x580) >> (bVar6 & 0x1f);
                    if (*piVar1 < 0) {
                      *(undefined4 *)(in_ECX + 0x584) = 0;
                      iVar16 = -1;
                    }
                  }
                  if (*(char *)(iVar24 + 0x17) != '\0') {
                    iVar16 = *(int *)(*(int *)(iVar24 + 0x828) + iVar16 * 4);
                  }
                  uVar9 = (undefined2)iVar16;
                }
                local_954 = local_954 - 1;
                iVar24 = local_958 + 1;
                puVar7[local_958] = uVar9;
                local_958 = iVar24;
              } while (local_954 != 0);
            }
            local_974 = local_974 + 1;
          } while (local_974 < (int)(uint)*pbVar23);
        }
        if (*(int *)(in_ECX + 0x584) == -1) goto LAB_00aa4b8f;
        iVar24 = *(int *)(pbVar23 + 0x638);
        local_248[0] = '\x01';
        local_248[1] = '\x01';
        local_960 = 2;
        if (2 < iVar24) {
          pbVar19 = pbVar23 + 0x445;
          do {
            uVar13 = (uint)pbVar19[-1];
            uVar15 = (uint)*pbVar19;
            uVar17 = (int)(short)puVar7[uVar15] - (int)(short)puVar7[uVar13];
            iVar16 = (int)(((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f)) *
                          ((uint)*(ushort *)(pbVar19 + -0x2ef) -
                          (uint)*(ushort *)(pbVar23 + uVar13 * 2 + 0x152))) /
                     (int)((uint)*(ushort *)(pbVar23 + uVar15 * 2 + 0x152) -
                          (uint)*(ushort *)(pbVar23 + uVar13 * 2 + 0x152));
            iVar24 = -iVar16;
            if (-1 < (int)uVar17) {
              iVar24 = iVar16;
            }
            iVar24 = (short)puVar7[uVar13] + iVar24;
            psVar3 = puVar7 + local_960;
            uVar17 = (uint)*psVar3;
            iVar18 = iVar14 - iVar24;
            iVar16 = iVar24;
            if (iVar18 < iVar24) {
              iVar16 = iVar18;
            }
            sVar10 = (short)iVar24;
            if (uVar17 == 0) {
              if (0xff < local_960) goto LAB_00aa4f0c;
              local_248[local_960] = '\0';
              sVar11 = sVar10;
            }
            else {
              local_248[uVar15] = '\x01';
              local_248[uVar13] = '\x01';
              local_248[local_960] = '\x01';
              if ((int)uVar17 < iVar16 * 2) {
                if ((uVar17 & 1) == 0) {
                  sVar11 = (short)((int)uVar17 >> 1) + sVar10;
                }
                else {
                  sVar11 = sVar10 - (short)((int)(uVar17 + 1) >> 1);
                }
              }
              else {
                sVar11 = *psVar3;
                if (iVar18 <= iVar24) {
                  sVar11 = (short)iVar18 + -1 + (sVar10 - sVar11);
                }
              }
            }
            local_960 = local_960 + 1;
            *psVar3 = sVar11;
            pbVar19 = pbVar19 + 2;
            iVar24 = *(int *)(pbVar23 + 0x638);
          } while ((int)local_960 < iVar24);
        }
        iVar14 = 0;
        if (0 < iVar24) {
          do {
            if (local_248[iVar14] == '\0') {
              puVar7[iVar14] = 0xffff;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < *(int *)(pbVar23 + 0x638));
        }
      }
      local_980 = local_980 + 1;
      iVar14 = *(int *)(in_ECX + 4);
      local_978 = local_978 + 3;
      piVar25 = piVar25 + 1;
    } while (local_980 < iVar14);
  }
  if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 100) != *(int *)(in_ECX + 0x6c))) {
    _wassert(L"f->alloc.alloc_buffer_length_in_bytes == f->temp_offset",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0xcf1);
    iVar14 = *(int *)(in_ECX + 4);
  }
  memcpy(local_548,local_948,iVar14 * 4);
  uVar13 = (uint)*puVar2;
  if (uVar13 != 0) {
    pbVar23 = (byte *)(*(int *)(puVar2 + 2) + 1);
    do {
      bVar5 = pbVar23[-1];
      if ((local_948[bVar5] == 0) || (local_948[*pbVar23] == 0)) {
        local_948[*pbVar23] = 0;
        local_948[bVar5] = 0;
      }
      pbVar23 = pbVar23 + 3;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  local_954 = 0;
  if ((char)puVar2[4] != '\0') {
    do {
      uVar13 = 0;
      iVar14 = 0;
      if (0 < *(int *)(in_ECX + 4)) {
        iVar24 = *(int *)(puVar2 + 2);
        puVar26 = (undefined4 *)(in_ECX + 0x330);
        iVar16 = 0;
        do {
          if (*(byte *)(iVar16 + 2 + iVar24) == local_954) {
            if (local_948[iVar14] == 0) {
              if (0xff < uVar13) {
LAB_00aa4f0c:
                FUN_00aef86f();
                pcVar8 = (code *)swi(3);
                uVar20 = (*pcVar8)();
                return uVar20;
              }
              uVar20 = *puVar26;
              local_949 = 0;
            }
            else {
              uVar20 = 0;
              local_949 = 1;
            }
            local_108[uVar13] = local_949;
            local_148[uVar13] = uVar20;
            uVar13 = uVar13 + 1;
          }
          iVar14 = iVar14 + 1;
          iVar16 = iVar16 + 3;
          puVar26 = puVar26 + 1;
        } while (iVar14 < *(int *)(in_ECX + 4));
      }
      FUN_00aa2850(uVar13,iVar12,*(undefined1 *)((int)puVar2 + local_954 + 0x18),local_108);
      local_954 = local_954 + 1;
    } while ((int)local_954 < (int)(uint)(byte)puVar2[4]);
  }
  if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 100) != *(int *)(in_ECX + 0x6c))) {
    _wassert(L"f->alloc.alloc_buffer_length_in_bytes == f->temp_offset",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0xd11);
  }
  iVar14 = *puVar2 - 1;
  if (-1 < iVar14) {
    iVar24 = iVar14 * 3;
    do {
      pfVar21 = *(float **)(in_ECX + 0x330 + (uint)*(byte *)(*(int *)(puVar2 + 2) + 1 + iVar24) * 4)
      ;
      if (0 < iVar12) {
        iVar18 = *(int *)(in_ECX + 0x330 + (uint)*(byte *)(*(int *)(puVar2 + 2) + iVar24) * 4) -
                 (int)pfVar21;
        iVar16 = iVar12;
        do {
          fVar28 = *(float *)(iVar18 + (int)pfVar21);
          fVar4 = *pfVar21;
          fVar27 = fVar28;
          if (fVar28 <= 0.0) {
            if (fVar4 <= 0.0) {
              fVar27 = fVar28 - fVar4;
            }
            else {
              fVar28 = fVar28 + fVar4;
            }
          }
          else if (fVar4 <= 0.0) {
            fVar27 = fVar28 + fVar4;
          }
          else {
            fVar28 = fVar28 - fVar4;
          }
          *(float *)(iVar18 + (int)pfVar21) = fVar27;
          *pfVar21 = fVar28;
          pfVar21 = pfVar21 + 1;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      iVar24 = iVar24 + -3;
      iVar14 = iVar14 + -1;
    } while (-1 < iVar14);
  }
  iVar14 = *(int *)(in_ECX + 4);
  iVar24 = 0;
  if (0 < iVar14) {
    iVar16 = 0x330;
    do {
      if (*(int *)((int)aiStack_878 + iVar16) == 0) {
        FUN_00aa40e0(iVar24,iVar22,*(undefined4 *)(in_ECX + iVar16),
                     *(undefined4 *)(in_ECX + 0xc4 + iVar16),puVar2);
      }
      else {
        memset(*(void **)(in_ECX + iVar16),0,iVar12 << 2);
      }
      iVar14 = *(int *)(in_ECX + 4);
      iVar24 = iVar24 + 1;
      iVar16 = iVar16 + 4;
    } while (iVar24 < iVar14);
  }
  iVar24 = 0;
  if (0 < iVar14) {
    do {
      FUN_00aa38a0(in_ECX,*param_1);
      iVar24 = iVar24 + 1;
    } while (iVar24 < *(int *)(in_ECX + 4));
  }
  FUN_00aa1bc0();
  if (*(char *)(in_ECX + 0x571) == '\0') {
    if (*(int *)(in_ECX + 0x594) != 0) {
      param_2 = param_2 + *(int *)(in_ECX + 0x594);
      *param_6 = param_2;
      *(undefined4 *)(in_ECX + 0x594) = 0;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x438) = 1;
    *(int *)(in_ECX + 0x434) = -iVar12;
    *(undefined1 *)(in_ECX + 0x571) = 0;
    *(int *)(in_ECX + 0x594) = iVar22 - param_5;
  }
  if (*(int *)(in_ECX + 0x57c) == *(int *)(in_ECX + 0x58c)) {
    if ((*(int *)(in_ECX + 0x438) != 0) && ((*(byte *)(in_ECX + 0x56f) & 4) != 0)) {
      uVar13 = (*(int *)(in_ECX + 0x590) - iVar22) + param_5;
      if (uVar13 < (uint)(*(int *)(in_ECX + 0x434) + param_5)) {
        iVar22 = 0;
        if (*(uint *)(in_ECX + 0x434) <= uVar13) {
          iVar22 = uVar13 - *(int *)(in_ECX + 0x434);
        }
        *in_EDX = iVar22 + param_2;
        *(int *)(in_ECX + 0x434) = *(int *)(in_ECX + 0x434) + iVar22 + param_2;
        return 1;
      }
    }
    *(undefined4 *)(in_ECX + 0x438) = 1;
    *(int *)(in_ECX + 0x434) = (*(int *)(in_ECX + 0x590) - iVar12) + param_2;
  }
  if (*(int *)(in_ECX + 0x438) != 0) {
    *(int *)(in_ECX + 0x434) = *(int *)(in_ECX + 0x434) + (param_4 - param_2);
  }
  if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 100) != *(int *)(in_ECX + 0x6c))) {
    _wassert(L"f->alloc.alloc_buffer_length_in_bytes == f->temp_offset",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp",0xd7e);
  }
  *in_EDX = param_5;
  return 1;
}

