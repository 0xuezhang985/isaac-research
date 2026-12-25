/* Static decompiler output; not original source. Address 0x009d8960 */

void FUN_009d8960(uint param_1)

{
  code *pcVar1;
  void *_Dst;
  int *in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (0xfffffff < param_1) {
LAB_009d8a0d:
    FUN_00415bc0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = in_ECX[1] - *in_ECX >> 4;
  uVar3 = in_ECX[2] - *in_ECX >> 4;
  if (0xfffffff - (uVar3 >> 1) < uVar3) {
    uVar5 = 0xfffffff;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar5 = param_1;
    if ((param_1 <= uVar3) && (uVar5 = uVar3, 0xfffffff < uVar3)) {
      FUN_0040cee0();
      goto LAB_009d8a0d;
    }
  }
  _Dst = (void *)FUN_0040cf00();
  iVar4 = param_1 - iVar2;
  if (iVar4 != 0) {
    memset((void *)(iVar2 * 0x10 + (int)_Dst),0,iVar4 * 0x10);
  }
  memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
  FUN_007de290(_Dst,param_1,uVar5);
  return;
}

