/* Static decompiler output; not original source. Address 0x00adcaa0 */

void FUN_00adcaa0(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  size_t *psVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  size_t _Size;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *_Src;
  void *_Dst;
  int iVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_14;
  void *local_8;
  
  psVar1 = (size_t *)(param_2 + param_4 * 0x10);
  iVar6 = param_4 * 0x20 + param_1;
  iVar8 = (int)param_3 + param_4 * 0x10;
  uVar2 = *(uint *)(iVar6 + 0x70);
  iVar5 = uVar2 * param_5 + *(int *)(iVar6 + 0x78);
  iVar3 = *(int *)(iVar6 + 0x74);
  param_4 = *(int *)(param_1 + 0xd34c) + iVar5 * 4;
  param_3 = (byte *)(*(int *)(param_1 + 0xd348) + iVar5);
  uVar7 = (uint)(0 < param_5);
  memset((void *)(param_4 + (-uVar7 & uVar2) * 4),0,
         ((((param_6 < iVar3) - uVar7) - param_5) + param_6) * uVar2 * 4);
  iVar6 = uVar7 + param_5 * 2;
  iVar5 = *(int *)(iVar8 + 8);
  local_14 = iVar6 * 4;
  sVar4 = psVar1[2];
  _Src = (void *)(iVar5 * local_14 + *(int *)(iVar8 + 0xc));
  _Dst = (void *)(sVar4 * local_14 + psVar1[3]);
  _Size = *psVar1;
  if (local_14 < 4) {
    local_14 = 4;
    local_8 = (void *)(iVar6 * -4 + 4);
    do {
      memcpy(_Dst,_Src,_Size);
      _Dst = (void *)((int)_Dst + sVar4);
      _Src = (void *)((int)_Src + iVar5);
      local_8 = (void *)((int)local_8 + -1);
    } while (local_8 != (void *)0x0);
  }
  iVar6 = (param_6 - (uint)(iVar3 <= param_6)) * 8;
  if (local_14 < iVar6) {
    local_28 = ((iVar6 - local_14) - 1U >> 3) + 1;
    local_14 = local_14 + local_28 * 8;
    local_8 = _Src;
    do {
      iVar6 = *(int *)(param_1 + 0xd148 + (uint)*param_3 * 4);
      FUN_00ade460(_Dst,sVar4,(int)local_8 - iVar5,iVar5,iVar6,iVar6 * 3 >> 2,param_4,
                   param_4 + uVar2 * 4);
      param_4 = param_4 + 4;
      local_20 = 8;
      param_3 = param_3 + 1;
      if (8 < (int)_Size) {
        local_24 = (int)_Dst + sVar4 * -4 + 4;
        do {
          iVar6 = *(int *)(param_1 + 0xd148 + (uint)*param_3 * 4);
          iVar8 = iVar6 * 3 >> 2;
          FUN_00ade460(local_20 + (int)_Dst,sVar4,((int)local_8 - iVar5) + local_20,iVar5,iVar6,
                       iVar8,param_4,param_4 + uVar2 * 4);
          FUN_00ade750(local_24,sVar4,iVar6,iVar8,param_4 + -4);
          local_24 = local_24 + 8;
          local_20 = local_20 + 8;
          param_4 = param_4 + 4;
          param_3 = param_3 + 1;
        } while (local_20 < (int)_Size);
      }
      _Dst = (void *)((int)_Dst + sVar4 * 8);
      _Src = (void *)((int)local_8 + iVar5 * 8);
      local_28 = local_28 + -1;
      local_8 = _Src;
    } while (local_28 != 0);
  }
  if (iVar3 <= param_6) {
    if (local_14 < (int)psVar1[1]) {
      param_2 = psVar1[1] - local_14;
      do {
        memcpy(_Dst,_Src,_Size);
        _Src = (void *)((int)_Src + iVar5);
        _Dst = (void *)((int)_Dst + sVar4);
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    if (8 < (int)_Size) {
      iVar6 = (int)_Dst + sVar4 * -8 + 4;
      param_2 = (_Size - 9 >> 3) + 1;
      do {
        param_3 = param_3 + 1;
        iVar3 = *(int *)(param_1 + 0xd148 + (uint)*param_3 * 4);
        FUN_00ade750(iVar6,sVar4,iVar3,iVar3 * 3 >> 2,param_4);
        param_4 = param_4 + 4;
        iVar6 = iVar6 + 8;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}

