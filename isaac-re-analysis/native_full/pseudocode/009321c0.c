/* Static decompiler output; not original source. Address 0x009321c0 */

void FUN_009321c0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ae2f;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00708c90(in_ECX);
  local_8 = 0;
  FUN_00708c90(extraout_ECX);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_8._0_1_ = 4;
  FUN_0040c4a0(0);
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  local_8._0_1_ = 6;
  FUN_004074c0(uVar2);
  local_8._0_1_ = 7;
  _eh_vector_constructor_iterator_((void *)(in_ECX + 0x154),0x13c,0x3f,FUN_00931de0,FUN_009324f0);
  local_8._0_1_ = 8;
  *(undefined4 *)(in_ECX + 0x4f1c) = 0;
  *(undefined4 *)(in_ECX + 0x4f18) = 0;
  *(undefined4 *)(in_ECX + 0x4f24) = 0;
  *(undefined4 *)(in_ECX + 0x4f20) = 0;
  *(undefined8 *)(in_ECX + 0x4f2c) = 0x900000005;
  *(undefined4 *)(in_ECX + 0x4f28) = 0xaa17414f;
  *(undefined4 *)(in_ECX + 0x4f34) = 7;
  FUN_004074c0();
  local_8._0_1_ = 9;
  FUN_004074c0();
  local_8._0_1_ = 10;
  FUN_004074c0();
  local_8._0_1_ = 0xb;
  FUN_00a0f550(0);
  uVar3 = FUN_00a11f30(local_1c,0x30c,0x1d4,"Floor Surface",extraout_ECX_00);
  local_8._0_1_ = 0xc;
  FUN_007090c0(uVar3);
  local_8._0_1_ = 0xd;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_1c);
    }
  }
  local_8._0_1_ = 0xb;
  FUN_00a0f550(0);
  uVar3 = FUN_00a11f30(local_1c,0x30c,0x1d4,"Wall Surface",extraout_ECX_01);
  local_8._0_1_ = 0xe;
  FUN_007090c0(uVar3);
  local_8._0_1_ = 0xf;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_1c);
    }
  }
  local_8._0_1_ = 0xb;
  FUN_00a0f550(0);
  uVar3 = FUN_00a11f30(local_1c,0x30c,0x1d4,"Floor Surface 2",extraout_ECX_02);
  local_8._0_1_ = 0x10;
  FUN_007090c0(uVar3);
  local_8._0_1_ = 0x11;
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_1c);
    }
  }
  local_8._0_1_ = 0xb;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  FUN_00a0f550(0);
  uVar3 = FUN_00a11f30(local_1c,0x30c,0x1d4,"Temp Backdrop Surface",extraout_ECX_03);
  local_8._0_1_ = 0x12;
  FUN_007090c0(uVar3);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  if (local_18 != (int *)0x0) {
    cVar1 = (**(code **)(*local_18 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_1c);
    }
  }
  *(undefined4 *)(in_ECX + 0x4f38) = 0x11111111;
  *(undefined8 *)(in_ECX + 0x4f2c) = 0x900000005;
  *(undefined4 *)(in_ECX + 0x4f34) = 7;
  *(undefined4 *)(in_ECX + 0x4f28) = 0x11111111;
  *(undefined4 *)(in_ECX + 0x4f18) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x4f1c) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x4f20) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x4f24) = DAT_00c7b644;
  ExceptionList = local_10;
  return;
}

