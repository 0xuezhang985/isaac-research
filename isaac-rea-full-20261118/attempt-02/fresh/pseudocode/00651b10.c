/* Static decompiler output; not original source. Address 0x00651b10 */

void FUN_00651b10(size_t param_1,void *param_2,uint param_3)

{
  uint uVar1;
  void *_Src;
  code *pcVar2;
  uint uVar3;
  void *_Dst;
  undefined4 *in_ECX;
  uint uVar4;
  uint uVar5;
  size_t _Size;
  void *pvVar6;
  
  uVar4 = param_1;
  uVar5 = in_ECX[4];
  if (uVar5 < param_1) {
    FUN_00499950();
  }
  else {
    uVar1 = in_ECX[5];
    if (param_3 <= uVar1 - uVar5) {
      in_ECX[4] = uVar5 + param_3;
      if (0xf < uVar1) {
        in_ECX = (undefined4 *)*in_ECX;
      }
      pvVar6 = (void *)((int)in_ECX + param_1);
      if ((pvVar6 < (void *)((int)param_2 + param_3)) && (param_2 <= (void *)((int)in_ECX + uVar5)))
      {
        if (param_2 < pvVar6) {
          param_1 = (int)pvVar6 - (int)param_2;
        }
        else {
          param_1 = 0;
        }
      }
      else {
        param_1 = param_3;
      }
      memmove((void *)((int)pvVar6 + param_3),pvVar6,(uVar5 - uVar4) + 1);
      memcpy(pvVar6,param_2,param_1);
      memcpy((void *)((int)pvVar6 + param_1),(void *)((int)param_2 + param_3 + param_1),
             param_3 - param_1);
      return;
    }
    if (param_3 <= 0x7fffffff - uVar5) {
      uVar4 = uVar5 + param_3 | 0xf;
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
      in_ECX[5] = uVar4;
      in_ECX[4] = uVar5 + param_3;
      _Size = (uVar5 - param_1) + 1;
      pvVar6 = (void *)((int)_Dst + param_1);
      if (uVar1 < 0x10) {
        memcpy(_Dst,in_ECX,param_1);
        memcpy(pvVar6,param_2,param_3);
        memcpy((void *)((int)pvVar6 + param_3),(void *)(param_1 + (int)in_ECX),_Size);
        *in_ECX = _Dst;
        return;
      }
      _Src = (void *)*in_ECX;
      memcpy(_Dst,_Src,param_1);
      memcpy(pvVar6,param_2,param_3);
      memcpy((void *)((int)pvVar6 + param_3),(void *)(param_1 + (int)_Src),_Size);
      uVar5 = uVar1 + 1;
      pvVar6 = _Src;
      if (0xfff < uVar5) {
        pvVar6 = *(void **)((int)_Src + -4);
        uVar5 = uVar1 + 0x24;
        if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar6))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pvVar6,uVar5);
      *in_ECX = _Dst;
      return;
    }
  }
  FUN_0040ccc0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

