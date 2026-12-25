/* Static decompiler output; not original source. Address 0x00ab1a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ab1a50(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  byte local_10;
  undefined4 local_f;
  
  if ((*(uint *)(in_ECX + 0x60) & 1) == 0) {
    FUN_00a64610();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((*(uint *)(in_ECX + 0x60) & 4) != 0) {
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
    uVar2 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid oFFs after IDAT");
    FUN_008c5d50(uVar2);
    FUN_00aafed0();
    return;
  }
  if ((in_EDX != 0) && ((*(uint *)(in_EDX + 8) & 0x100) != 0)) {
    FUN_00a64630();
    FUN_00aafed0();
    return;
  }
  if (param_1 != 9) {
    FUN_00a64630();
    FUN_00aafed0();
    return;
  }
  FUN_00aafe60(9);
  iVar3 = FUN_00aafed0();
  if ((iVar3 == 0) && (in_EDX != 0)) {
    *(uint *)(in_EDX + 100) = CONCAT31(CONCAT21(CONCAT11(local_14,local_13),local_12),local_11);
    *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 0x100;
    *(uint *)(in_EDX + 0x68) =
         (((uint)local_10 * 0x100 + (local_f & 0xff)) * 0x100 + (local_f >> 8 & 0xff)) * 0x100 +
         (local_f >> 0x10 & 0xff);
    *(undefined1 *)(in_EDX + 0x6c) = local_f._3_1_;
  }
  return;
}

