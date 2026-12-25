/* Static decompiler output; not original source. Address 0x00a1b410 */

undefined4 FUN_00a1b410(uint param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = in_ECX;
  _Find_lower_bound<>(local_14,&param_1);
  uVar1 = param_2;
  if ((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) <= param_1)) {
    iVar2 = *(int *)(in_ECX + 0x40);
    if (local_c != iVar2) {
      return *(undefined4 *)(local_c + 0x14);
    }
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x40);
  }
  if (param_2 != 0xffffffff) {
    _Find_lower_bound<>(local_14,&param_2);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) <= uVar1)) &&
       (local_c != iVar2)) {
      return *(undefined4 *)(local_c + 0x14);
    }
  }
  return *(undefined4 *)(local_8 + 0x48);
}

