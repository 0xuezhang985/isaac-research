/* Static decompiler output; not original source. Address 0x00a53200 */

undefined4 FUN_00a53200(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xc))();
  if (cVar1 == '\0') {
    return 3;
  }
  uVar2 = (**(code **)(*in_ECX + 0x30))("visibility");
  return uVar2;
}

