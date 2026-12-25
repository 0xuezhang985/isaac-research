/* Static decompiler output; not original source. Address 0x00935270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00935270(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0x150);
  iVar4 = iVar1 * 0x13c + in_ECX;
  if (iVar1 == 0x2d) {
    if ((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 0x1000) != 0) {
      uVar3 = FUN_007e9020(*(int *)(iVar4 + 0x1c0) + -1);
      return uVar3;
    }
  }
  else {
    if ((iVar1 == 0x2e) || (iVar1 == 0x3b)) {
      if ((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 0x1000) != 0) {
        return 1;
      }
      uVar3 = *(undefined4 *)(iVar4 + 0x1c0);
      goto LAB_00935378;
    }
    if ((((iVar1 == 0x21) || (iVar1 == 0x28)) &&
        (iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4), iVar2 != 0)) &&
       ((iVar2 = *(int *)(iVar2 + 0x10), iVar2 != 0 && (*(int *)(iVar2 + 0x48) != 1)))) {
      uVar3 = FUN_007e9020(*(int *)(iVar4 + 0x1c0) + -1);
      return uVar3;
    }
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x1c0);
  if (iVar1 != 0x2f) {
    uVar3 = FUN_007e9020(uVar3);
    return uVar3;
  }
LAB_00935378:
  uVar3 = FUN_007e9020(uVar3);
  return uVar3;
}

