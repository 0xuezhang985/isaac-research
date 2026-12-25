/* Static decompiler output; not original source. Address 0x00ace310 */

int * FUN_00ace310(int param_1)

{
  int iVar1;
  int *piVar2;
  int *_Dst;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  _Dst = malloc(0x60);
  iVar3 = FUN_00ab7120();
  *_Dst = iVar3;
  iVar4 = FUN_00ab7120();
  _Dst[1] = iVar4;
  iVar5 = FUN_00ab7120();
  _Dst[2] = iVar5;
  iVar6 = FUN_00ab7120();
  _Dst[3] = iVar6;
  iVar6 = FUN_00ab7120();
  _Dst[4] = iVar6;
  iVar6 = FUN_00ab7120();
  _Dst[5] = iVar6 + 1;
  if ((((0 < iVar3) && (0 < iVar4)) && (0 < iVar5)) && (0 < iVar6 + 1)) {
    iVar3 = 0;
    piVar7 = _Dst + 6;
    while( true ) {
      iVar4 = FUN_00ab7120();
      *piVar7 = iVar4;
      if (((iVar4 < 0) || (*(int *)(iVar1 + 0x18) <= iVar4)) ||
         ((piVar2 = *(int **)(iVar1 + 0x720 + iVar4 * 4), piVar2[3] == 0 || (*piVar2 < 1)))) break;
      iVar3 = iVar3 + 1;
      piVar7 = piVar7 + 1;
      if (_Dst[5] <= iVar3) {
        return _Dst;
      }
    }
  }
  memset(_Dst,0,0x60);
  free(_Dst);
  return (int *)0x0;
}

