/* Static decompiler output; not original source. Address 0x00aab090 */

void FUN_00aab090(void)

{
  uint uStack_3c;
  ULONG_PTR local_2c;
  char *local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_00bf93b4 ^ 0xbd5938;
  uStack_3c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_3c;
  ExceptionList = &local_14;
  local_2c = 0x1000;
  local_28 = "Theoraplayer Worker Thread";
  local_20 = 0;
  local_8 = 0;
  RaiseException(0x406d1388,0,4,&local_2c);
  ExceptionList = local_14;
  return;
}

