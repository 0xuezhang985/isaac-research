/* Static decompiler output; not original source. Address 0x009c62c0 */

void FUN_009c62c0(void)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined1 local_24 [4];
  int *local_20;
  undefined8 local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ef1d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(char *)(in_ECX + 0x44) != '\0')) {
    local_1c = 0;
    FUN_00a282c0(&local_1c);
    local_8 = 0;
    FUN_00a288a0(local_24);
    local_8 = 1;
    if (local_20 != (int *)0x0) {
      cVar1 = (**(code **)(*local_20 + 0xc))(uVar2);
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(local_24);
      }
    }
    local_8 = 0xffffffff;
    FUN_00837590();
    puVar3 = (undefined1 *)(in_ECX + 0x134);
    if (0xf < *(uint *)(in_ECX + 0x148)) {
      puVar3 = *(undefined1 **)(in_ECX + 0x134);
    }
    *(undefined4 *)(in_ECX + 0x144) = 0;
    *puVar3 = 0;
  }
  ExceptionList = local_10;
  return;
}

