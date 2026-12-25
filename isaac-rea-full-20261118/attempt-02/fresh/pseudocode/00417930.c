/* Static decompiler output; not original source. Address 0x00417930 */

void FUN_00417930(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af151b;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined1 *)(in_ECX + 8) = 0;
  in_ECX[10] = 0x4000;
  in_ECX[0xb] = 0;
  uVar4 = FUN_00a0f4e0(uVar3);
  in_ECX[9] = uVar4;
  local_8 = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xe] = 0x100;
  in_ECX[0xf] = 0;
  uVar4 = FUN_00a0f4e0();
  in_ECX[0xd] = uVar4;
  local_8._0_1_ = 1;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x12] = 0x800;
  in_ECX[0x13] = 0;
  uVar4 = FUN_00a0f4e0();
  in_ECX[0x11] = uVar4;
  local_8._0_1_ = 2;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  in_ECX[0x16] = 0x4000;
  in_ECX[0x17] = 0;
  uVar4 = FUN_00a0f4e0();
  in_ECX[0x15] = uVar4;
  local_8._0_1_ = 3;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x1a] = 0x4000;
  in_ECX[0x1b] = 0;
  uVar4 = FUN_00a0f4e0();
  in_ECX[0x19] = uVar4;
  local_8._0_1_ = 4;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  in_ECX[0x1e] = 0x4000;
  in_ECX[0x1f] = 0;
  uVar4 = FUN_00a0f4e0();
  in_ECX[0x1d] = uVar4;
  local_8._0_1_ = 5;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  in_ECX[0x22] = 0x8000;
  in_ECX[0x23] = 0;
  uVar4 = FUN_00a0f4e0();
  in_ECX[0x21] = uVar4;
  local_8._0_1_ = 6;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  in_ECX[0x26] = 0x100;
  in_ECX[0x27] = 0;
  uVar4 = FUN_00a0f4e0();
  in_ECX[0x25] = uVar4;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  local_8._0_1_ = 9;
  piVar1 = in_ECX + 0x38;
  *piVar1 = 0;
  in_ECX[0x39] = 0;
  local_18 = piVar1;
  iVar5 = FUN_00a0f4c0(0x2c);
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 4) = iVar5;
  *(int *)(iVar5 + 8) = iVar5;
  *(undefined2 *)(iVar5 + 0xc) = 0x101;
  *piVar1 = iVar5;
  local_8._0_1_ = 10;
  local_18 = in_ECX + 0x3e;
  in_ECX[0x3d] = 1;
  in_ECX[0x3a] = 0;
  *(undefined1 *)(in_ECX + 0x3b) = 0;
  in_ECX[0x3c] = 0xfedcba76;
  _eh_vector_constructor_iterator_
            (local_18,0x18,0x20,FUN_00417710,(_func_void_void_ptr *)&LAB_004177b0);
  in_ECX[0xfe] = 0;
  in_ECX[0xff] = 0;
  local_8._0_1_ = 0xb;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0xc;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  *in_ECX = uVar4;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0xd;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  in_ECX[1] = uVar4;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0xe;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  in_ECX[2] = uVar4;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0xf;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  in_ECX[3] = uVar4;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0x10;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  in_ECX[4] = uVar4;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0x11;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  in_ECX[5] = uVar4;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0x12;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  in_ECX[6] = uVar4;
  local_18 = (int *)FUN_00a0f4c0(0x24);
  local_8._0_1_ = 0x13;
  if (local_18 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0041b9f0(in_ECX,0x44340000);
  }
  local_8._0_1_ = 0xb;
  in_ECX[7] = uVar4;
  uVar4 = FUN_009588a0(local_1c,"gfx/shadow.png");
  local_8._0_1_ = 0x14;
  FUN_0040c3b0(uVar4);
  local_8._0_1_ = 0x15;
  if (local_18 != (int *)0x0) {
    cVar2 = (**(code **)(*local_18 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_1c);
    }
  }
  local_8 = CONCAT31(local_8._1_3_,0xb);
  in_ECX[0x35] = 0;
  FUN_00418230();
  ExceptionList = local_10;
  return;
}

