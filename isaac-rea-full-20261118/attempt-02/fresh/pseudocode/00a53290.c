/* Static decompiler output; not original source. Address 0x00a53290 */

/* WARNING: Removing unreachable block (ram,0x00a532fe) */
/* WARNING: Removing unreachable block (ram,0x00a53310) */
/* WARNING: Removing unreachable block (ram,0x00a53320) */
/* WARNING: Removing unreachable block (ram,0x00a53326) */

void FUN_00a53290(void)

{
  undefined4 in_ECX;
  undefined4 in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b124bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a71e10(in_ECX,in_EDX);
  ExceptionList = local_10;
  return;
}

