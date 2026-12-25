/* Static decompiler output; not original source. Address 0x00a930b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a930b0(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (1 < param_2) {
    if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar2 = __acrt_iob_func(2,"libpng warning: %s\n","Unrecognized unit type for pHYs chunk");
      FUN_008c5d50(uVar2);
    }
    else {
      (**(code **)(in_ECX + 0x44))();
    }
  }
  FUN_00a910c0(9);
  if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
    if ((*(uint *)(in_ECX + 100) & 0x800) != 0) goto LAB_00a93183;
  }
  else if ((*(uint *)(in_ECX + 100) & 0x300) == 0x300) goto LAB_00a93183;
  uVar2 = FUN_00a90f30(9);
  *(undefined4 *)(in_ECX + 0x108) = uVar2;
LAB_00a93183:
  if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x4c))();
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))();
      return;
    }
  }
  FUN_00a64610();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

