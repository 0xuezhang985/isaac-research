/* Static decompiler output; not original source. Address 0x0084f740 */

int FUN_0084f740(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_004288a0(local_10,&param_1);
  if (((*(char *)(local_8 + 0xd) != '\0') || (param_1 < *(int *)(local_8 + 0x10))) ||
     (iVar1 = local_8 + 0x14, local_8 == *(int *)(in_ECX + 0x18))) {
    iVar1 = in_ECX + 0x20;
  }
  return iVar1;
}

