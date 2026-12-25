/* Static decompiler output; not original source. Address 0x0042c880 */

void FUN_0042c880(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  void *_Dst;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (param_1 < 0x40000000) {
    _Dst = (void *)FUN_0040cf00();
    memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
    FID_conflict__Change_array(_Dst,iVar1 - iVar2 >> 2,param_1);
    return;
  }
  FUN_0040cee0();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

