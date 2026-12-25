/* Static decompiler output; not original source. Address 0x00ab3810 */

undefined4 * FUN_00ab3810(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = param_1[1];
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 8;
    (**(code **)*param_1)(param_1);
  }
  uVar4 = param_3 + 7 & 0xfffffff8;
  if (1000000000 < uVar4 + 0x13) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 3;
    (**(code **)*param_1)(param_1);
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xf;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = malloc(uVar4 + 0x13);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  puVar2[1] = uVar4;
  *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + uVar4 + 0x13;
  *puVar2 = *(undefined4 *)(iVar1 + 0x3c + param_2 * 4);
  puVar3 = puVar2 + 3;
  *(undefined4 **)(iVar1 + 0x3c + param_2 * 4) = puVar2;
  puVar2[2] = 0;
  if (((uint)puVar3 & 7) != 0) {
    puVar3 = (undefined4 *)(((uint)puVar3 & 0xfffffff8) + 8);
  }
  return puVar3;
}

