/* Static decompiler output; not original source. Address 0x00a2c860 */

void FUN_00a2c860(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  _Dst = (void *)FUN_0040cf00();
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  FUN_007df050(_Dst,iVar1 - iVar2,param_1);
  return;
}

