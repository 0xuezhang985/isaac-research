/* Static decompiler output; not original source. Address 0x00652690 */

undefined4 * FUN_00652690(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  int *in_ECX;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af753d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0043edf0(in_ECX,*in_ECX,param_2);
  local_8 = 0;
  bVar6 = false;
  puVar5 = *(undefined4 **)(*in_ECX + 4);
  if (*(char *)((int)puVar5 + 0xd) == '\0') {
    puVar3 = puVar5;
    do {
      puVar5 = puVar3;
      if (*(int *)(local_14 + 0x10) < (int)puVar5[4]) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
      bVar6 = *(int *)(local_14 + 0x10) < (int)puVar5[4];
    } while (*(char *)((int)puVar3 + 0xd) == '\0');
  }
  if (in_ECX[1] == 0xaaaaaaa) {
    FUN_004170d0(uVar2);
    pcVar1 = (code *)swi(3);
    puVar5 = (undefined4 *)(*pcVar1)();
    return puVar5;
  }
  uVar4 = FUN_00415bd0(puVar5,bVar6,local_14);
  *param_1 = uVar4;
  ExceptionList = local_10;
  return param_1;
}

