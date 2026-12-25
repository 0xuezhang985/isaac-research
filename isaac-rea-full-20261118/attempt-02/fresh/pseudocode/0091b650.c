/* Static decompiler output; not original source. Address 0x0091b650 */

void FUN_0091b650(void *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = (param_2 >> 3) + 1;
  iVar4 = FUN_00a648b0(iVar7,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  (**(code **)(*(int *)(in_ECX + 0x48) + 0x14))(iVar4,1,iVar7);
  memset(param_1,0,param_2);
  uVar5 = 0;
  if (param_2 != 0) {
    bVar3 = 1;
    do {
      bVar2 = *(byte *)((uVar5 >> 3) + iVar4) & bVar3;
      bVar3 = bVar3 << 1 | (char)bVar3 < '\0';
      *(bool *)(uVar5 + (int)param_1) = bVar2 != 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  if (iVar4 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar4 + -4);
    uVar5 = *puVar6;
    *puVar6 = *puVar6 - uVar1;
    puVar6[1] = puVar6[1] - (uint)(uVar5 < uVar1);
    free((void *)(iVar4 + -4));
  }
  ExceptionList = local_10;
  return;
}

