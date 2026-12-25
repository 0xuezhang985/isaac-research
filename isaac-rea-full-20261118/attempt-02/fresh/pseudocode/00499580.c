/* Static decompiler output; not original source. Address 0x00499580 */

void FUN_00499580(uint param_1,uint param_2,void *param_3,uint param_4)

{
  void *_Src;
  code *pcVar1;
  uint uVar2;
  size_t _Size;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  size_t _Size_00;
  
  uVar7 = in_ECX[4];
  if (uVar7 < param_1) {
    FUN_00499950();
  }
  else {
    uVar2 = uVar7 - param_1;
    if (uVar2 < param_2) {
      param_2 = uVar2;
    }
    if (param_2 == param_4) {
      if (0xf < (uint)in_ECX[5]) {
        in_ECX = (undefined4 *)*in_ECX;
      }
      memmove((void *)((int)in_ECX + param_1),param_3,param_4);
      return;
    }
    _Size = (uVar2 - param_2) + 1;
    if (param_4 < param_2) {
      in_ECX[4] = (uVar7 - param_2) + param_4;
      if (0xf < (uint)in_ECX[5]) {
        in_ECX = (undefined4 *)*in_ECX;
      }
      pvVar4 = (void *)((int)in_ECX + param_1);
      memmove(pvVar4,param_3,param_4);
      memmove((void *)((int)pvVar4 + param_4),(void *)(param_2 + (int)pvVar4),_Size);
      return;
    }
    uVar3 = param_4 - param_2;
    uVar2 = in_ECX[5];
    if (uVar3 <= uVar2 - uVar7) {
      in_ECX[4] = uVar3 + uVar7;
      if (0xf < uVar2) {
        in_ECX = (undefined4 *)*in_ECX;
      }
      pvVar4 = (void *)((int)in_ECX + param_1);
      pvVar8 = (void *)(param_2 + (int)pvVar4);
      _Size_00 = param_4;
      if ((pvVar4 < (void *)((int)param_3 + param_4)) && (param_3 <= (void *)((int)in_ECX + uVar7)))
      {
        if (param_3 < pvVar8) {
          _Size_00 = (int)pvVar8 - (int)param_3;
        }
        else {
          _Size_00 = 0;
        }
      }
      memmove((void *)(uVar3 + (int)pvVar8),pvVar8,_Size);
      memmove(pvVar4,param_3,_Size_00);
      memcpy((void *)((int)pvVar4 + _Size_00),(void *)(uVar3 + _Size_00 + (int)param_3),
             param_4 - _Size_00);
      return;
    }
    if (uVar3 <= 0x7fffffff - uVar7) {
      uVar6 = uVar7 + uVar3 | 0xf;
      if (uVar6 < 0x80000000) {
        if (0x7fffffff - (uVar2 >> 1) < uVar2) {
          uVar6 = 0x7fffffff;
        }
        else {
          uVar5 = uVar2 + (uVar2 >> 1);
          if (uVar6 < uVar5) {
            uVar6 = uVar5;
          }
        }
      }
      else {
        uVar6 = 0x7fffffff;
      }
      pvVar8 = (void *)FUN_0040cf00();
      in_ECX[4] = uVar7 + uVar3;
      in_ECX[5] = uVar6;
      pvVar4 = (void *)((int)pvVar8 + param_1);
      if (uVar2 < 0x10) {
        memcpy(pvVar8,in_ECX,param_1);
        memcpy(pvVar4,param_3,param_4);
        memcpy((void *)((int)pvVar4 + param_4),(void *)(param_1 + param_2 + (int)in_ECX),_Size);
        *in_ECX = pvVar8;
        return;
      }
      _Src = (void *)*in_ECX;
      memcpy(pvVar8,_Src,param_1);
      memcpy(pvVar4,param_3,param_4);
      memcpy((void *)((int)pvVar4 + param_4),(void *)((int)_Src + param_2 + param_1),_Size);
      uVar7 = uVar2 + 1;
      pvVar4 = _Src;
      if (0xfff < uVar7) {
        pvVar4 = *(void **)((int)_Src + -4);
        uVar7 = uVar2 + 0x24;
        if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar4))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pvVar4,uVar7);
      *in_ECX = pvVar8;
      return;
    }
  }
  FUN_0040ccc0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

