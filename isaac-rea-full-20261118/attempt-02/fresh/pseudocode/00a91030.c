/* Static decompiler output; not original source. Address 0x00a91030 */

void FUN_00a91030(int param_1,int param_2)

{
  code *pcVar1;
  int in_ECX;
  
  FUN_00a910c0(param_2);
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00a62fb0(param_2);
    if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a910a4;
    (**(code **)(in_ECX + 0x4c))();
  }
  if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x4c))();
    return;
  }
LAB_00a910a4:
  FUN_00a64610();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

