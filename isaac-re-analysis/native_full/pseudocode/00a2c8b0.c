/* Static decompiler output; not original source. Address 0x00a2c8b0 */

undefined1 * FUN_00a2c8b0(void *param_1,undefined1 *param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  void *_Dst;
  undefined1 *puVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  if (in_ECX[1] - iVar1 != 0x7fffffff) {
    uVar3 = (in_ECX[1] - iVar1) + 1;
    uVar5 = in_ECX[2] - iVar1;
    if (0x7fffffff - (uVar5 >> 1) < uVar5) {
      uVar5 = 0x7fffffff;
    }
    else {
      uVar5 = (uVar5 >> 1) + uVar5;
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
    }
    _Dst = (void *)FUN_0040cf00();
    puVar4 = (undefined1 *)(((int)param_1 - iVar1) + (int)_Dst);
    *puVar4 = *param_2;
    if (param_1 == (void *)in_ECX[1]) {
      memmove(_Dst,(void *)*in_ECX,in_ECX[1] - *in_ECX);
    }
    else {
      memmove(_Dst,(void *)*in_ECX,(int)param_1 - *in_ECX);
      memmove(puVar4 + 1,param_1,in_ECX[1] - (int)param_1);
    }
    FUN_007df050(_Dst,uVar3,uVar5);
    return puVar4;
  }
  FUN_00415bc0();
  pcVar2 = (code *)swi(3);
  puVar4 = (undefined1 *)(*pcVar2)();
  return puVar4;
}

