/* Static decompiler output; not original source. Address 0x0069d690 */

void FUN_0069d690(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_00685bc0(local_10,param_2);
  if (*(char *)(local_8 + 0xd) == '\0') {
    piVar1 = (int *)(local_8 + 0x10);
    if (0xf < *(uint *)(local_8 + 0x24)) {
      piVar1 = (int *)*piVar1;
    }
    iVar2 = FUN_00423480(piVar1,*(undefined4 *)(local_8 + 0x20));
    if (-1 < iVar2) {
      *param_1 = local_8;
      return;
    }
  }
  *param_1 = *in_ECX;
  return;
}

