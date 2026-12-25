/* Static decompiler output; not original source. Address 0x0067d430 */

void FUN_0067d430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 in_ECX;
  undefined4 in_EDX;
  uint *puVar4;
  uint uVar5;
  undefined4 in_XMM2_Da;
  undefined1 local_58 [40];
  char local_30 [4];
  int local_2c;
  uint local_24;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af229d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = in_EDX;
  local_14 = in_XMM2_Da;
  FUN_0041a790(local_30,in_ECX,8);
  local_8 = 0;
  local_1c = 0;
  if (local_24 != 0) {
    do {
      uVar5 = local_1c;
      cVar2 = FUN_006ac560(0);
      if (cVar2 != '\0') {
        pcVar1 = *(code **)(**(int **)(local_2c + uVar5 * 4) + 0x20);
        FUN_00431310(local_18);
        (*pcVar1)(local_14,0,0,local_58,0x1e,uVar3);
        uVar5 = local_1c;
        FUN_0067af60(param_1,param_2,param_3,param_4,local_18,local_14);
      }
      local_1c = uVar5 + 1;
    } while (local_1c < local_24);
  }
  if (local_30[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_2c != 0) {
      uVar5 = *(uint *)(local_2c + -4);
      uVar3 = *puVar4;
      *puVar4 = *puVar4 - uVar5;
      puVar4[1] = puVar4[1] - (uint)(uVar3 < uVar5);
      free((void *)(local_2c + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

