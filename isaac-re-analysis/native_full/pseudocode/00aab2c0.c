/* Static decompiler output; not original source. Address 0x00aab2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aab2c0(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1504b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(char *)(in_ECX + 0x14) != '\0') && (*(int *)(in_ECX + 0xc) != 0)) {
    *(undefined1 *)(in_ECX + 4) = 1;
    local_8 = 0;
    (**(code **)(in_ECX + 0xc))();
  }
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  ExceptionList = local_10;
  return;
}

