/* Static decompiler output; not original source. Address 0x007eece0 */

undefined4 FUN_007eece0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 4) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(in_ECX + 4) + 0x10), puVar1 != (undefined4 *)0x0)) {
    return *puVar1;
  }
  FUN_00a112c0(4,"Room stage config is missing, returning a default one (SPECIAL)!\n");
  return 0;
}

