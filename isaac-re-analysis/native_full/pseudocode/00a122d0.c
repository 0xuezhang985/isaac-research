/* Static decompiler output; not original source. Address 0x00a122d0 */

undefined4 * FUN_00a122d0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *in_ECX;
  bool bVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b10b6d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  local_8 = 0;
  piVar3 = (int *)FUN_00a0f4c0(0x1c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 1;
  piVar3[4] = *param_2;
  FUN_0040c550(param_2 + 1);
  *piVar3 = iVar1;
  piVar3[1] = iVar1;
  piVar3[2] = iVar1;
  *(undefined2 *)(piVar3 + 3) = 0;
  local_8 = 2;
  bVar7 = false;
  puVar6 = *(undefined4 **)(*in_ECX + 4);
  if (*(char *)((int)puVar6 + 0xd) == '\0') {
    puVar4 = puVar6;
    do {
      puVar6 = puVar4;
      bVar7 = (uint)piVar3[4] < (uint)puVar6[4];
      if (bVar7) {
        puVar4 = (undefined4 *)*puVar6;
      }
      else {
        puVar4 = (undefined4 *)puVar6[2];
      }
    } while (*(char *)((int)puVar4 + 0xd) == '\0');
  }
  if (in_ECX[1] != 0x9249249) {
    uVar5 = FUN_00415bd0(puVar6,bVar7,piVar3);
    *param_1 = uVar5;
    ExceptionList = local_10;
    return param_1;
  }
  FUN_004170d0();
  pcVar2 = (code *)swi(3);
  puVar6 = (undefined4 *)(*pcVar2)();
  return puVar6;
}

