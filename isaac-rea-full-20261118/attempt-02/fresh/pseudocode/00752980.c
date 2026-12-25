/* Static decompiler output; not original source. Address 0x00752980 */

void FUN_00752980(void)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  _Dst = (void *)FUN_0040cf00();
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  FID_conflict__Change_array(_Dst,iVar1 - iVar2 >> 2,0x68);
  return;
}

