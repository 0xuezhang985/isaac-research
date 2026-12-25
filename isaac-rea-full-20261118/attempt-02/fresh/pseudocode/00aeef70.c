/* Static decompiler output; not original source. Address 0x00aeef70 */

void FUN_00aeef70(undefined4 param_1)

{
  int *piVar1;
  undefined *_Dst;
  
  piVar1 = (int *)FUN_00ae6b50();
  _Dst = (undefined *)(*piVar1 + 0x1e8);
  if (_Dst != &DAT_00c69e00) {
    FUN_00aeeca0(&DAT_00c69e00,_Dst);
    memset(_Dst,0,0x240);
  }
  FUN_00aedf80(&DAT_00c69e00,param_1,0);
  return;
}

