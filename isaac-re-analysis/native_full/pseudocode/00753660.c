/* Static decompiler output; not original source. Address 0x00753660 */

void FUN_00753660(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined8 local_1c;
  undefined1 local_14 [8];
  int local_c;
  
  local_1c = FUN_0072c930(param_2);
  uVar3 = (uint)((ulonglong)local_1c >> 0x20);
  uVar2 = (uint)local_1c;
  FUN_00731ee0(local_14,&local_1c);
  if (*(char *)(local_c + 0xd) == '\0') {
    if ((*(uint *)(local_c + 0x14) <= uVar3) &&
       (((uVar3 != *(uint *)(local_c + 0x14) || (*(uint *)(local_c + 0x10) <= uVar2)) &&
        (local_c != *(int *)(in_ECX + 0x124))))) {
      uVar1 = *(undefined4 *)(local_c + 0x1c);
      *param_1 = *(undefined4 *)(local_c + 0x18);
      param_1[1] = uVar1;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  return;
}

