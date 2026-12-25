/* Static decompiler output; not original source. Address 0x0092aaf0 */

uint FUN_0092aaf0(undefined4 param_1,undefined4 param_2)

{
  int *in_EAX;
  uint uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    in_EAX = (int *)FUN_00695030(param_1,param_2);
    if ((in_EAX != (int *)0x0) && ((char)in_EAX[0x3a] != '\0')) {
      uVar1 = FUN_0092ab40((*in_EAX << 0xc | in_EAX[1]) << 8);
      return uVar1;
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

