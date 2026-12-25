/* Static decompiler output; not original source. Address 0x00a7d160 */

void FUN_00a7d160(void)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint *puVar7;
  int local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01e90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0xc) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  while (iVar3 != 0) {
    puVar4 = *(undefined8 **)
              (*(int *)(in_ECX + 0x18) +
              (*(int *)(in_ECX + 0x1c) - 1U & *(uint *)(in_ECX + 0x20)) * 4);
    uVar2 = *puVar4;
    iVar5 = *(int *)(puVar4 + 1);
    *(int *)(in_ECX + 0x24) = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    else {
      *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
    }
    local_1c = (int)uVar2;
    if (local_1c != 0) {
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      else {
        puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar6 = *(uint *)(local_1c + -4);
      uVar1 = *puVar7;
      *puVar7 = *puVar7 - uVar6;
      puVar7[1] = puVar7[1] - (uint)(uVar1 < uVar6);
      free((void *)(local_1c + -4));
    }
    if (iVar5 != 0) {
      FUN_00aef15c(iVar5,0);
    }
    iVar3 = *(int *)(in_ECX + 0x24);
  }
  *(undefined1 *)(in_ECX + 8) = 0;
  ExceptionList = local_10;
  return;
}

