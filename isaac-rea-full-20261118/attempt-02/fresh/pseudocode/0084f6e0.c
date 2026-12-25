/* Static decompiler output; not original source. Address 0x0084f6e0 */

int FUN_0084f6e0(uint param_1)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_10 [8];
  int local_8;
  
  uVar1 = param_1 & 0xfffff7ff;
  param_1 = uVar1;
  FUN_004288a0(local_10,&param_1);
  if (((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= (int)uVar1)) &&
     (local_8 != *(int *)(in_ECX + 0x10))) {
    return local_8 + 0x14;
  }
  return in_ECX + 0x20;
}

