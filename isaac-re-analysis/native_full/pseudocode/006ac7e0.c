/* Static decompiler output; not original source. Address 0x006ac7e0 */

int FUN_006ac7e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  char local_24 [4];
  undefined4 *local_20;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af69dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = 0;
  FUN_0041af60(local_24,param_1,param_2,0xffffffff,0,0);
  local_8 = 0;
  puVar8 = local_20;
  for (iVar1 = local_18; iVar1 != 0; iVar1 = iVar1 + -1) {
    cVar5 = FUN_006a8fa0(local_14);
    if ((cVar5 != '\0') && (iVar7 = iVar7 + 1, param_4 != 0)) {
      puVar3 = *(undefined4 **)(param_4 + 4);
      if (puVar3 == *(undefined4 **)(param_4 + 8)) {
        FUN_0042c920(puVar3,puVar8);
      }
      else {
        *puVar3 = *puVar8;
        *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 4;
      }
    }
    puVar8 = puVar8 + 1;
  }
  if (local_24[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_20 != (undefined4 *)0x0) {
      uVar4 = local_20[-1];
      uVar2 = *puVar6;
      *puVar6 = *puVar6 - uVar4;
      puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar4);
      free(local_20 + -1);
    }
  }
  ExceptionList = local_10;
  return iVar7;
}

