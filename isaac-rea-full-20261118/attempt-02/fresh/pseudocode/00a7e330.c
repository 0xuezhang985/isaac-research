/* Static decompiler output; not original source. Address 0x00a7e330 */

void FUN_00a7e330(int *param_1,char param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if ((param_2 != '\0') || (*param_1 != 1)) {
    *(char **)(iVar1 + 0x98) = "Operation failed";
  }
  FUN_00a51dc0(iVar1);
  return;
}

