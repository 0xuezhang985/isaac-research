/* Static decompiler output; not original source. Address 0x00753390 */

void FUN_00753390(void *param_1,void *param_2,int param_3)

{
  size_t _Size;
  void *_Dst;
  code *pcVar1;
  int iVar2;
  uint uVar3;
  void *_Dst_00;
  undefined4 *in_ECX;
  size_t _Size_00;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  size_t _Size_01;
  uint local_14;
  
  _Size_00 = param_3 - (int)param_2;
  pvVar6 = (void *)*in_ECX;
  uVar5 = (int)_Size_00 >> 2;
  _Dst = (void *)in_ECX[1];
  if (uVar5 != 0) {
    if ((uint)(in_ECX[2] - (int)_Dst >> 2) < uVar5) {
      iVar2 = (int)_Dst - (int)pvVar6 >> 2;
      if (0x3fffffffU - iVar2 < uVar5) {
        FUN_00415bc0();
LAB_00753544:
        FUN_0040cee0();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar3 = iVar2 + uVar5;
      uVar4 = in_ECX[2] - (int)pvVar6 >> 2;
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        local_14 = 0x3fffffff;
      }
      else {
        uVar4 = (uVar4 >> 1) + uVar4;
        local_14 = uVar3;
        if (uVar3 <= uVar4) {
          local_14 = uVar4;
        }
        if (0x3fffffff < local_14) goto LAB_00753544;
      }
      _Dst_00 = (void *)FUN_0040cf00();
      iVar2 = (int)param_1 - (int)pvVar6 >> 2;
      memmove((void *)((int)_Dst_00 + iVar2 * 4),param_2,_Size_00);
      if ((uVar5 == 1) && (param_1 == _Dst)) {
        memmove(_Dst_00,pvVar6,(int)_Dst - (int)pvVar6);
      }
      else {
        memmove(_Dst_00,pvVar6,(int)param_1 - (int)pvVar6);
        memmove((void *)((int)_Dst_00 + (iVar2 + uVar5) * 4),param_1,(int)_Dst - (int)param_1);
      }
      FID_conflict__Change_array(_Dst_00,uVar3,local_14);
      return;
    }
    _Size = uVar5 * 4;
    uVar4 = (int)_Dst - (int)param_1 >> 2;
    if (uVar5 < uVar4) {
      pvVar6 = (void *)((int)_Dst + uVar5 * -4);
      memmove(_Dst,pvVar6,_Size);
      _Size_01 = (int)pvVar6 - (int)param_1;
      in_ECX[1] = (void *)(_Size + (int)_Dst);
      memmove((void *)((int)_Dst - _Size_01),param_1,_Size_01);
      memmove(param_1,param_2,_Size_00);
      return;
    }
    memmove((void *)((int)param_1 + _Size),param_1,(int)_Dst - (int)param_1);
    in_ECX[1] = (void *)((int)((int)param_1 + _Size) + uVar4 * 4);
    memmove(param_1,param_2,_Size_00);
  }
  return;
}

