/* Static decompiler output; not original source. Address 0x00828050 */

void FUN_00828050(short *param_1)

{
  short sVar1;
  code *pcVar2;
  void *_Dst;
  undefined4 *in_ECX;
  short *psVar3;
  uint uVar4;
  uint local_8;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 7;
  psVar3 = param_1;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  uVar4 = (int)psVar3 - (int)(param_1 + 1) >> 1;
  if (uVar4 < 8) {
    in_ECX[4] = uVar4;
    memmove(in_ECX,param_1,uVar4 * 2);
    *(undefined2 *)(uVar4 * 2 + (int)in_ECX) = 0;
    return;
  }
  if (uVar4 < 0x7fffffff) {
    local_8 = uVar4 | 7;
    if (local_8 < 0x7fffffff) {
      if (local_8 < 10) {
        local_8 = 10;
      }
      if (0x7fffffff < local_8 + 1) {
        FUN_0040cee0();
        goto LAB_0082811a;
      }
    }
    else {
      local_8 = 0x7ffffffe;
    }
    _Dst = (void *)FUN_0040cf00();
    in_ECX[4] = uVar4;
    in_ECX[5] = local_8;
    memcpy(_Dst,param_1,uVar4 * 2);
    *(undefined2 *)(uVar4 * 2 + (int)_Dst) = 0;
    *in_ECX = _Dst;
    return;
  }
LAB_0082811a:
  FUN_0040ccc0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

