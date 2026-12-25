/* Static decompiler output; not original source. Address 0x00adc4c0 */

int FUN_00adc4c0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int local_138 [64];
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_2c = *(int *)(param_1 + 0xd138);
  iVar8 = 0;
  iVar10 = 0;
  local_18 = *(int *)(param_1 + 0xd0);
  iVar9 = 0;
  local_14 = *(int *)(param_1 + 0x100);
  local_8 = 0;
  local_24 = (int *)(param_1 + 0xcb38);
  local_34 = (int *)(param_1 + 0x104);
  local_20 = 0;
  do {
    local_28 = param_3 + 0x40;
    local_c = local_c + *local_34;
    memset(local_138,0,0x100);
    local_24[0xc0] = iVar10;
    *local_24 = iVar8;
    iVar5 = local_c - iVar9;
    if (iVar10 <= local_c - iVar9) {
      iVar5 = iVar10;
    }
    iVar10 = iVar10 - iVar5;
    local_1c = iVar5;
    local_10 = iVar10;
    for (; 0 < iVar5; iVar5 = iVar5 + -1) {
      iVar8 = iVar9 * 4;
      iVar9 = iVar9 + 1;
      *(undefined2 *)(local_18 + 2 + *(int *)(local_14 + iVar8) * 4) = 0;
      iVar8 = local_8;
    }
    if (iVar9 < local_c) {
      local_38 = (int *)(param_2 + (local_20 + 1 >> 1) * 4);
      local_30 = param_1 + 0xc9e4;
      do {
        iVar8 = FUN_00ae2740(local_30,*(undefined4 *)(param_1 + 0xc9f8 + *local_38 * 4));
        iVar10 = local_8;
        *(char *)(local_8 + local_2c) = (char)iVar8;
        iVar5 = local_8 + 1;
        local_8 = iVar5;
        if (iVar8 < 0xf) {
          iVar2 = FUN_00ae25e0(local_30,(&DAT_00b1904c)[iVar8]);
          *(char *)(iVar5 + local_2c) = (char)iVar2;
          local_8 = iVar10 + 2;
          if (iVar8 == 0) {
            *(char *)(local_8 + local_2c) = (char)((uint)iVar2 >> 8);
            local_8 = iVar10 + 3;
          }
          cVar3 = '\0';
          if (iVar8 < 0xc) {
            cVar3 = '\x15';
          }
          cVar1 = '\0';
          if (iVar8 < 2) {
            cVar1 = -0xd;
          }
          iVar2 = iVar2 << (cVar3 + cVar1 & 0x1fU);
        }
        else {
          iVar2 = 0;
        }
        uVar6 = *(int *)(&DAT_00b19060 + iVar8 * 4) + iVar2;
        uVar11 = (int)uVar6 >> 8 & 0xfff;
        if (uVar6 == 0) {
          uVar11 = 0x7fffffff;
LAB_00adc638:
          iVar8 = 0;
          if (local_c - iVar9 < (int)uVar11) {
            iVar8 = (local_c - uVar11) - iVar9;
          }
          iVar8 = iVar8 + uVar11;
          local_1c = local_1c + iVar8;
          iVar10 = uVar11 - iVar8;
          local_10 = iVar10;
          for (; 0 < iVar8; iVar8 = iVar8 + -1) {
            iVar5 = iVar9 * 4;
            iVar9 = iVar9 + 1;
            *(undefined2 *)(local_18 + 2 + *(int *)(local_14 + iVar5) * 4) = 0;
          }
        }
        else {
          if (uVar11 != 0) goto LAB_00adc638;
          local_138[uVar6 & 0xff] = local_138[uVar6 & 0xff] + 1;
          sVar4 = 0;
          if ((uVar6 & 0xff) == 0) {
            sVar4 = (short)((ushort)(-(uVar6 & 0x100000) >> 0x10) ^ (ushort)(uVar6 >> 0x10)) >> 5;
          }
          iVar10 = iVar9 * 4;
          iVar9 = iVar9 + 1;
          *(short *)(local_18 + 2 + *(int *)(local_14 + iVar10) * 4) = sVar4;
          iVar10 = 0;
        }
        iVar8 = local_8;
      } while (iVar9 < local_c);
    }
    iVar5 = 0x3f;
    local_138[0x3f] = local_138[0x3f] + local_1c;
    do {
      piVar7 = local_138 + iVar5;
      iVar5 = iVar5 + -1;
      local_138[iVar5] = local_138[iVar5] + *piVar7;
    } while (0 < iVar5);
    iVar5 = 0x40;
    piVar7 = local_28;
    do {
      piVar7 = piVar7 + -1;
      *piVar7 = *piVar7 - local_138[iVar5 + -1];
      iVar5 = iVar5 + -1;
    } while (0 < iVar5);
    local_20 = local_20 + 1;
    local_24 = local_24 + 0x40;
    local_34 = local_34 + 1;
    param_3 = local_28;
    if (2 < local_20) {
      *(int *)(param_1 + 0xd140) = iVar8;
      return iVar10;
    }
  } while( true );
}

