/* Static decompiler output; not original source. Address 0x00aef0a1 */

void FUN_00aef0a1(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  pcVar1 = *(code **)(**(int **)(in_ECX + 4) + 8);
  guard_check_icall();
  puVar2 = (undefined4 *)(*pcVar1)();
  if (puVar2 != (undefined4 *)0x0) {
    pcVar1 = *(code **)*puVar2;
    guard_check_icall(1);
    (*pcVar1)();
  }
  return;
}

