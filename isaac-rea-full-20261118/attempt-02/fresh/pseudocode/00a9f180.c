/* Static decompiler output; not original source. Address 0x00a9f180 */

/* WARNING: Removing unreachable block (ram,0x00a9f261) */
/* WARNING: Removing unreachable block (ram,0x00a9f212) */
/* WARNING: Removing unreachable block (ram,0x00a9f224) */
/* WARNING: Removing unreachable block (ram,0x00a9f234) */
/* WARNING: Removing unreachable block (ram,0x00a9f273) */
/* WARNING: Removing unreachable block (ram,0x00a9f283) */
/* WARNING: Removing unreachable block (ram,0x00a9f289) */

void FUN_00a9f180(void)

{
  undefined4 in_ECX;
  undefined4 in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b14e0d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a71e10(in_ECX,in_EDX);
  ExceptionList = local_10;
  return;
}

