/* Static decompiler output; not original source. Address 0x0092b1e0 */

undefined4 FUN_0092b1e0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  iVar1 = param_1;
  FUN_004288a0(local_10,&param_1);
  if (((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= iVar1)) &&
     (local_8 != *(int *)(in_ECX + 0xf64))) {
    return *(undefined4 *)(local_8 + 0x14);
  }
  return 0;
}

