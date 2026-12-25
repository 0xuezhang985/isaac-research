/* Static decompiler output; not original source. Address 0x00a73200 */

uint FUN_00a73200(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 local_2c [12];
  undefined8 local_20 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1397d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 4) == 0) {
    return CONCAT31((int3)((uint)&local_10 >> 8),1);
  }
  piVar4 = *(int **)(param_1 + 4);
  if ((*piVar4 == 1) && (piVar4[1] == 0)) {
    pcVar1 = *(code **)(param_1 + 0x10);
    if (pcVar1 != (code *)0x0) {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      local_20[0] = 0;
      ExceptionList = &local_10;
      FUN_00a282c0(local_20);
      local_8 = 0;
      (*pcVar1)(*(undefined4 *)(in_ECX + 4),local_2c,uVar2,uVar3);
      piVar4 = (int *)FUN_008e24c0();
    }
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  ExceptionList = local_10;
  return (uint)piVar4 & 0xffffff00;
}

