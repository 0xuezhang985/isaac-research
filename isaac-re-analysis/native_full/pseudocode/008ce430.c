/* Static decompiler output; not original source. Address 0x008ce430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_008ce430(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int *in_ECX;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  undefined1 local_d0 [20];
  undefined8 local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  int local_58;
  byte local_54 [64];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05b1b;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pbVar2 = (byte *)in_ECX[0x11];
  local_6c = *(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[2] + 200.0;
  local_68 = *(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[3] + 0.0;
  local_60 = local_68;
  local_5c = local_6c;
  local_14 = uVar6;
  if (pbVar2 == (byte *)0x0) {
LAB_008ce4e8:
    cVar5 = FUN_0040a5d0(&DAT_00b6767c,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x15) = 1;
    }
  }
  else {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pbVar13 = &DAT_00b6767c;
    do {
      bVar1 = *pbVar7;
      bVar17 = bVar1 < *pbVar13;
      if (bVar1 != *pbVar13) {
LAB_008ce4d5:
        uVar8 = -(uint)bVar17 | 1;
        goto LAB_008ce4da;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar17 = bVar1 < pbVar13[1];
      if (bVar1 != pbVar13[1]) goto LAB_008ce4d5;
      pbVar7 = pbVar7 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_008ce4da:
    if ((uVar8 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x15] == '\0')))) goto LAB_008ce4e8;
  }
  if (*(char *)((int)in_ECX + 0x119) != '\0') {
    if ((char)in_ECX[0x20] == '\0') {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
      local_60 = local_68;
      local_5c = local_6c;
    }
    else {
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_6c,&DAT_00c7b640,&DAT_00c7b640);
      local_60 = local_68;
      local_5c = local_6c;
    }
  }
  local_78 = 9.80909e-45;
  local_7c = DAT_00c7169c;
  local_bc = 0x900000005;
  local_58 = 0;
  local_64 = ((uint)(((*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 +
                     -0x2e) * 0x19) >> 5) + 1;
  fVar18 = (float)0x3039;
  if (local_64 != 0) {
    do {
      if (fVar18 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        iVar9 = (*pcVar3)();
        return iVar9;
      }
      uVar8 = (uint)fVar18 >> ((byte)local_bc & 0x1f) ^ (uint)fVar18;
      uVar8 = uVar8 << ((byte)((ulonglong)local_bc >> 0x20) & 0x1f) ^ uVar8;
      local_70 = (float)(uVar8 >> (SUB41(local_78,0) & 0x1f) ^ uVar8);
      FUN_0041e420(local_54,0x40,"Piece%d",(uint)local_70 % 5 + 1,uVar6);
      pbVar2 = (byte *)in_ECX[0x11];
      if (pbVar2 == (byte *)0x0) {
LAB_008ce698:
        cVar5 = FUN_0040a5d0(local_54,1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x15) = 1;
        }
      }
      else {
        pbVar7 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        pbVar13 = local_54;
        do {
          bVar1 = *pbVar7;
          bVar17 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_008ce685:
            uVar8 = -(uint)bVar17 | 1;
            goto LAB_008ce68a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar17 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_008ce685;
          pbVar7 = pbVar7 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar8 = 0;
LAB_008ce68a:
        if ((uVar8 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x15] == '\0'))))
        goto LAB_008ce698;
      }
      local_58 = local_58 + 1;
      local_84 = local_5c + 0.0;
      local_80 = (float)local_58 * 32.0 + local_60;
      if (*(char *)((int)in_ECX + 0x119) != '\0') {
        if ((char)in_ECX[0x20] == '\0') {
          FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
      }
      fVar18 = local_70;
    } while (local_58 < local_64);
  }
  pbVar2 = (byte *)in_ECX[0x11];
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pcVar14 = "Bottom";
    do {
      bVar1 = *pbVar7;
      bVar17 = bVar1 < (byte)*pcVar14;
      if (bVar1 != *pcVar14) {
LAB_008ce780:
        uVar6 = -(uint)bVar17 | 1;
        goto LAB_008ce785;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar17 = bVar1 < (byte)pcVar14[1];
      if (bVar1 != pcVar14[1]) goto LAB_008ce780;
      pbVar7 = pbVar7 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_008ce785:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x15] != '\0')))) goto LAB_008ce7b1;
  }
  cVar5 = FUN_0040a5d0("Bottom",1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x15) = 1;
  }
LAB_008ce7b1:
  local_74 = local_5c + 0.0;
  local_70 = (float)local_64 * 32.0 + local_60;
  if (*(char *)((int)in_ECX + 0x119) != '\0') {
    if ((char)in_ECX[0x20] == '\0') {
      FUN_0040a030(&local_74,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_74,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_74,&DAT_00c7b640,&DAT_00c7b640);
  }
  iVar9 = *(int *)(local_7c + 0x2a664);
  if (0x2e < (uint)((*(int *)(local_7c + 0x2a668) - iVar9) / 0xa4)) {
    local_94 = 0x3f4ccccd;
    local_78 = local_5c - 90.0;
    local_90 = 0x3f800000;
    local_64 = 0x1d78;
    local_58 = 1;
    do {
      puVar10 = (undefined4 *)(local_64 + iVar9);
      if (0xf < (uint)puVar10[5]) {
        puVar10 = (undefined4 *)*puVar10;
      }
      FUN_0041e420(local_54,0x40,"%d.%s",local_58,puVar10);
      local_b0 = 0;
      local_ac = 0xffff;
      local_a8 = 0;
      local_a4 = 0x3f800000;
      local_a0 = 0xffffffff;
      local_9c = 0;
      local_98 = 0;
      local_8 = 0;
      local_70 = (float)(local_58 + -1) * 25.0 + local_60;
      uVar11 = FUN_00a1bb10(local_d0,local_54,&local_b0,&local_94);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a1bd80(uVar11,0x3f4ccccd,0x3f800000,0,0,0,0x3f800000,0,&local_b0);
      FUN_00a55d60();
      FUN_0069dac0();
      local_8 = 0xffffffff;
      if (*in_ECX == local_58 + 0x2d) {
        pbVar2 = (byte *)in_ECX[0x11];
        if (pbVar2 == (byte *)0x0) {
LAB_008cea15:
          cVar5 = FUN_0040a5d0("Cursor",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x15) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar14 = "Cursor";
          do {
            bVar1 = *pbVar7;
            bVar17 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_008cea02:
              uVar6 = -(uint)bVar17 | 1;
              goto LAB_008cea07;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar17 = bVar1 < (byte)pcVar14[1];
            if (bVar1 != pcVar14[1]) goto LAB_008cea02;
            pbVar7 = pbVar7 + 2;
            pcVar14 = pcVar14 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_008cea07:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x15] == '\0'))))
          goto LAB_008cea15;
        }
        local_8c = local_5c - 93.0;
        local_88 = ((float)local_58 * 25.0 - 16.0) + local_60;
        if (*(char *)((int)in_ECX + 0x119) != '\0') {
          if ((char)in_ECX[0x20] == '\0') {
            FUN_0040a030(&local_8c,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_8c,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_8c,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      local_64 = local_64 + 0xa4;
      iVar9 = *(int *)(local_7c + 0x2a664);
      uVar6 = local_58 + 0x2e;
      local_58 = local_58 + 1;
    } while (uVar6 < (uint)((*(int *)(local_7c + 0x2a668) - iVar9) / 0xa4));
  }
  iVar4 = DAT_00c72a20;
  iVar16 = *in_ECX + -0x2e;
  fVar18 = -216.0;
  iVar9 = *(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664);
  iVar12 = iVar9 * 0x63e7063f;
  iVar15 = iVar9 / 0xa4 + (iVar9 >> 0x1f);
  iVar9 = -(iVar9 >> 0x1f);
  if (4 < iVar16) {
    if (iVar16 < iVar15 + -0x31 + iVar9) {
      iVar9 = *in_ECX + -0x32;
    }
    else {
      iVar9 = iVar15 + -0x35 + iVar9;
    }
    iVar12 = iVar9 * 0x19;
    fVar18 = -216.0 - (float)iVar12;
  }
  *(float *)(DAT_00c72a20 + 0xf780) = fVar18;
  *(undefined1 *)(iVar4 + 0xc) = 1;
  ExceptionList = local_10;
  return iVar12;
}

