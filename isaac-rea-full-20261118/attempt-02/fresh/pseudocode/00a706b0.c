/* Static decompiler output; not original source. Address 0x00a706b0 */

undefined4 FUN_00a706b0(undefined4 param_1,uint param_2)

{
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined1 local_10 [8];
  int local_8;
  
  _Find_lower_bound<>(local_10,&param_2);
  if (((*(char *)(local_8 + 0xd) == '\0') && (*(uint *)(local_8 + 0x10) <= param_2)) &&
     (local_8 != *in_ECX)) {
    FUN_00a23df0(local_8 + 0x14);
    return param_1;
  }
  FUN_00a23d40(extraout_ECX);
  return param_1;
}

