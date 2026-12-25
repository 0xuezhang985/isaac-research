/* Static decompiler output; not original source. Address 0x005ccca0 */

void FUN_005ccca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  FUN_006a93a0(param_1,param_2,param_3,param_4);
  *(undefined4 *)(in_ECX + 0x410) = 0;
  *(undefined4 *)(in_ECX + 0x354) = 1000000;
  FUN_00a0f550(0xffffffff);
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 0x518) = local_18;
  *(undefined4 *)(in_ECX + 0x51c) = uStack_14;
  *(undefined4 *)(in_ECX + 0x520) = uStack_10;
  *(undefined4 *)(in_ECX + 0x524) = uStack_c;
  *(undefined4 *)(in_ECX + 0x528) = local_8;
  iVar1 = *(int *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x15c) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x414) = 0x5a;
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      *(undefined4 *)(in_ECX + 0x414) = 1000;
      return;
    }
    *(undefined4 *)(in_ECX + 0x414) = 0x23;
    return;
  }
  *(undefined4 *)(in_ECX + 0x518) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x51c) = 0x3ec8c8c9;
  *(undefined4 *)(in_ECX + 0x520) = 0x3ec8c8c9;
  *(undefined4 *)(in_ECX + 0x524) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x414) = 0x19;
  *(undefined4 *)(in_ECX + 0x528) = 0;
  return;
}

