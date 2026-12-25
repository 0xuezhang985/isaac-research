/* Static decompiler output; not original source. Address 0x0092b100 */

undefined4 FUN_0092b100(undefined4 param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_10 [8];
  int local_8;
  
  piVar1 = (int *)FUN_00695030(param_1,param_2);
  if ((piVar1 == (int *)0x0) || ((char)piVar1[0x3a] == '\0')) {
    return 0;
  }
  iVar2 = (*piVar1 << 0xc | piVar1[1]) * 0x100;
  param_2 = iVar2;
  FUN_004288a0(local_10,&param_2);
  if (((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= iVar2)) &&
     (local_8 != *(int *)(in_ECX + 0xf6c))) {
    return *(undefined4 *)(local_8 + 0x14);
  }
  return 0;
}

