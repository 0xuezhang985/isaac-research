/* Static decompiler output; not original source. Address 0x00ab04d0 */

void FUN_00ab04d0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (((byte)*(uint *)(in_ECX + 0x60) & 5) != 5) {
    FUN_00a64610();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 0x18;
  if (param_1 != 0) {
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
    uVar2 = __acrt_iob_func(2,"libpng warning: %s\n","Incorrect IEND chunk length");
    FUN_008c5d50(uVar2);
  }
  FUN_00aafed0();
  return;
}

