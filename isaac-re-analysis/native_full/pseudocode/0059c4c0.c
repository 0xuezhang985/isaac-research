/* Static decompiler output; not original source. Address 0x0059c4c0 */

void FUN_0059c4c0(undefined1 param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  void *_Src;
  code *pcVar3;
  uint uVar4;
  void *_Dst;
  undefined4 *in_ECX;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  
  uVar2 = in_ECX[5];
  uVar5 = in_ECX[4];
  if (uVar5 < uVar2) {
    in_ECX[4] = uVar5 + 1;
    if (0xf < uVar2) {
      in_ECX = (undefined4 *)*in_ECX;
    }
    *(undefined1 *)((int)in_ECX + uVar5) = param_1;
    *(undefined1 *)((int)in_ECX + uVar5 + 1) = 0;
    return;
  }
  if (uVar5 == 0x7fffffff) {
    FUN_0040ccc0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar6 = uVar5 + 1 | 0xf;
  if (uVar6 < 0x80000000) {
    if (0x7fffffff - (uVar2 >> 1) < uVar2) {
      uVar6 = 0x7fffffff;
    }
    else {
      uVar4 = (uVar2 >> 1) + uVar2;
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
    }
  }
  else {
    uVar6 = 0x7fffffff;
  }
  _Dst = (void *)FUN_0040cf00();
  in_ECX[5] = uVar6;
  puVar1 = (undefined1 *)((int)_Dst + uVar5);
  in_ECX[4] = uVar5 + 1;
  if (uVar2 < 0x10) {
    memcpy(_Dst,in_ECX,uVar5);
    *puVar1 = param_1;
    puVar1[1] = 0;
    *in_ECX = _Dst;
    return;
  }
  _Src = (void *)*in_ECX;
  memcpy(_Dst,_Src,uVar5);
  *puVar1 = param_1;
  puVar1[1] = 0;
  uVar5 = uVar2 + 1;
  pvVar7 = _Src;
  if (0xfff < uVar5) {
    pvVar7 = *(void **)((int)_Src + -4);
    uVar5 = uVar2 + 0x24;
    if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar7))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(pvVar7,uVar5);
  *in_ECX = _Dst;
  return;
}

