/* Static decompiler output; not original source. Address 0x007321a0 */

void FUN_007321a0(void)

{
  code *pcVar1;
  void *_Dst;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  
  uVar2 = in_ECX[2] - *in_ECX >> 2;
  iVar3 = in_ECX[1] - *in_ECX >> 2;
  if (0x3fffffff - (uVar2 >> 1) < uVar2) {
    uVar2 = 0x3fffffff;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    if (uVar2 < 0x62) {
      uVar2 = 0x62;
    }
    else if (0x3fffffff < uVar2) {
      FUN_0040cee0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  _Dst = (void *)FUN_0040cf00();
  memset((void *)((int)_Dst + iVar3 * 4),0,(0x62 - iVar3) * 4);
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  FID_conflict__Change_array(_Dst,0x62,uVar2);
  return;
}

