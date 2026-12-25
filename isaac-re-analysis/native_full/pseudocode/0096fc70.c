/* Static decompiler output; not original source. Address 0x0096fc70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0096fc70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0x41a00000;
  if (((*(uint *)(in_ECX + 0x428) & _DAT_00c348d0) != 0 ||
       (*(uint *)(in_ECX + 0x42c) & _DAT_00c348d4) != 0) ||
     ((*(uint *)(in_ECX + 0x430) & _DAT_00c348d8) != 0 ||
      (*(uint *)(in_ECX + 0x434) & _DAT_00c348dc) != 0)) {
    uVar1 = 0x430c0000;
  }
  if (((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) >> 0xf & 1) != 0) ||
     (*(int *)(in_ECX + 0x2c) == 5)) {
    if (((*(uint *)(in_ECX + 0x428) & DAT_00c34b70) == 0 &&
         (*(uint *)(in_ECX + 0x42c) & DAT_00c34b74) == 0) &&
       ((*(uint *)(in_ECX + 0x430) & DAT_00c34b78) == 0 &&
        (*(uint *)(in_ECX + 0x434) & DAT_00c34b7c) == 0)) {
      uVar1 = 0x7f800000;
    }
    else {
      uVar1 = 0x42c80000;
    }
  }
  FUN_0096fd60(param_1,param_2,param_3,in_ECX + 0x34c,*(undefined4 *)(in_ECX + 0x3bc),uVar1);
  return param_1;
}

