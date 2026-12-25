/* Static decompiler output; not original source. Address 0x009c01d0 */

int * FUN_009c01d0(undefined1 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  int *in_ECX;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0ec1b;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = DAT_00c72a24;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  DAT_00c72a24 = DAT_00c72a24 + 1;
  in_ECX[3] = -1;
  local_24 = in_ECX;
  uVar12 = FUN_00a68490(uVar8);
  piVar6 = local_24;
  uVar8 = (uint)(uVar12 >> 0x20);
  lVar1 = (uVar12 & 0xffffffff) * 0x431bde82;
  local_30 = (undefined4)((ulonglong)lVar1 >> 0x20);
  lVar2 = (ulonglong)uVar8 * 0x431bde82;
  local_34 = (undefined4)((ulonglong)lVar2 >> 0x20);
  local_28 = (undefined4)lVar2;
  uVar12 = (ulonglong)uVar8 * 0xd7b634db + ((uVar12 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar10 = (uint)(uVar12 >> 0x20);
  lVar1 = lVar1 + (uVar12 & 0xffffffff);
  local_40 = (undefined4)lVar1;
  uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar8),uVar10 + uVar8);
  uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
  local_24[6] = -0x1010102;
  local_2c = local_24 + 7;
  local_24[4] = (uint)lVar2 >> 0x12 | uVar8 * 0x4000;
  local_24[5] = uVar8 >> 0x12;
  *local_2c = 0;
  local_24[8] = 0;
  local_14 = 0;
  *(undefined1 *)(local_24 + 9) = 0;
  local_24[10] = 0;
  local_24[0xb] = 0x41c80000;
  local_24[0xc] = 0x41700000;
  local_24[0xd] = 0x3f800000;
  local_24[0xe] = 2;
  local_24[0xf] = 3;
  local_24[0x11] = 0;
  local_24[0x10] = 0;
  local_24[0x13] = 0;
  local_24[0x12] = 0;
  local_24[0x14] = 0x3f000000;
  local_24[0x15] = 0;
  local_24[0x16] = 1;
  local_24[0x17] = 0x3f800000;
  local_24[0x18] = 0;
  FUN_00a0f550(0xffffffff);
  piVar6[0x1e] = 0;
  piVar6[0x1f] = 0;
  piVar6[0x20] = 0;
  piVar6[0x21] = 0;
  piVar6[0x22] = 0;
  piVar6[0x23] = 0;
  piVar6[0x24] = 0;
  piVar6[0x25] = 0;
  piVar6[0x26] = 0;
  piVar6[0x27] = 0;
  piVar6[0x28] = 0;
  piVar6[0x29] = 0;
  piVar6[0x2a] = -1;
  piVar6[0x2b] = -1;
  FUN_00a0f550(0xffd3d3d3);
  *(byte *)(piVar6 + 9) = *(byte *)(piVar6 + 9) | 7;
  *(undefined1 *)(piVar6 + 0x31) = 1;
  local_14._0_1_ = 1;
  piVar6[0x35] = 0;
  piVar6[0x34] = 0;
  piVar6[0x37] = 0;
  piVar6[0x36] = 0;
  piVar6[0x32] = (int)IsaacRepentancePlus::Popup::LerpVector2::vftable;
  piVar6[0x3c] = (int)IsaacRepentancePlus::Popup::LerpVector2::vftable;
  piVar6[0x3f] = 0;
  piVar6[0x3e] = 0;
  piVar6[0x41] = 0;
  piVar6[0x40] = 0;
  piVar6[0x46] = (int)IsaacRepentancePlus::Popup::LerpFloat::vftable;
  uVar13 = FUN_00a68490();
  uVar8 = (uint)(uVar13 >> 0x20);
  uVar12 = (uVar13 & 0xffffffff) * 0xd7b634db;
  local_40 = (undefined4)uVar12;
  lVar1 = (uVar13 & 0xffffffff) * 0x431bde82;
  local_30 = (undefined4)((ulonglong)lVar1 >> 0x20);
  lVar2 = (ulonglong)uVar8 * 0xd7b634db;
  local_34 = (undefined4)((ulonglong)lVar2 >> 0x20);
  lVar3 = (ulonglong)uVar8 * 0x431bde82;
  local_3c = (int *)((ulonglong)lVar3 >> 0x20);
  local_28 = (undefined4)lVar3;
  uVar12 = lVar2 + (uVar12 >> 0x20);
  uVar10 = (uint)(uVar12 >> 0x20);
  lVar1 = lVar1 + (uVar12 & 0xffffffff);
  local_38 = (undefined4)lVar1;
  uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar8),uVar10 + uVar8);
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  local_24[0x4e] = (uint)lVar3 >> 0x12 | uVar8 * 0x4000;
  local_24[0x4f] = uVar8 >> 0x12;
  local_24[0x50] = 0;
  if (*(int *)(param_1 + 0x3c) == 1) {
    uVar9 = FUN_009588a0(&local_40,"gfx/ui/Popup_Beige.png");
    local_14._0_1_ = 2;
    FUN_0040c3b0(uVar9);
    local_14 = CONCAT31(local_14._1_3_,3);
  }
  else {
    uVar9 = FUN_009588a0(&local_40,"gfx/ui/Popup_White.png");
    local_14._0_1_ = 4;
    FUN_0040c3b0(uVar9);
    local_14 = CONCAT31(local_14._1_3_,5);
  }
  if (((local_3c != (int *)0x0) && (cVar7 = (**(code **)(*local_3c + 0xc))(), cVar7 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&local_40);
  }
  piVar6 = local_24;
  local_14 = CONCAT31(local_14._1_3_,1);
  *(undefined1 *)(local_24 + 9) = *param_1;
  local_24[10] = *(int *)(param_1 + 4);
  local_24[0xb] = *(int *)(param_1 + 8);
  local_24[0xc] = *(int *)(param_1 + 0xc);
  local_24[0xd] = *(int *)(param_1 + 0x10);
  local_24[0xe] = *(int *)(param_1 + 0x14);
  local_24[0xf] = *(int *)(param_1 + 0x18);
  local_24[0x10] = *(int *)(param_1 + 0x1c);
  local_24[0x11] = *(int *)(param_1 + 0x20);
  local_24[0x12] = *(int *)(param_1 + 0x24);
  local_24[0x13] = *(int *)(param_1 + 0x28);
  local_24[0x14] = *(int *)(param_1 + 0x2c);
  local_24[0x15] = *(int *)(param_1 + 0x30);
  local_24[0x16] = *(int *)(param_1 + 0x34);
  local_24[0x17] = *(int *)(param_1 + 0x38);
  local_24[0x18] = *(int *)(param_1 + 0x3c);
  iVar11 = *(int *)(param_1 + 0x44);
  iVar4 = *(int *)(param_1 + 0x48);
  iVar5 = *(int *)(param_1 + 0x4c);
  local_24[0x19] = *(int *)(param_1 + 0x40);
  local_24[0x1a] = iVar11;
  local_24[0x1b] = iVar4;
  local_24[0x1c] = iVar5;
  local_24[0x1d] = *(int *)(param_1 + 0x50);
  if (local_24 + 0x1e != (int *)(param_1 + 0x54)) {
    FUN_009c3070(*(int *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),local_3c);
  }
  iVar11 = *(int *)(param_1 + 0x6c);
  piVar6[0x25] = *(int *)(param_1 + 0x70);
  piVar6[0x24] = iVar11;
  iVar11 = *(int *)(param_1 + 0x74);
  piVar6[0x27] = *(int *)(param_1 + 0x78);
  piVar6[0x26] = iVar11;
  iVar11 = *(int *)(param_1 + 0x7c);
  piVar6[0x29] = *(int *)(param_1 + 0x80);
  piVar6[0x28] = iVar11;
  piVar6[0x2a] = *(int *)(param_1 + 0x84);
  iVar11 = *(int *)(param_1 + 0x90);
  iVar4 = *(int *)(param_1 + 0x94);
  iVar5 = *(int *)(param_1 + 0x98);
  piVar6[0x2c] = *(int *)(param_1 + 0x8c);
  piVar6[0x2d] = iVar11;
  piVar6[0x2e] = iVar4;
  piVar6[0x2f] = iVar5;
  piVar6[0x30] = *(int *)(param_1 + 0x9c);
  *(undefined1 *)(piVar6 + 0x31) = param_1[0xa0];
  FUN_009c27c0();
  FUN_009c1260(1);
  local_3c = (int *)0;
  if (0 < *(int *)(param_1 + 0x88)) {
    local_3c = (int *)*(int *)(param_1 + 0x88);
  }
  iVar11 = 0;
  if (-1 < (int)local_3c) {
    do {
      FUN_009c2210(1);
      iVar11 = iVar11 + 1;
    } while (iVar11 <= (int)local_3c);
  }
  ExceptionList = local_1c;
  return local_24;
}

