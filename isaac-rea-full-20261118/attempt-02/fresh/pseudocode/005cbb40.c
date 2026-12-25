/* Static decompiler output; not original source. Address 0x005cbb40 */

void FUN_005cbb40(void)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int *in_ECX;
  
  if (9 < (uint)(in_ECX[2] - *in_ECX >> 2)) {
    return;
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  _Dst = (void *)FUN_0040cf00();
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  FID_conflict__Change_array(_Dst,iVar1 - iVar2 >> 2,10);
  return;
}

