/* Static decompiler output; not original source. Address 0x00ace9c0 */

int * FUN_00ace9c0(int param_1)

{
  int iVar1;
  int *_Dst;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  
  _Dst = calloc(1,0xc88);
  iVar1 = *(int *)(param_1 + 0x1c);
  memset(_Dst,0,0xc88);
  iVar2 = FUN_00ab7120();
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *_Dst = 1;
    }
    else {
      iVar2 = FUN_00ab7120();
      *_Dst = iVar2 + 1;
      if (iVar2 + 1 < 1) goto LAB_00acea19;
    }
    iVar2 = FUN_00ab7120();
    if (-1 < iVar2) {
      if (iVar2 != 0) {
        iVar2 = FUN_00ab7120();
        _Dst[0x121] = iVar2 + 1;
        if (iVar2 + 1 < 1) goto LAB_00acea19;
        iVar2 = *(int *)(param_1 + 4);
        piVar6 = _Dst + 0x222;
        local_8 = 0;
        do {
          uVar3 = iVar2 - 1;
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
          }
          iVar4 = FUN_00ab7120();
          piVar6[-0x100] = iVar4;
          uVar3 = *(int *)(param_1 + 4) - 1;
          if (*(int *)(param_1 + 4) == 0) {
            uVar3 = 0;
          }
          for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
          }
          iVar5 = FUN_00ab7120();
          *piVar6 = iVar5;
          if ((((iVar4 < 0) || (iVar5 < 0)) || (iVar4 == iVar5)) ||
             ((iVar2 = *(int *)(param_1 + 4), iVar2 <= iVar4 || (iVar2 <= iVar5))))
          goto LAB_00acea19;
          piVar6 = piVar6 + 1;
          local_8 = local_8 + 1;
        } while (local_8 < _Dst[0x121]);
      }
      iVar2 = FUN_00ab7120();
      if (iVar2 == 0) {
        iVar2 = *_Dst;
        if ((1 < iVar2) && (iVar4 = 0, piVar6 = _Dst, 0 < *(int *)(param_1 + 4))) {
          do {
            iVar5 = FUN_00ab7120();
            piVar6[1] = iVar5;
            iVar2 = *_Dst;
            if ((iVar2 <= iVar5) || (iVar5 < 0)) goto LAB_00acea19;
            iVar4 = iVar4 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar4 < *(int *)(param_1 + 4));
        }
        iVar4 = 0;
        if (0 < iVar2) {
          piVar6 = _Dst + 0x111;
          do {
            FUN_00ab7120();
            iVar2 = FUN_00ab7120();
            piVar6[-0x10] = iVar2;
            if ((*(int *)(iVar1 + 0x10) <= iVar2) || (iVar2 < 0)) goto LAB_00acea19;
            iVar2 = FUN_00ab7120();
            *piVar6 = iVar2;
            if ((*(int *)(iVar1 + 0x14) <= iVar2) || (iVar2 < 0)) goto LAB_00acea19;
            iVar4 = iVar4 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar4 < *_Dst);
        }
        return _Dst;
      }
    }
  }
LAB_00acea19:
  if (_Dst != (int *)0x0) {
    memset(_Dst,0,0xc88);
    free(_Dst);
  }
  return (int *)0x0;
}

