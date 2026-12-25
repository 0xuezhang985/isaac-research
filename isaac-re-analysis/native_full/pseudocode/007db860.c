/* Static decompiler output; not original source. Address 0x007db860 */

undefined1 FUN_007db860(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  iVar1 = DAT_00c71678;
  local_8 = 0x4f;
  FUN_004288a0(local_14,&local_8);
  if ((((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x50)) &&
      (local_c != *(int *)(iVar1 + 0x1bbd8))) &&
     (0x8f < *(int *)(in_ECX + 0x1fd8) - *(int *)(in_ECX + 0x1fd4))) {
    return *(undefined1 *)(*(int *)(in_ECX + 0x1fd4) + 0x8f);
  }
  return 0;
}

