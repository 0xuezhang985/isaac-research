/* Static decompiler output; not original source. Address 0x0069f560 */

void FUN_0069f560(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *in_ECX;
  undefined4 *puVar10;
  size_t _Size;
  undefined4 *puVar11;
  int iVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa03f;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  FUN_0040cf50(param_1 + 3);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  piVar1 = in_ECX + 0x1a;
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *(undefined1 *)(in_ECX + 0xb) = *(undefined1 *)(param_1 + 0xb);
  in_ECX[0xc] = param_1[0xc];
  *(undefined1 *)(in_ECX + 0xd) = *(undefined1 *)(param_1 + 0xd);
  in_ECX[0xe] = param_1[0xe];
  uVar7 = param_1[0x10];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = uVar7;
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  *(undefined1 *)(in_ECX + 0x16) = *(undefined1 *)(param_1 + 0x16);
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  *piVar1 = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  if (param_1[0x1a] != param_1[0x1b]) {
    uVar9 = (int)(param_1[0x1b] - param_1[0x1a]) / 0x7c;
    uVar4 = (undefined1)local_8;
    if (0x2108421 < uVar9) goto LAB_0069f984;
    iVar6 = FUN_0040cf00(uVar5);
    *piVar1 = iVar6;
    in_ECX[0x1b] = iVar6;
    in_ECX[0x1c] = iVar6 + uVar9 * 0x7c;
    local_8._0_1_ = 1;
    uVar7 = FUN_006a0c40(*piVar1,piVar1);
    in_ECX[0x1b] = uVar7;
  }
  local_8._0_1_ = 2;
  FUN_0040cf50(param_1 + 0x1d);
  local_8._0_1_ = 3;
  uVar4 = (undefined1)local_8;
  local_8._0_1_ = 3;
  piVar1 = in_ECX + 0x23;
  *piVar1 = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  iVar6 = param_1[0x23];
  iVar12 = param_1[0x24];
  if (iVar6 != iVar12) {
    uVar9 = (iVar12 - iVar6) / 0x24;
    if (0x71c71c7 < uVar9) goto LAB_0069f984;
    iVar8 = FUN_0040cf00(uVar5);
    *piVar1 = iVar8;
    in_ECX[0x24] = iVar8;
    in_ECX[0x25] = iVar8 + uVar9 * 0x24;
    local_8._0_1_ = 4;
    uVar7 = FUN_006a0bb0(iVar6,iVar12,*piVar1);
    in_ECX[0x24] = uVar7;
  }
  local_8._0_1_ = 5;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  puVar2 = (undefined4 *)param_1[0x27];
  puVar11 = (undefined4 *)param_1[0x26];
  if (puVar11 != puVar2) {
    uVar9 = (int)puVar2 - (int)puVar11 >> 2;
    uVar4 = (undefined1)local_8;
    if (0x3fffffff < uVar9) goto LAB_0069f984;
    iVar6 = FUN_0040cf00(uVar5);
    in_ECX[0x26] = iVar6;
    in_ECX[0x27] = iVar6;
    in_ECX[0x28] = iVar6 + uVar9 * 4;
    puVar10 = (undefined4 *)in_ECX[0x26];
    do {
      uVar7 = *puVar11;
      puVar11 = puVar11 + 1;
      *puVar10 = uVar7;
      puVar10 = puVar10 + 1;
    } while (puVar11 != puVar2);
    in_ECX[0x27] = puVar10;
  }
  local_8._0_1_ = 6;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  _Src = (void *)param_1[0x29];
  if (_Src != (void *)param_1[0x2a]) {
    _Size = (int)param_1[0x2a] - (int)_Src;
    uVar5 = (int)_Size / 0xc;
    uVar4 = (undefined1)local_8;
    if (0x15555555 < uVar5) {
LAB_0069f984:
      local_8._0_1_ = uVar4;
      FUN_0040cee0();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar12 = uVar5 * 0xc;
    iVar6 = FUN_0040cf00();
    in_ECX[0x29] = iVar6;
    in_ECX[0x2a] = iVar6;
    in_ECX[0x2b] = iVar6 + iVar12;
    _Dst = (void *)in_ECX[0x29];
    memmove(_Dst,_Src,_Size);
    in_ECX[0x2a] = (void *)(iVar12 + (int)_Dst);
  }
  local_8._0_1_ = 7;
  *(undefined1 *)(in_ECX + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  FUN_0040cf50(param_1 + 0x2d);
  local_8._0_1_ = 8;
  *(undefined1 *)(in_ECX + 0x33) = *(undefined1 *)(param_1 + 0x33);
  *(undefined1 *)((int)in_ECX + 0xcd) = *(undefined1 *)((int)param_1 + 0xcd);
  in_ECX[0x34] = param_1[0x34];
  uVar7 = param_1[0x37];
  in_ECX[0x36] = param_1[0x36];
  in_ECX[0x37] = uVar7;
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  *(undefined1 *)(in_ECX + 0x3a) = *(undefined1 *)(param_1 + 0x3a);
  uVar7 = param_1[0x3c];
  in_ECX[0x3b] = param_1[0x3b];
  in_ECX[0x3c] = uVar7;
  in_ECX[0x3d] = param_1[0x3d];
  FUN_0040cf50(param_1 + 0x3e);
  local_8._0_1_ = 9;
  FUN_0040cf50(param_1 + 0x44);
  local_8._0_1_ = 10;
  FUN_0040cf50(param_1 + 0x4a);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  FUN_0040cf50(param_1 + 0x50);
  in_ECX[0x56] = param_1[0x56];
  in_ECX[0x57] = param_1[0x57];
  in_ECX[0x58] = param_1[0x58];
  *(undefined1 *)(in_ECX + 0x59) = *(undefined1 *)(param_1 + 0x59);
  ExceptionList = local_10;
  return;
}

