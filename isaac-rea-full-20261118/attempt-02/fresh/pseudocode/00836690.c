/* Static decompiler output; not original source. Address 0x00836690 */

void FUN_00836690(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b02430;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = *in_ECX;
  local_14 = 0;
  iVar7 = in_ECX[1] - iVar6 >> 0x1f;
  if ((in_ECX[1] - iVar6) / 0x104 + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      iVar2 = *(int *)(iVar7 + iVar6);
      if (iVar2 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(iVar2 + -4);
        uVar1 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
        free((void *)(iVar2 + -4));
        *(undefined4 *)(iVar7 + iVar6) = 0;
      }
      iVar6 = *in_ECX;
      local_14 = local_14 + 1;
      iVar7 = iVar7 + 0x104;
    } while (local_14 < (uint)((in_ECX[1] - iVar6) / 0x104));
  }
  FUN_00836770(uVar4);
  ExceptionList = local_10;
  return;
}

