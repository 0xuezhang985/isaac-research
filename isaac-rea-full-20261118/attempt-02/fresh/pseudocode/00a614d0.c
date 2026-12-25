/* Static decompiler output; not original source. Address 0x00a614d0 */

size_t FUN_00a614d0(void *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *in_ECX;
  size_t in_EDX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  cVar1 = FUN_00a15570();
  if (cVar1 == '\0') {
    FUN_00a112c0(0x10,"Destination buffer length is not a power of two");
  }
  if (DAT_00c7de54 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)FUN_00a0f4c0(0x14);
    if (local_8 == (undefined4 *)0x0) {
      DAT_00c7de54 = (undefined4 *)0x0;
    }
    else {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[3] = 0;
      DAT_00c7de54 = local_8;
    }
  }
  FUN_00a89c90(0);
  local_8 = param_2;
  if (*(char *)(DAT_00c7de54 + 4) != '\0') {
    memcpy(in_ECX,param_1,(size_t)param_2);
    FUN_00a89d70(in_ECX,param_2);
    return (size_t)param_2;
  }
  *(undefined1 *)(DAT_00c7de54 + 4) = 0;
  FUN_00a85710(&local_8);
  return in_EDX;
}

