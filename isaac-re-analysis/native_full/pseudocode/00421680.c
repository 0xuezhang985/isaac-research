/* Static decompiler output; not original source. Address 0x00421680 */

void FUN_00421680(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4,void *param_5,
                 size_t param_6)

{
  uint uVar1;
  undefined4 *_Dst;
  undefined4 *in_ECX;
  uint uVar2;
  
  uVar1 = param_4 + param_6;
  uVar2 = 0xf;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  _Dst = in_ECX;
  if (0xf < uVar1) {
    uVar2 = uVar1 | 0xf;
    if (uVar2 < 0x80000000) {
      if (uVar2 < 0x16) {
        uVar2 = 0x16;
      }
    }
    else {
      uVar2 = 0x7fffffff;
    }
    _Dst = (undefined4 *)FUN_0040cf00();
    *in_ECX = _Dst;
  }
  in_ECX[5] = uVar2;
  in_ECX[4] = uVar1;
  memcpy(_Dst,param_3,param_4);
  memcpy((void *)((int)_Dst + param_4),param_5,param_6);
  *(undefined1 *)((int)_Dst + uVar1) = 0;
  return;
}

