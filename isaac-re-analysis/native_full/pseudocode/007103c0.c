/* Static decompiler output; not original source. Address 0x007103c0 */

int FUN_007103c0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 *in_EDX;
  
  cVar1 = FUN_00771550(0x45,1);
  while( true ) {
    if (cVar1 != '\0') {
      *param_1 = 0x45;
      return in_ECX;
    }
    cVar1 = FUN_007706e0(0x147,1);
    if (cVar1 != '\0') {
      *in_EDX = 0x147;
      return in_ECX;
    }
    cVar1 = FUN_007706e0(0x148,1);
    if (cVar1 != '\0') {
      *in_EDX = 0x148;
      return in_ECX;
    }
    if ((*(char *)(in_ECX + 0x170) == '\0') ||
       (((iVar2 = FUN_00417800(), iVar2 != in_ECX || (iVar2 = *(int *)(in_ECX + 0x1e68), iVar2 == 0)
         ) && (((*(int *)(in_ECX + 0x13c0) != 0x1d && (*(int *)(in_ECX + 0x13c0) != 0x26)) ||
               (iVar2 = *(int *)(in_ECX + 0x1e6c), iVar2 == 0)))))) break;
    cVar1 = FUN_00771550(0x45,1);
    in_ECX = iVar2;
  }
  return 0;
}

