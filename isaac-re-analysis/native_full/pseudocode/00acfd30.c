/* Static decompiler output; not original source. Address 0x00acfd30 */

undefined4 * FUN_00acfd30(int param_1)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint *local_10;
  int local_c;
  
  iVar7 = 0;
  _Dst = calloc(1,0xb18);
  iVar5 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_00ab7120();
  *_Dst = uVar1;
  uVar1 = FUN_00ab7120();
  _Dst[1] = uVar1;
  iVar2 = FUN_00ab7120();
  _Dst[2] = iVar2 + 1;
  iVar2 = FUN_00ab7120();
  _Dst[3] = iVar2 + 1;
  iVar3 = FUN_00ab7120();
  _Dst[5] = iVar3;
  if (-1 < iVar3) {
    local_c = 0;
    if (0 < iVar2 + 1) {
      local_10 = _Dst + 6;
      do {
        uVar4 = FUN_00ab7120();
        iVar2 = FUN_00ab7120();
        if (iVar2 < 0) goto LAB_00acfed1;
        if (iVar2 != 0) {
          iVar2 = FUN_00ab7120();
          if (iVar2 < 0) goto LAB_00acfed1;
          uVar4 = uVar4 | iVar2 << 3;
        }
        iVar2 = 0;
        *local_10 = uVar4;
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          iVar2 = iVar2 + (uVar4 & 1);
        }
        local_10 = local_10 + 1;
        local_c = local_c + 1;
        iVar7 = iVar7 + iVar2;
      } while (local_c < (int)_Dst[3]);
    }
    iVar2 = 0;
    if (0 < iVar7) {
      piVar6 = _Dst + 0x46;
      do {
        iVar3 = FUN_00ab7120();
        if (iVar3 < 0) goto LAB_00acfed1;
        *piVar6 = iVar3;
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < iVar7);
    }
    iVar2 = _Dst[5];
    if (iVar2 < *(int *)(iVar5 + 0x18)) {
      iVar3 = 0;
      if (0 < iVar7) {
        piVar6 = _Dst + 0x46;
        do {
          if ((*(int *)(iVar5 + 0x18) <= *piVar6) ||
             (*(int *)(*(int *)(iVar5 + 0x720 + *piVar6 * 4) + 0xc) == 0)) goto LAB_00acfed1;
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < iVar7);
        iVar2 = _Dst[5];
      }
      iVar3 = 1;
      piVar6 = *(int **)(iVar5 + 0x720 + iVar2 * 4);
      iVar5 = *piVar6;
      iVar2 = piVar6[1];
      if (0 < iVar5) {
        while (iVar3 = iVar3 * _Dst[3], iVar3 - iVar2 == 0 || iVar3 < iVar2) {
          iVar5 = iVar5 + -1;
          if (iVar5 < 1) {
            _Dst[4] = iVar3;
            return _Dst;
          }
        }
      }
    }
  }
LAB_00acfed1:
  memset(_Dst,0,0xb18);
  free(_Dst);
  return (undefined4 *)0x0;
}

