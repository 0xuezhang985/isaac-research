/* Static decompiler output; not original source. Address 0x0090c300 */

undefined4 FUN_0090c300(uint *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_00731ee0(local_10,param_1);
  if (*(char *)(local_8 + 0xd) == '\0') {
    if ((*(uint *)(local_8 + 0x14) <= param_1[1]) &&
       (((param_1[1] != *(uint *)(local_8 + 0x14) || (*(uint *)(local_8 + 0x10) <= *param_1)) &&
        (local_8 != *(int *)(in_ECX + 0x1068))))) {
      uVar1 = FUN_00914150(param_1);
      return uVar1;
    }
  }
  return 0;
}

