/* Static decompiler output; not original source. Address 0x00a28170 */

bool FUN_00a28170(void)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 8))();
  uVar2 = (**(code **)(*in_ECX + 4))();
  return uVar2 <= uVar1;
}

