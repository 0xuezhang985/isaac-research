/* Static decompiler output; not original source. Address 0x00adbed0 */

uint FUN_00adbed0(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_12c [64];
  int local_2c;
  int *local_28;
  int local_24;
  uint *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_24 = *(int *)(param_1 + 0xd138);
  local_2c = 0x40 - param_2;
  iVar10 = *(int *)(param_1 + 0xd140);
  local_1c = (int *)(param_1 + param_2 * 4 + 0xcb38);
  local_8 = 0;
  local_20 = (uint *)(param_4 + param_2 * 4);
  local_c = 0;
  do {
    local_1c[0xc0] = param_5;
    *local_1c = iVar10;
    uVar4 = *local_20;
    local_18 = uVar4;
    memset(local_12c,0,0x100);
    iVar6 = 0;
    iVar8 = 0;
    if (param_5 < uVar4) {
      local_28 = (int *)(param_3 + (local_8 + 1 >> 1) * 4);
      local_10 = param_1 + 0xc9e4;
      local_14 = 0;
      iVar7 = iVar10;
      do {
        iVar6 = iVar6 + param_5;
        local_14 = local_14 + param_5;
        iVar2 = FUN_00ae2740(local_10,*(undefined4 *)(param_1 + 0xc9f8 + *local_28 * 4));
        iVar8 = local_24;
        *(char *)(iVar7 + local_24) = (char)iVar2;
        iVar10 = iVar7 + 1;
        if (iVar2 < 0xf) {
          iVar3 = FUN_00ae25e0(local_10,(&DAT_00b1904c)[iVar2]);
          *(char *)(iVar10 + iVar8) = (char)iVar3;
          iVar10 = iVar7 + 2;
          if (iVar2 == 0) {
            *(char *)(iVar10 + iVar8) = (char)((uint)iVar3 >> 8);
            iVar10 = iVar7 + 3;
          }
          cVar5 = '\0';
          if (iVar2 < 0xc) {
            cVar5 = '\x15';
          }
          cVar1 = '\0';
          if (iVar2 < 2) {
            cVar1 = -0xd;
          }
          iVar3 = iVar3 << (cVar5 + cVar1 & 0x1fU);
        }
        else {
          iVar3 = 0;
        }
        uVar4 = *(int *)(&DAT_00b19060 + iVar2 * 4) + iVar3;
        param_5 = (int)uVar4 >> 8 & 0xfff;
        if (uVar4 == 0) {
          param_5 = 0x7fffffff;
        }
        else if (param_5 == 0) {
          local_12c[uVar4 & 0xff] = local_12c[uVar4 & 0xff] + 1;
          iVar6 = iVar6 + 1;
        }
        iVar8 = local_14;
        uVar4 = local_18;
        iVar7 = iVar10;
      } while (iVar6 + param_5 < local_18);
    }
    param_5 = param_5 + (iVar6 - uVar4);
    iVar7 = 0x3f;
    local_12c[0x3f] = local_12c[0x3f] + (iVar8 - iVar6) + uVar4;
    do {
      piVar9 = local_12c + iVar7;
      iVar7 = iVar7 + -1;
      local_12c[iVar7] = local_12c[iVar7] + *piVar9;
    } while (0 < iVar7);
    if (0 < local_2c) {
      piVar9 = (int *)(param_4 + local_c * 4 + 0x100);
      iVar8 = local_2c;
      do {
        piVar9 = piVar9 + -1;
        *piVar9 = *piVar9 - local_12c[iVar8 + -1];
        iVar8 = iVar8 + -1;
      } while (0 < iVar8);
    }
    local_c = local_c + 0x40;
    local_1c = local_1c + 0x40;
    local_8 = local_8 + 1;
    local_20 = local_20 + 0x40;
  } while (local_c < 0xc0);
  *(int *)(param_1 + 0xd140) = iVar10;
  return param_5;
}

