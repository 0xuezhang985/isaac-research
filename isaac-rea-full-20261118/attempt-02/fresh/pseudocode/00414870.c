/* Static decompiler output; not original source. Address 0x00414870 */

void FUN_00414870(uint param_1,char param_2)

{
  uint uVar1;
  size_t _Size;
  void *_Src;
  code *pcVar2;
  uint uVar3;
  void *_Dst;
  undefined4 *in_ECX;
  uint uVar4;
  void *pvVar5;
  
  uVar1 = in_ECX[5];
  _Size = in_ECX[4];
  if (param_1 <= uVar1 - _Size) {
    in_ECX[4] = _Size + param_1;
    if (0xf < uVar1) {
      in_ECX = (undefined4 *)*in_ECX;
    }
    memset((void *)(_Size + (int)in_ECX),(int)param_2,param_1);
    *(undefined1 *)((int)(_Size + (int)in_ECX) + param_1) = 0;
    return;
  }
  if (0x7fffffff - _Size < param_1) {
    FUN_0040ccc0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar4 = _Size + param_1 | 0xf;
  if (uVar4 < 0x80000000) {
    if (0x7fffffff - (uVar1 >> 1) < uVar1) {
      uVar4 = 0x7fffffff;
    }
    else {
      uVar3 = (uVar1 >> 1) + uVar1;
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
      }
    }
  }
  else {
    uVar4 = 0x7fffffff;
  }
  _Dst = (void *)FUN_0040cf00();
  in_ECX[4] = _Size + param_1;
  in_ECX[5] = uVar4;
  pvVar5 = (void *)((int)_Dst + _Size);
  if (uVar1 < 0x10) {
    memcpy(_Dst,in_ECX,_Size);
    memset(pvVar5,(int)param_2,param_1);
    *(undefined1 *)((int)pvVar5 + param_1) = 0;
    *in_ECX = _Dst;
    return;
  }
  _Src = (void *)*in_ECX;
  memcpy(_Dst,_Src,_Size);
  memset(pvVar5,(int)param_2,param_1);
  uVar4 = uVar1 + 1;
  *(undefined1 *)((int)pvVar5 + param_1) = 0;
  pvVar5 = _Src;
  if (0xfff < uVar4) {
    pvVar5 = *(void **)((int)_Src + -4);
    uVar4 = uVar1 + 0x24;
    if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar5))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(pvVar5,uVar4);
  *in_ECX = _Dst;
  return;
}

