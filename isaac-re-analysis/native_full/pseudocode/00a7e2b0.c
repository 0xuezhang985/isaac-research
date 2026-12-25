/* Static decompiler output; not original source. Address 0x00a7e2b0 */

void FUN_00a7e2b0(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (*param_1 == '\0') {
    *(char **)(iVar1 + 0x98) = "Operation failed";
    FUN_00a51dc0(iVar1);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x18);
  *(int *)(iVar1 + 0xa0) = iVar3;
  *(uint *)(iVar1 + 0xa4) = uVar2 | iVar3 >> 0x1f;
  FUN_00a51dc0(iVar1);
  return;
}

