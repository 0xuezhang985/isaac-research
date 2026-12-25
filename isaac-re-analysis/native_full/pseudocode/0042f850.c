/* Static decompiler output; not original source. Address 0x0042f850 */

undefined4 * FUN_0042f850(undefined4 *param_1)

{
  int *piVar1;
  void *_Src;
  void *_Dst;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  size_t _Size;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  local_8 = 0xff;
  uStack_7 = 0xffffff;
  puStack_c = &LAB_00af1ee6;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  _Src = (void *)param_1[2];
  if (_Src != (void *)param_1[3]) {
    _Size = (int)param_1[3] - (int)_Src;
    uVar5 = (int)_Size >> 1;
    if (0x7fffffff < uVar5) {
      FUN_0040cee0(uVar4);
      uVar3 = local_8;
      goto LAB_0042fa29;
    }
    iVar7 = uVar5 * 2;
    iVar6 = FUN_0040cf00();
    in_ECX[2] = iVar6;
    in_ECX[3] = iVar6;
    in_ECX[4] = iVar6 + iVar7;
    _Dst = (void *)in_ECX[2];
    memmove(_Dst,_Src,_Size);
    in_ECX[3] = (void *)(iVar7 + (int)_Dst);
  }
  local_8 = 0;
  uStack_7 = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  if (param_1[5] != param_1[6]) {
    uVar5 = (int)(param_1[6] - param_1[5]) / 0x14;
    uVar3 = local_8;
    if (0xccccccc < uVar5) goto LAB_0042fa29;
    iVar7 = FUN_0040cf00();
    in_ECX[5] = iVar7;
    in_ECX[6] = iVar7;
    in_ECX[7] = iVar7 + uVar5 * 0x14;
    uVar8 = FUN_0042f800(in_ECX[5],extraout_ECX);
    in_ECX[6] = uVar8;
  }
  local_8 = 1;
  FUN_0042f1a0(param_1 + 8);
  piVar1 = in_ECX + 0xb;
  local_8 = 2;
  uVar3 = local_8;
  local_8 = 2;
  *piVar1 = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  iVar7 = param_1[0xb];
  iVar6 = param_1[0xc];
  if (iVar7 != iVar6) {
    uVar5 = (iVar6 - iVar7) / 0x18;
    if (0xaaaaaaa < uVar5) {
LAB_0042fa29:
      local_8 = uVar3;
      FUN_0040cee0(uVar4);
      pcVar2 = (code *)swi(3);
      puVar10 = (undefined4 *)(*pcVar2)();
      return puVar10;
    }
    iVar9 = FUN_0040cf00();
    *piVar1 = iVar9;
    in_ECX[0xc] = iVar9;
    in_ECX[0xd] = iVar9 + uVar5 * 0x18;
    iVar9 = *piVar1;
    _local_8 = CONCAT31(uStack_7,4);
    do {
      FUN_0040cf50(iVar7);
      iVar9 = iVar9 + 0x18;
      iVar7 = iVar7 + 0x18;
    } while (iVar7 != iVar6);
    in_ECX[0xc] = iVar9;
  }
  ExceptionList = local_10;
  return in_ECX;
}

