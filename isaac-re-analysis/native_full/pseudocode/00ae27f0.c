/* Static decompiler output; not original source. Address 0x00ae27f0 */

int FUN_00ae27f0(int param_1,int param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  short *psVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  short local_b8 [34];
  byte local_74 [35];
  byte abStack_51 [37];
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  abStack_51[1] = 0;
  local_74[0] = param_3 - 1;
  iVar12 = 0;
  local_14 = 0;
  iVar10 = 0;
  local_28 = 0;
  local_10 = 0;
  do {
    local_8 = (short *)0x1;
    bVar4 = true;
    local_1c = (uint)abStack_51[iVar10 + 1];
    local_2c = param_2 + iVar12 * 2;
    local_20 = 2;
    local_24 = (-(uint)(abStack_51[iVar10 + 1] != 0) & 0xfffffffb) + 7;
    iVar12 = ((uint)local_74[iVar10] - iVar12) + 1;
    local_c = iVar12;
    do {
      iVar10 = (int)local_8;
      if (!bVar4) {
        iVar10 = local_18;
      }
      local_8 = (short *)((int)local_8 + 1);
      local_18 = iVar10;
      bVar4 = false;
      _param_3 = 0;
      iVar10 = 0;
      if (0 < iVar12) {
        uVar13 = (int)local_8 + local_1c;
        do {
          iVar12 = local_2c + iVar10 * 2;
          uVar8 = (uint)*(byte *)(iVar12 + 1);
          if ((int)uVar8 < (int)uVar13) {
            iVar10 = iVar10 + 1;
          }
          else if (uVar8 == uVar13) {
            bVar4 = true;
            iVar10 = iVar10 + 1;
          }
          else {
            iVar12 = FUN_00ae26e0(iVar12,uVar13);
            iVar10 = iVar10 + iVar12;
          }
          _param_3 = _param_3 + 1;
          iVar12 = local_c;
        } while (iVar10 < local_c);
      }
      iVar10 = local_10;
      iVar11 = local_18;
    } while (((int)local_20 < _param_3) &&
            (local_20 = _param_3, 1 << ((byte)local_8 & 0x1f) <= (int)(_param_3 * local_24)));
    psVar14 = local_b8 + local_10;
    sVar7 = (short)local_14;
    *psVar14 = sVar7;
    local_c = iVar11;
    local_8 = psVar14;
    local_14 = local_14 + 1 + (1 << ((byte)iVar11 & 0x1f));
    iVar12 = local_28;
    if (param_1 != 0) {
      *(short *)(param_1 + sVar7 * 2) = (short)iVar11;
      *psVar14 = sVar7 + 1;
      iVar12 = local_28;
    }
    do {
      local_20 = (uint)local_74[iVar10];
      iVar9 = iVar10;
      if (iVar12 <= (int)(uint)local_74[iVar10]) {
        bVar1 = abStack_51[iVar10 + 1];
        local_24 = (uint)bVar1;
        uVar13 = iVar11 + local_24;
        local_1c = uVar13;
        iVar10 = local_24 << 8;
        do {
          psVar5 = local_8;
          iVar9 = local_14;
          bVar2 = *(byte *)(param_2 + 1 + iVar12 * 2);
          iVar11 = CONCAT31((int3)((uint)iVar10 >> 8),bVar2);
          if ((int)uVar13 < (int)(uint)bVar2) {
            abStack_51[local_10 + 2] = (char)local_c + bVar1;
            if (param_1 != 0) {
              sVar7 = local_b8[local_10];
              *(short *)(param_1 + sVar7 * 2) = (short)iVar9;
              local_b8[local_10] = sVar7 + 1;
            }
            iVar10 = local_10 + 2;
            local_10 = local_10 + 1;
            cVar6 = FUN_00ae26e0(param_2 + iVar12 * 2,abStack_51[iVar10]);
            iVar10 = local_10;
            local_74[local_10] = cVar6 + (char)iVar12 + -1;
            goto LAB_00ae29ed;
          }
          if (param_1 != 0) {
            bVar3 = *(byte *)(param_2 + iVar12 * 2);
            iVar11 = 1 << (((char)local_24 - bVar2) + (char)local_c & 0x1f);
            if (0 < iVar11) {
              sVar7 = *local_8;
              do {
                iVar9 = (int)sVar7;
                iVar11 = iVar11 + -1;
                sVar7 = sVar7 + 1;
                *(ushort *)(param_1 + iVar9 * 2) =
                     -(((ushort)bVar2 - (short)((uint)iVar10 >> 8)) * 0x100 | (ushort)bVar3);
              } while (0 < iVar11);
              *local_8 = sVar7;
            }
            iVar11 = (uint)bVar1 << 8;
            uVar13 = local_1c;
            psVar14 = psVar5;
          }
          iVar12 = iVar12 + 1;
          local_28 = iVar12;
          iVar10 = iVar11;
          iVar11 = local_c;
          iVar9 = local_10;
        } while (iVar12 <= (int)local_20);
      }
      psVar14 = psVar14 + -1;
      iVar10 = iVar9 + -1;
      local_8 = psVar14;
      local_10 = iVar10;
      if (0 < iVar9) {
        iVar11 = (uint)abStack_51[iVar9 + 1] - (uint)abStack_51[iVar9];
        local_c = iVar11;
      }
      iVar9 = local_14;
    } while (-1 < iVar10);
LAB_00ae29ed:
    if (iVar10 < 0) {
      return iVar9;
    }
  } while( true );
}

