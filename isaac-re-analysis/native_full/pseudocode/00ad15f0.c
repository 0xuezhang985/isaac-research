/* Static decompiler output; not original source. Address 0x00ad15f0 */

int * FUN_00ad15f0(int param_1)

{
  int *_Dst;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int local_120 [65];
  int local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_14 = *(int *)(param_1 + 0x1c);
  local_8 = (int *)0xffffffff;
  _Dst = calloc(1,0x460);
  piVar8 = _Dst;
  piVar9 = _Dst;
  piVar10 = _Dst;
  piVar11 = _Dst;
  iVar1 = FUN_00ab7120();
  *_Dst = iVar1;
  local_10 = (int *)0x0;
  piVar5 = _Dst;
  if (0 < iVar1) {
    do {
      local_c = piVar5 + 1;
      piVar2 = (int *)FUN_00ab7120();
      *local_c = (int)piVar2;
      if ((int)piVar2 < 0) goto LAB_00ad19a6;
      if ((int)piVar2 <= (int)local_8) {
        piVar2 = local_8;
      }
      local_10 = (int *)((int)local_10 + 1);
      local_8 = piVar2;
      piVar5 = local_c;
    } while ((int)local_10 < *_Dst);
    local_1c = (int)piVar2 + 1;
    local_c = (int *)0x0;
    if (0 < local_1c) {
      local_8 = _Dst + 0x50;
      piVar5 = _Dst + 0x40;
      do {
        local_10 = piVar5;
        iVar1 = FUN_00ab7120();
        piVar5[-0x20] = iVar1 + 1;
        local_18 = FUN_00ab7120();
        piVar5[-0x10] = local_18;
        if ((int)local_18 < 0) goto LAB_00ad19a6;
        if (local_18 != 0) {
          iVar1 = FUN_00ab7120();
          *piVar5 = iVar1;
        }
        if ((*piVar5 < 0) || (*(int *)(local_14 + 0x18) <= *piVar5)) goto LAB_00ad19a6;
        iVar1 = 0;
        piVar2 = local_8;
        if (0 < 1 << ((byte)local_18 & 0x1f)) {
          do {
            iVar3 = FUN_00ab7120();
            iVar3 = iVar3 + -1;
            *piVar2 = iVar3;
            if ((iVar3 < -1) || (*(int *)(local_14 + 0x18) <= iVar3)) goto LAB_00ad19a6;
            iVar1 = iVar1 + 1;
            piVar5 = local_10;
            piVar2 = piVar2 + 1;
          } while (iVar1 < 1 << ((byte)local_10[-0x10] & 0x1f));
        }
        piVar5 = piVar5 + 1;
        local_8 = local_8 + 8;
        local_c = (int *)((int)local_c + 1);
        local_10 = piVar5;
      } while ((int)local_c < local_1c);
    }
  }
  iVar1 = FUN_00ab7120();
  _Dst[0xd0] = iVar1 + 1;
  iVar1 = FUN_00ab7120();
  if (iVar1 < 0) {
LAB_00ad19a6:
    memset(_Dst,0,0x460);
    free(_Dst);
    return (int *)0x0;
  }
  iVar6 = 0;
  local_c = (int *)0x0;
  iVar3 = 0;
  if (0 < *_Dst) {
    local_8 = _Dst + 1;
    local_14 = 0;
    do {
      local_14 = local_14 + _Dst[*local_8 + 0x20];
      if (0x3f < local_14) goto LAB_00ad19a6;
      if (iVar6 < local_14) {
        piVar5 = _Dst + iVar6 + 0xd3;
        do {
          iVar3 = FUN_00ab7120();
          *piVar5 = iVar3;
          if ((iVar3 < 0) || (1 << ((byte)iVar1 & 0x1f) <= iVar3)) goto LAB_00ad19a6;
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < local_14);
      }
      local_c = (int *)((int)local_c + 1);
      local_8 = local_8 + 1;
      iVar3 = local_14;
    } while ((int)local_c < *_Dst);
  }
  _Dst[0xd1] = 0;
  local_18 = iVar3 + 2;
  iVar3 = 0;
  _Dst[0xd2] = 1 << ((byte)iVar1 & 0x1f);
  uVar4 = local_18;
  if (0 < (int)local_18) {
    if (0xf < local_18) {
      uVar4 = local_18 & 0x8000000f;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
      }
      iVar6 = local_18 - uVar4;
      iVar1 = 0xe0;
      local_1c = iVar6;
      do {
        lVar7 = SUB168(ZEXT416(2),0);
        local_120[iVar3] = (iVar3 + 0xd1 << lVar7) + (int)piVar8;
        local_120[iVar3 + 1] = (iVar3 + 0xd2 << lVar7) + (int)piVar9;
        local_120[iVar3 + 2] = (iVar3 + 0xd3 << lVar7) + (int)piVar10;
        local_120[iVar3 + 3] = (iVar3 + 0xd4 << lVar7) + (int)piVar11;
        local_120[iVar3 + 4] = (iVar1 + -0xb << lVar7) + (int)piVar8;
        local_120[iVar3 + 5] = (iVar1 + -10 << lVar7) + (int)piVar9;
        local_120[iVar3 + 6] = (iVar1 + -9 << lVar7) + (int)piVar10;
        local_120[iVar3 + 7] = (iVar1 + -8 << lVar7) + (int)piVar11;
        local_120[iVar3 + 8] = (iVar1 + -7 << lVar7) + (int)piVar8;
        local_120[iVar3 + 9] = (iVar1 + -6 << lVar7) + (int)piVar9;
        local_120[iVar3 + 10] = (iVar1 + -5 << lVar7) + (int)piVar10;
        local_120[iVar3 + 0xb] = (iVar1 + -4 << lVar7) + (int)piVar11;
        local_120[iVar3 + 0xc] = (iVar1 + -3 << lVar7) + (int)piVar8;
        local_120[iVar3 + 0xd] = (iVar1 + -2 << lVar7) + (int)piVar9;
        local_120[iVar3 + 0xe] = (iVar1 + -1 << lVar7) + (int)piVar10;
        local_120[iVar3 + 0xf] = (iVar1 << lVar7) + (int)piVar11;
        iVar3 = iVar3 + 0x10;
        iVar1 = iVar1 + 0x10;
      } while (iVar3 < iVar6);
      uVar4 = local_18;
      if ((int)local_18 <= iVar3) goto LAB_00ad1952;
    }
    uVar4 = local_18;
    piVar5 = _Dst + iVar3 + 0xd1;
    do {
      local_120[iVar3] = (int)piVar5;
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < (int)uVar4);
  }
LAB_00ad1952:
  qsort(local_120,uVar4,4,FUN_00ad15d0);
  iVar1 = 1;
  if (1 < (int)uVar4) {
    do {
      if (*(int *)local_120[iVar1 + -1] == *(int *)local_120[iVar1]) goto LAB_00ad19a6;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uVar4);
  }
  return _Dst;
}

