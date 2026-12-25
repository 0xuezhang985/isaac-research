/* Static decompiler output; not original source. Address 0x00a68790 */

undefined4 FUN_00a68790(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  uVar1 = FUN_00a159d0();
  param_1 = uVar1;
  _Find_lower_bound<>(local_10,&param_1);
  if (((*(char *)(local_8 + 0xd) == '\0') && (*(uint *)(local_8 + 0x10) <= uVar1)) &&
     (local_8 != *(int *)(in_ECX + 4))) {
    puVar2 = (undefined4 *)FUN_00651990(&param_1);
    return *puVar2;
  }
  return 0;
}

