/* Static decompiler output; not original source. Address 0x0048f110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0048f110(void)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  float in_ECX;
  float fVar12;
  byte *pbVar13;
  char *pcVar14;
  uint *puVar15;
  float fVar16;
  undefined4 uVar17;
  int iVar18;
  code *pcVar19;
  bool bVar20;
  undefined4 local_e0 [11];
  char local_b4 [4];
  int local_b0;
  uint local_a8;
  char local_a4 [4];
  int local_a0;
  float local_98;
  undefined1 local_94;
  int local_90;
  undefined4 local_8c;
  float local_88;
  int local_84;
  int local_80;
  float local_7c;
  float local_78;
  char local_71;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  code *local_58;
  float local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined1 local_14;
  undefined3 uStack_13;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af2db6;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_78 = *(float *)((int)in_ECX + 0x30);
  if (*(int *)((int)in_ECX + 0xb64) == 0) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0x184) = 3;
    if ((undefined4 *)((int)in_ECX + 0x1e4) == local_e0) {
      return;
    }
    *(undefined8 *)((int)in_ECX + 0x204) = 0x3f4ccccd3f4ccccd;
    *(undefined4 *)((int)in_ECX + 0x1e4) = 0;
    *(undefined4 *)((int)in_ECX + 0x1e8) = 0;
    *(undefined4 *)((int)in_ECX + 0x1ec) = 0;
    *(undefined4 *)((int)in_ECX + 0x1f0) = 0x3e99999a;
    *(undefined4 *)((int)in_ECX + 0x20c) = 0x3f4ccccd;
    *(undefined4 *)((int)in_ECX + 500) = 0;
    *(undefined4 *)((int)in_ECX + 0x1f8) = 0;
    *(undefined4 *)((int)in_ECX + 0x1fc) = 0;
    *(undefined4 *)((int)in_ECX + 0x200) = 0;
    return;
  }
  ExceptionList = &local_1c;
  *(int *)((int)in_ECX + 0x410) = *(int *)((int)in_ECX + 0x410) + 1;
  local_64 = 0.0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0.0;
  local_14 = 0;
  uStack_13 = 0;
  local_68 = in_ECX;
  local_24 = uVar5;
  iVar6 = FUN_006d0dd0(local_a4,*(undefined4 *)((int)in_ECX + 0x20));
  local_71 = '\x01';
  local_94 = 1;
  local_90 = *(int *)(iVar6 + 4);
  local_8c = *(undefined4 *)(iVar6 + 8);
  local_88 = *(float *)(iVar6 + 0xc);
  local_84 = local_90;
  local_6c = local_88;
  if (local_a4[0] == '\0') {
    local_14 = 1;
    FUN_00a648b0(0,0,uVar5);
    local_14 = 0;
  }
  FUN_0041af60(local_a4,0xd4,0xffffffff,0xffffffff,0,1);
  _local_14 = CONCAT31(uStack_13,2);
  local_58 = (code *)0x0;
  local_5c = local_98;
  local_80 = local_a0;
  fVar16 = local_98;
  if (local_98 != 0.0) {
    do {
      if ((*(uint *)(*(int *)(local_a0 + (int)local_58 * 4) + 0x168) & 0x20000000) != 0) {
        if ((uint)fVar16 <= local_58) {
          FUN_00a112c0(0x10,"EL: invalid index for remove\n");
        }
        fVar16 = (float)((int)fVar16 - 1);
        for (fVar12 = (float)local_58; local_98 = fVar16, (uint)fVar12 < (uint)fVar16;
            fVar12 = (float)((int)fVar12 + 1)) {
          *(undefined4 *)(local_a0 + (int)fVar12 * 4) =
               *(undefined4 *)(local_a0 + 4 + (int)fVar12 * 4);
        }
      }
      local_58 = (code *)((int)local_58 + 1);
      in_ECX = local_68;
    } while (local_58 < (uint)fVar16);
  }
  local_5c = fVar16;
  fVar16 = 0.0;
  if (local_6c != 0.0) {
    do {
      iVar6 = *(int *)(local_84 + (int)fVar16 * 4);
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar6 + 0x28) != 1)) {
        iVar18 = *(int *)(iVar6 + 0x28);
        if ((iVar18 - 10U < 0x3de) && (((iVar18 != 0x21 && (iVar18 != 0x11)) && (iVar18 != 0x124))))
        {
          if (iVar18 == 0x375) {
            bVar20 = *(int *)(iVar6 + 0x2c) == 10;
          }
          else {
            if ((iVar18 == 0x3c0) || (iVar18 == 0x3c5)) goto LAB_0048f38d;
            bVar20 = iVar18 == 0xf5;
          }
          if (!bVar20) goto LAB_0048f378;
        }
      }
      else {
LAB_0048f378:
        if ((*(char *)(iVar6 + 0x173) == '\0') && (*(int *)(iVar6 + 0x28) != 0x3c3)) {
          local_64 = (float)((int)local_64 + 1);
        }
      }
LAB_0048f38d:
      fVar16 = (float)((int)fVar16 + 1);
      in_ECX = local_68;
    } while ((uint)fVar16 < (uint)local_6c);
  }
  if ((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar4 = FUN_0040add0("ArmsUp"), cVar4 != '\0')) {
    local_58 = (code *)0x3f800000;
    if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
      local_58 = (code *)0x3fc00000;
    }
    else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
      local_58 = (code *)0x3f000000;
    }
    local_54 = 1.36206e-42;
    FUN_00956780();
    FUN_0092dc30(local_54,0x3f800000,2,0,local_58,0);
  }
  iVar6 = *(int *)((int)in_ECX + 0xb64);
  local_58 = free_exref;
  if (iVar6 == 3) {
    pbVar8 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_0048f49e:
      cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar7 = pbVar8;
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar7 = *(byte **)pbVar8;
      }
      pbVar13 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar7;
        bVar20 = bVar1 < *pbVar13;
        if (bVar1 != *pbVar13) {
LAB_0048f480:
          uVar5 = -(uint)bVar20 | 1;
          goto LAB_0048f485;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar20 = bVar1 < pbVar13[1];
        if (bVar1 != pbVar13[1]) goto LAB_0048f480;
        pbVar7 = pbVar7 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0048f485:
      if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_0048f49e;
    }
    if (0x96 < *(int *)((int)in_ECX + 0x410)) {
      *(undefined4 *)((int)in_ECX + 0x410) = 0;
      *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
    }
  }
  else if (iVar6 == 0xd) {
    pbVar8 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
      pbVar8 = &DAT_00b1a4ec;
    }
    else if (0xf < *(uint *)(pbVar8 + 0x14)) {
      pbVar8 = *(byte **)pbVar8;
    }
    pcVar14 = "Summon";
    do {
      bVar1 = *pbVar8;
      bVar20 = bVar1 < (byte)*pcVar14;
      if (bVar1 != *pcVar14) {
LAB_0048f530:
        uVar5 = -(uint)bVar20 | 1;
        goto LAB_0048f535;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar20 = bVar1 < (byte)pcVar14[1];
      if (bVar1 != pcVar14[1]) goto LAB_0048f530;
      pbVar8 = pbVar8 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0048f535:
    if (uVar5 != 0) {
      local_54 = 5.84341e-43;
      FUN_00956780();
      FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
    }
    pbVar8 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_0048f5ce:
      cVar4 = FUN_0040a5d0("Summon",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar7 = pbVar8;
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar7 = *(byte **)pbVar8;
      }
      pcVar14 = "Summon";
      do {
        bVar1 = *pbVar7;
        bVar20 = bVar1 < (byte)*pcVar14;
        if (bVar1 != *pcVar14) {
LAB_0048f5b0:
          uVar5 = -(uint)bVar20 | 1;
          goto LAB_0048f5b5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar20 = bVar1 < (byte)pcVar14[1];
        if (bVar1 != pcVar14[1]) goto LAB_0048f5b0;
        pbVar7 = pbVar7 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0048f5b5:
      if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_0048f5ce;
    }
    iVar6 = 1;
    fVar16 = *(float *)((int)in_ECX + 900) * 0.25;
    if (*(float *)((int)in_ECX + 0x380) <= fVar16 && fVar16 != *(float *)((int)in_ECX + 0x380)) {
      iVar6 = 2;
    }
    if (((int)local_64 < iVar6) || (*(int *)((int)in_ECX + 0xbc4) != 0)) {
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar4 = FUN_0040add0("Summon");
        if (cVar4 != '\0') {
          if (*(int *)((int)in_ECX + 0xbc4) != 0) {
            *(undefined4 *)((int)in_ECX + 0xbc4) = 0;
          }
          iVar6 = FUN_006eef60();
          fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar12 = fVar12 + fVar12;
          local_5c = fVar12;
          FUN_0041d520();
          fVar16 = local_5c;
          local_54 = fVar12;
          FUN_0041d540();
          local_70 = fVar16 * 70.0 + *(float *)((int)in_ECX + 0x33c);
          local_6c = local_54 * 70.0 + *(float *)((int)in_ECX + 0x340);
          pfVar9 = (float *)FUN_00813520(&local_60,&local_70,0,0,0,0);
          uVar17 = 0xe3;
          local_70 = *pfVar9;
          local_6c = pfVar9[1];
          if (local_78 == 1.4013e-45) {
            uVar17 = 0x115;
          }
          uVar5 = *(uint *)((int)in_ECX + 0x16c) & 0x10000000;
          if ((uVar5 == 0) || (iVar6 = FUN_006ac7e0(uVar17,0,uVar5,0), iVar6 == 0)) {
            uVar10 = FUN_006eef60();
            iVar6 = FUN_00428b20(uVar17,0,&local_70,&DAT_00c7b640,in_ECX,0,uVar10);
            *(undefined4 *)(iVar6 + 0xc7c) = *(undefined4 *)((int)in_ECX + 0x20);
            if ((*(uint *)((int)in_ECX + 0x16c) & 0x10000000) != 0) {
              *(undefined4 *)(iVar6 + 0x380) = 0x41200000;
              *(undefined4 *)(iVar6 + 900) = 0x41200000;
            }
          }
        }
        goto LAB_0049059d;
      }
    }
    else {
LAB_0049059d:
      if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
      goto LAB_004905ca;
    }
LAB_004905ac:
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
    *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
  }
  else {
    if (iVar6 != 0x10) {
      if (iVar6 == 8) {
        iVar6 = *(int *)((int)in_ECX + 0xbc0);
        if (iVar6 == 0) {
          pbVar8 = *(byte **)((int)in_ECX + 0x7c);
          if (pbVar8 == (byte *)0x0) {
LAB_0048fffe:
            cVar4 = FUN_0040a5d0("BlastStart",1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)in_ECX + 0x8c) = 1;
            }
          }
          else {
            pbVar7 = pbVar8;
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar7 = *(byte **)pbVar8;
            }
            pcVar14 = "BlastStart";
            do {
              bVar1 = *pbVar7;
              bVar20 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_0048ffe0:
                uVar5 = -(uint)bVar20 | 1;
                goto LAB_0048ffe5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar20 = bVar1 < (byte)pcVar14[1];
              if (bVar1 != pcVar14[1]) goto LAB_0048ffe0;
              pbVar7 = pbVar7 + 2;
              pcVar14 = pcVar14 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
LAB_0048ffe5:
            if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
            goto LAB_0048fffe;
          }
          pcVar19 = local_58;
          if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
             (cVar4 = FUN_0040add0("Blast"), pcVar19 = local_58, cVar4 != '\0')) {
            uVar5 = FUN_006eef60();
            local_5c = (float)(uVar5 % 0x1e + 0xf);
            uVar5 = FUN_006eef60();
            if ((uVar5 & 1) == 0) {
              local_54 = -2.0;
            }
            else {
              local_54 = 2.0;
            }
            local_54 = ((float)((double)(int)local_6c +
                               (double)(&DAT_00bacb00)[-((int)local_6c >> 0x1f)]) * 0.25 + 1.0) *
                       local_54;
            FUN_0041af60(local_b4,7,0xffffffff,0xffffffff,0,1);
            uVar5 = 0;
            _local_14 = CONCAT31(uStack_13,3);
            if (local_a8 != 0) {
              do {
                iVar6 = *(int *)(local_b0 + uVar5 * 4);
                if ((((*(char *)(iVar6 + 0x4c0) != '\0') && (*(float *)(iVar6 + 0x4cc) != 0.0)) &&
                    (fVar16 = *(float *)(iVar6 + 0x3bc), fVar16 != 0.0)) &&
                   ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)((int)fVar16 + 0x28) == 1))
                     || (*(int *)((int)fVar16 + 0x28) - 10U < 0x3de)) && (fVar16 != in_ECX)))) {
                  local_54 = *(float *)(iVar6 + 0x4cc);
                  uVar5 = FUN_006eef60();
                  local_5c = (float)(uVar5 % 10 + 5);
                  break;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < local_a8);
            }
            iVar6 = 0;
            local_7c = 0.0;
            local_78 = 0.0;
            do {
              local_70 = *(float *)((int)in_ECX + 0x33c) + 0.0;
              local_6c = *(float *)((int)in_ECX + 0x340) - 30.0;
              piVar11 = (int *)FUN_0096f310(1,&local_70,
                                            (float)iVar6 * 120.0 + *(float *)((int)in_ECX + 0xbb0),
                                            0x78,&local_7c,in_ECX,0);
              piVar11[0x131] = (int)local_5c;
              *(undefined1 *)(piVar11 + 0x130) = 1;
              piVar11[0x132] = 0x44e10000;
              piVar11[0x133] = (int)local_54;
              (**(code **)(*piVar11 + 0xc))();
              pcVar19 = local_58;
              iVar6 = iVar6 + 1;
            } while (iVar6 < 4);
            if (local_b4[0] == '\0') {
              puVar15 = (uint *)(DAT_00c7de78 + 0x30);
              if (DAT_00c7de78 == 0) {
                puVar15 = &DAT_00c7f618;
              }
              if (local_b0 != 0) {
                uVar2 = *(uint *)(local_b0 + -4);
                uVar5 = *puVar15;
                *puVar15 = *puVar15 - uVar2;
                puVar15[1] = puVar15[1] - (uint)(uVar5 < uVar2);
                (*local_58)((uint *)(local_b0 + -4));
              }
            }
          }
          if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
            *(undefined4 *)((int)in_ECX + 0x410) = 0;
            *(undefined4 *)((int)in_ECX + 0xbc0) = 1;
          }
        }
        else if (iVar6 == 1) {
          *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.9;
          pbVar8 = *(byte **)((int)in_ECX + 0x7c);
          if (pbVar8 == (byte *)0x0) {
LAB_004902cf:
            cVar4 = FUN_0040a5d0("Blasting",1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)in_ECX + 0x8c) = 1;
            }
          }
          else {
            pbVar7 = pbVar8;
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar7 = *(byte **)pbVar8;
            }
            pcVar14 = "Blasting";
            do {
              bVar1 = *pbVar7;
              bVar20 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_004902b1:
                uVar5 = -(uint)bVar20 | 1;
                goto LAB_004902b6;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar20 = bVar1 < (byte)pcVar14[1];
              if (bVar1 != pcVar14[1]) goto LAB_004902b1;
              pbVar7 = pbVar7 + 2;
              pcVar14 = pcVar14 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
LAB_004902b6:
            if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
            goto LAB_004902cf;
          }
          pcVar19 = local_58;
          if (0x78 < *(int *)((int)in_ECX + 0x410)) {
            *(undefined4 *)((int)in_ECX + 0x410) = 0;
            *(undefined4 *)((int)in_ECX + 0xbc0) = 2;
          }
        }
        else {
          if (iVar6 != 2) goto LAB_004905ca;
          pbVar8 = *(byte **)((int)in_ECX + 0x7c);
          if (pbVar8 == (byte *)0x0) {
LAB_00490370:
            cVar4 = FUN_0040a5d0("BlastEnd",1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)in_ECX + 0x8c) = 1;
            }
          }
          else {
            pbVar7 = pbVar8;
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar7 = *(byte **)pbVar8;
            }
            pcVar14 = "BlastEnd";
            do {
              bVar1 = *pbVar7;
              bVar20 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_00490352:
                uVar5 = -(uint)bVar20 | 1;
                goto LAB_00490357;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar20 = bVar1 < (byte)pcVar14[1];
              if (bVar1 != pcVar14[1]) goto LAB_00490352;
              pbVar7 = pbVar7 + 2;
              pcVar14 = pcVar14 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
LAB_00490357:
            if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
            goto LAB_00490370;
          }
          pcVar19 = local_58;
          if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
            *(undefined4 *)((int)in_ECX + 0x410) = 0;
            *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
            *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          }
        }
LAB_004903be:
        fVar16 = *(float *)((int)in_ECX + 0x36c) * 0.7;
        goto LAB_004905e2;
      }
      if (iVar6 != 0xe) goto LAB_004905ca;
      pbVar8 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
        pbVar8 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar14 = "Summon";
      do {
        bVar1 = *pbVar8;
        bVar20 = bVar1 < (byte)*pcVar14;
        if (bVar1 != *pcVar14) {
LAB_00490417:
          uVar5 = -(uint)bVar20 | 1;
          goto LAB_0049041c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar20 = bVar1 < (byte)pcVar14[1];
        if (bVar1 != pcVar14[1]) goto LAB_00490417;
        pbVar8 = pbVar8 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0049041c:
      if (uVar5 != 0) {
        local_5c = 5.84341e-43;
        FUN_00956780();
        FUN_0092dc30(local_5c,0x3f800000,2,0,0x3f800000,0);
      }
      pbVar8 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_004904b5:
        cVar4 = FUN_0040a5d0("Summon",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar14 = "Summon";
        do {
          bVar1 = *pbVar7;
          bVar20 = bVar1 < (byte)*pcVar14;
          if (bVar1 != *pcVar14) {
LAB_00490497:
            uVar5 = -(uint)bVar20 | 1;
            goto LAB_0049049c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar20 = bVar1 < (byte)pcVar14[1];
          if (bVar1 != pcVar14[1]) goto LAB_00490497;
          pbVar7 = pbVar7 + 2;
          pcVar14 = pcVar14 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0049049c:
        if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
        goto LAB_004904b5;
      }
      if (*(int *)((int)in_ECX + 0x7c) == 0) goto LAB_004905ac;
      cVar4 = FUN_0040add0("Summon");
      if (cVar4 != '\0') {
        iVar6 = 2;
        do {
          iVar18 = FUN_006eef60();
          fVar12 = (float)((double)iVar18 + (double)(&DAT_00bacb00)[-(iVar18 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar12 = fVar12 + fVar12;
          local_5c = fVar12;
          FUN_0041d520();
          fVar16 = local_5c;
          local_54 = fVar12;
          FUN_0041d540();
          local_7c = fVar16 * 70.0 + *(float *)((int)in_ECX + 0x33c);
          local_78 = local_54 * 70.0 + *(float *)((int)in_ECX + 0x340);
          uVar17 = FUN_006eef60();
          FUN_00428b20(0xd4,1,&local_7c,&DAT_00c7b640,in_ECX,0,uVar17);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      goto LAB_0049059d;
    }
    iVar6 = *(int *)((int)in_ECX + 0xbc0);
    if (iVar6 == 0) {
      if (*(int *)((int)in_ECX + 0x7c) == 0) {
LAB_0048f83d:
        pbVar8 = *(byte **)((int)in_ECX + 0x7c);
        if (pbVar8 == (byte *)0x0) {
LAB_0048f891:
          cVar4 = FUN_0040a5d0("FadeOut",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar7 = pbVar8;
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar7 = *(byte **)pbVar8;
          }
          pcVar14 = "FadeOut";
          do {
            bVar1 = *pbVar7;
            bVar20 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_0048f873:
              uVar5 = -(uint)bVar20 | 1;
              goto LAB_0048f878;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar20 = bVar1 < (byte)pcVar14[1];
            if (bVar1 != pcVar14[1]) goto LAB_0048f873;
            pbVar7 = pbVar7 + 2;
            pcVar14 = pcVar14 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_0048f878:
          if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
          goto LAB_0048f891;
        }
        FUN_006d6ba0(0x3cd,0x3f800000,2,0,0x3f800000);
      }
      else {
        pbVar8 = *(byte **)((int)in_ECX + 0x7c);
        if (*(char *)((int)in_ECX + 0x8c) == '\0') {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar14 = "FadeOut";
          do {
            bVar1 = *pbVar8;
            bVar20 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_0048f830:
              uVar5 = -(uint)bVar20 | 1;
              goto joined_r0x0048f837;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar20 = bVar1 < (byte)pcVar14[1];
            if (bVar1 != pcVar14[1]) goto LAB_0048f830;
            pbVar8 = pbVar8 + 2;
            pcVar14 = pcVar14 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
        }
        else {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar14 = "FadeOut";
          do {
            bVar1 = *pbVar8;
            bVar20 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_0048f7f0:
              uVar5 = -(uint)bVar20 | 1;
              goto joined_r0x0048f837;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar20 = bVar1 < (byte)pcVar14[1];
            if (bVar1 != pcVar14[1]) goto LAB_0048f7f0;
            pbVar8 = pbVar8 + 2;
            pcVar14 = pcVar14 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
        }
joined_r0x0048f837:
        if (uVar5 != 0) goto LAB_0048f83d;
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)((int)in_ECX + 0x410) = 0;
        *(undefined4 *)((int)in_ECX + 0xbc0) = 1;
        *(undefined1 *)((int)in_ECX + 0x3b0) = 1;
        *(undefined4 *)((int)in_ECX + 0x188) = 0;
        *(undefined4 *)((int)in_ECX + 0xbc4) = 0;
      }
    }
    else {
      if (iVar6 != 1) {
        if (iVar6 != 2) {
          if (iVar6 != 3) goto LAB_004905ca;
          pbVar8 = *(byte **)((int)in_ECX + 0x7c);
          if (pbVar8 == (byte *)0x0) {
LAB_0048fd74:
            cVar4 = FUN_0040a5d0("FadeIn",1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)in_ECX + 0x8c) = 1;
            }
          }
          else {
            pbVar7 = pbVar8;
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar7 = *(byte **)pbVar8;
            }
            pcVar14 = "FadeIn";
            do {
              bVar1 = *pbVar7;
              bVar20 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_0048fd56:
                uVar5 = -(uint)bVar20 | 1;
                goto LAB_0048fd5b;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar20 = bVar1 < (byte)pcVar14[1];
              if (bVar1 != pcVar14[1]) goto LAB_0048fd56;
              pbVar7 = pbVar7 + 2;
              pcVar14 = pcVar14 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
LAB_0048fd5b:
            if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
            goto LAB_0048fd74;
          }
          pcVar19 = local_58;
          if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
            *(undefined4 *)((int)in_ECX + 0x410) = 0;
            if ((*(int *)((int)in_ECX + 0xbc4) == 0) || (3 < (uint)local_6c)) {
              if (local_78 == 1.4013e-45) {
                uVar17 = 3;
                if (local_5c == 0.0) {
                  uVar17 = 0xe;
                }
                *(undefined4 *)((int)in_ECX + 0xb64) = uVar17;
                *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
              }
              else {
                *(undefined4 *)((int)in_ECX + 0xb64) = 8;
                local_5c = 5.85743e-43;
                FUN_00956780();
                FUN_0092dc30(local_5c,0x3f800000,2,0,0x3f800000,0);
                *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
                iVar6 = FUN_006be840();
                fVar16 = *(float *)(iVar6 + 0x340) - *(float *)((int)in_ECX + 0x340);
                FUN_00499d60();
                local_5c = fVar16;
                iVar6 = FUN_006eef60();
                local_6c = -32.0;
                iVar18 = 0;
                local_70 = 0.0;
                *(float *)((int)in_ECX + 0xbb0) =
                     ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                      2.3283064e-10 * 60.0 - 30.0) + local_5c * 57.295776 + 180.0;
                do {
                  local_30 = 0;
                  local_40 = 0;
                  uStack_3c = 0;
                  uStack_38 = 0;
                  uStack_34 = 0;
                  local_2c = 0;
                  local_50 = 0x3f19999a;
                  uStack_4c = 0x3d4ccccd;
                  uStack_48 = 0;
                  uStack_44 = 0x3f4ccccd;
                  local_28 = 0;
                  fVar12 = ((float)iVar18 * 120.0 + *(float *)((int)in_ECX + 0xbb0)) * 0.017453292;
                  local_5c = fVar12;
                  FUN_0041d520();
                  fVar16 = local_5c;
                  local_54 = fVar12;
                  FUN_0041d540();
                  local_78 = local_54;
                  local_7c = fVar16;
                  FUN_0060b890(&local_7c,0x19,&local_50,0x40800000);
                  iVar18 = iVar18 + 1;
                  pcVar19 = local_58;
                } while (iVar18 < 4);
              }
            }
            else {
              *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
              *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
            }
          }
          goto LAB_004903be;
        }
        pbVar8 = *(byte **)((int)in_ECX + 0x7c);
        if (pbVar8 == (byte *)0x0) {
LAB_0048fa7e:
          cVar4 = FUN_0040a5d0("Faded",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar7 = pbVar8;
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar7 = *(byte **)pbVar8;
          }
          pcVar14 = "Faded";
          do {
            bVar1 = *pbVar7;
            bVar20 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_0048fa60:
              uVar5 = -(uint)bVar20 | 1;
              goto LAB_0048fa65;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar20 = bVar1 < (byte)pcVar14[1];
            if (bVar1 != pcVar14[1]) goto LAB_0048fa60;
            pbVar7 = pbVar7 + 2;
            pcVar14 = pcVar14 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_0048fa65:
          if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
          goto LAB_0048fa7e;
        }
        iVar6 = *(int *)(DAT_00c71678 + 0x18300);
        FUN_00812d00(&local_60);
        iVar18 = *(int *)(iVar6 + 4);
        local_68 = local_5c;
        if ((iVar18 != 0) && (iVar18 = *(int *)(iVar18 + 0x10), iVar18 != 0)) {
          iVar18 = *(int *)(iVar18 + 0x48);
          if (iVar18 == 0xb) {
            uVar5 = 0x84;
          }
          else if (iVar18 == 0xc) {
            uVar5 = 0x77;
          }
          else if (iVar18 == 9) {
            uVar5 = 0x148;
          }
          else {
            if (iVar18 != 10) goto LAB_0048fb2b;
            uVar5 = 0x13b;
          }
          lVar3 = (longlong)*(int *)(iVar6 + 0xc);
          local_60 = (float)(int)((longlong)(ulonglong)uVar5 % lVar3) * 40.0 + 40.0;
          local_68 = (float)(int)((longlong)(ulonglong)uVar5 / lVar3) * 40.0 + 120.0;
        }
LAB_0048fb2b:
        local_54 = local_60 - *(float *)((int)in_ECX + 0x33c);
        local_6c = local_68 - *(float *)((int)in_ECX + 0x340);
        fVar12 = local_54 * local_54 + local_6c * local_6c;
        local_64 = local_60;
        FUN_00435a50();
        fVar16 = local_6c;
        if (0.0 < fVar12) {
          local_54 = local_54 * (1.0 / fVar12);
          fVar16 = local_6c * (1.0 / fVar12);
        }
        fVar12 = *(float *)((int)in_ECX + 0x36c);
        if (fVar12 != 0.0) {
          *(float *)((int)in_ECX + 0x364) =
               (*(float *)((int)in_ECX + 0x39c) * fVar16 * 1.2) / fVar12 +
               *(float *)((int)in_ECX + 0x364);
          *(float *)((int)in_ECX + 0x360) =
               (*(float *)((int)in_ECX + 0x39c) * local_54 * 1.2) / fVar12 +
               *(float *)((int)in_ECX + 0x360);
        }
        local_5c = *(float *)((int)in_ECX + 0x360);
        local_54 = *(float *)((int)in_ECX + 0x364);
        fVar16 = local_5c * local_5c + local_54 * local_54;
        FUN_00435a50();
        if ((3.2 < fVar16) && (0.0 < fVar16)) {
          *(float *)((int)in_ECX + 0x360) = local_5c * (3.2 / fVar16);
          *(float *)((int)in_ECX + 0x364) = local_54 * (3.2 / fVar16);
        }
        if (*(int *)((int)in_ECX + 0x410) < 0x79) {
          fVar16 = *(float *)((int)in_ECX + 0x340) - local_68;
          fVar12 = *(float *)((int)in_ECX + 0x33c) - local_64;
          fVar16 = fVar16 * fVar16 + fVar12 * fVar12;
          FUN_00435a50();
          if (45.0 <= fVar16) goto LAB_004905ca;
        }
        uVar5 = *(uint *)((int)in_ECX + 0x16c) & 0x10000000;
        if (uVar5 != 0) {
          uVar17 = 0xe3;
          if (local_78 == 1.4013e-45) {
            uVar17 = 0x115;
          }
          iVar6 = FUN_006ac7e0(uVar17,0,uVar5,0);
          if (iVar6 != 0) goto LAB_004905ca;
        }
        *(undefined4 *)((int)in_ECX + 0x410) = 0;
        *(undefined4 *)((int)in_ECX + 0xbc0) = 3;
        if ((*(uint *)((int)in_ECX + 0x16c) & 0x10000000) != 0) {
          *(undefined4 *)((int)in_ECX + 0xbc4) = 0;
        }
        *(undefined1 *)((int)in_ECX + 0x3b0) = 0;
        *(undefined4 *)((int)in_ECX + 0x188) = 4;
        goto LAB_004905ca;
      }
      pbVar8 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_0048f973:
        cVar4 = FUN_0040a5d0("Faded",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar14 = "Faded";
        do {
          bVar1 = *pbVar7;
          bVar20 = bVar1 < (byte)*pcVar14;
          if (bVar1 != *pcVar14) {
LAB_0048f955:
            uVar5 = -(uint)bVar20 | 1;
            goto LAB_0048f95a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar20 = bVar1 < (byte)pcVar14[1];
          if (bVar1 != pcVar14[1]) goto LAB_0048f955;
          pbVar7 = pbVar7 + 2;
          pcVar14 = pcVar14 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0048f95a:
        if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
        goto LAB_0048f973;
      }
      iVar6 = FUN_00703950((float *)((int)in_ECX + 0x33c));
      fVar16 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar6 + 0x340);
      fVar12 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar6 + 0x33c);
      fVar16 = fVar16 * fVar16 + fVar12 * fVar12;
      FUN_00435a50();
      uVar5 = (uint)(fVar16 < *(float *)((int)local_68 + 0x370) + *(float *)(iVar6 + 0x370));
      *(uint *)((int)local_68 + 0xbc4) = uVar5;
      in_ECX = local_68;
      if ((local_64 == 0.0) || (uVar5 != 0)) {
        *(undefined4 *)((int)local_68 + 0x410) = 0;
        *(undefined4 *)((int)local_68 + 0xbc0) = 2;
      }
    }
  }
LAB_004905ca:
  FUN_007e6650(0);
  fVar16 = *(float *)((int)in_ECX + 0x36c);
  pcVar19 = local_58;
LAB_004905e2:
  *(float *)((int)in_ECX + 0x36c) = fVar16 * 0.9;
  if (local_a4[0] == '\0') {
    puVar15 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar15 = &DAT_00c7f618;
    }
    if (local_80 != 0) {
      uVar2 = *(uint *)(local_80 + -4);
      uVar5 = *puVar15;
      *puVar15 = *puVar15 - uVar2;
      puVar15[1] = puVar15[1] - (uint)(uVar5 < uVar2);
      (*pcVar19)((uint *)(local_80 + -4));
    }
  }
  if (local_71 == '\0') {
    puVar15 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar15 = &DAT_00c7f618;
    }
    if (local_84 != 0) {
      uVar2 = *(uint *)(local_84 + -4);
      uVar5 = *puVar15;
      *puVar15 = *puVar15 - uVar2;
      puVar15[1] = puVar15[1] - (uint)(uVar5 < uVar2);
      (*pcVar19)((uint *)(local_84 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

