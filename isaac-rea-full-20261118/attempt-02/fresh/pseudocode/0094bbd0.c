/* Static decompiler output; not original source. Address 0x0094bbd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0094bbd0(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_10c [20];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b920;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_ac = param_1;
  local_b0 = in_ECX;
  local_24 = uVar2;
  if (*(int *)(in_ECX + 0x10) < 0x12) {
    puStack_20 = &stack0xfffffffc;
    FUN_0040a0d0(param_1,&DAT_00c7b640,&DAT_00c7b640);
  }
  else {
    FUN_008f8d00(*(undefined4 *)
                  (((-(uint)(*(int *)(in_ECX + 0xdb4) != 0) & 4) - 0x90) +
                  DAT_00c79884 + *(int *)(in_ECX + 0x10) * 8),param_1,in_ECX + 0x40);
  }
  if (param_2 == '\0') {
    FUN_0094bee0(param_1,&DAT_00c7b640,&DAT_00c3793c);
  }
  if (*(int *)(in_ECX + 0x10) == 10) {
    uVar1 = *(undefined4 *)(DAT_00c7169c + 0x324);
    uVar3 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#EDEN_TOKENS_COUNT");
    FUN_00420a80(local_a8,uVar3,uVar1,uVar2);
    local_cc = 0;
    local_c8 = 0xffff;
    local_c4 = 0;
    local_c0 = 0x3f800000;
    local_bc = 0xffffffff;
    local_b8 = 0;
    local_b4 = 0;
    local_14 = 0;
    FUN_00a0f550(0xff362f2d);
    FUN_00a1b8e0(local_a8,0xffffffff);
    FUN_00a1af90(local_a8,local_10c,&local_cc);
    local_14 = 0xffffffff;
    in_ECX = local_b0;
    param_1 = local_ac;
  }
  fStack_ec = *(float *)(in_ECX + 0x30);
  if ((1.0 <= fStack_ec) || ((*(int *)(in_ECX + 8) != 1 && (*(int *)(in_ECX + 8) != 3)))) {
    if ((0.0 < fStack_ec) && ((*(int *)(in_ECX + 8) != 1 && (*(int *)(in_ECX + 8) != 3)))) {
      fStack_ec = fStack_ec - 0.05;
      *(float *)(in_ECX + 0x30) = fStack_ec;
    }
  }
  else {
    fStack_ec = fStack_ec + 0.05;
    *(float *)(in_ECX + 0x30) = fStack_ec;
  }
  local_f8 = 0x3f800000;
  uStack_f4 = 0x3f800000;
  uStack_f0 = 0x3f800000;
  local_d8 = 0;
  uStack_d4 = 0;
  local_d0 = 0;
  if ((undefined4 *)(in_ECX + 0x1fc) != &local_f8) {
    *(undefined4 *)(in_ECX + 0x20c) = 0;
    *(undefined4 *)(in_ECX + 0x210) = 0;
    *(undefined4 *)(in_ECX + 0x214) = 0;
    *(undefined4 *)(in_ECX + 0x218) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x204) = 0x3f800000;
    *(float *)(in_ECX + 0x208) = fStack_ec;
    *(undefined8 *)(in_ECX + 0x21c) = 0;
    *(undefined4 *)(in_ECX + 0x224) = 0;
  }
  if (*(char *)(in_ECX + 0x25d) != '\0') {
    if (*(char *)(in_ECX + 0x1c4) == '\0') {
      FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
  }
  ExceptionList = local_1c;
  return;
}

