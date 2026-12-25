/* Static decompiler output; not original source. Address 0x00a2ac90 */

void FUN_00a2ac90(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *in_ECX;
  undefined1 local_2c [4];
  int *local_28;
  undefined1 local_24 [4];
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1206d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_008f2d20(param_1);
  local_8 = 0;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined1 *)(param_1 + 8);
  uVar3 = *(undefined1 *)(param_1 + 9);
  local_18 = *(undefined4 *)(param_1 + 0x10);
  local_1c = *(undefined4 *)(param_1 + 0x14);
  FUN_00a2ae60(0);
  *(undefined2 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x3f800000;
  puVar7 = (undefined4 *)FUN_008f2d20(local_24);
  uVar4 = puVar7[1];
  puVar7[1] = in_ECX[1];
  in_ECX[1] = uVar4;
  uVar4 = *puVar7;
  *puVar7 = *in_ECX;
  *in_ECX = uVar4;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_28 != (int *)0x0) {
    cVar5 = (**(code **)(*local_28 + 0xc))(uVar6);
    if ((cVar5 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)(local_2c);
    }
  }
  in_ECX[3] = uVar1;
  in_ECX[4] = local_18;
  *(undefined1 *)(in_ECX + 2) = uVar2;
  *(undefined1 *)((int)in_ECX + 9) = uVar3;
  in_ECX[5] = local_1c;
  local_8 = 2;
  if (local_20 != (int *)0x0) {
    cVar5 = (**(code **)(*local_20 + 0xc))();
    if ((cVar5 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)(local_24);
    }
  }
  ExceptionList = local_10;
  return;
}

