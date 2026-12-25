/* Static decompiler output; not original source. Address 0x009f2350 */

void FUN_009f2350(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b100bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != param_2) {
    puVar3 = param_1 + 10;
    do {
      FUN_0040cf50(puVar3 + -10);
      uVar2 = puVar3[-3];
      *(undefined4 *)(param_3 + 0x18) = puVar3[-4];
      *(undefined4 *)(param_3 + 0x1c) = uVar2;
      *(undefined4 *)(param_3 + 0x20) = puVar3[-2];
      *(undefined4 *)(param_3 + 0x24) = puVar3[-1];
      *(undefined4 *)(param_3 + 0x28) = *puVar3;
      *(undefined4 *)(param_3 + 0x2c) = puVar3[1];
      *(undefined4 *)(param_3 + 0x30) = puVar3[2];
      *(undefined4 *)(param_3 + 0x34) = puVar3[3];
      *(undefined4 *)(param_3 + 0x38) = puVar3[4];
      *(undefined4 *)(param_3 + 0x3c) = puVar3[5];
      param_3 = param_3 + 0x40;
      puVar1 = puVar3 + 6;
      puVar3 = puVar3 + 0x10;
    } while (puVar1 != param_2);
  }
  ExceptionList = local_10;
  return;
}

