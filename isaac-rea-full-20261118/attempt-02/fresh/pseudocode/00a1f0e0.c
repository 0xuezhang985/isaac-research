/* Static decompiler output; not original source. Address 0x00a1f0e0 */

void FUN_00a1f0e0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  
  uVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(uint *)(in_ECX + 0x368) != 0) {
    piVar6 = (int *)(in_ECX + 0x104);
    while ((param_2 != -1 && (*piVar6 != param_2))) {
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 10;
      if (*(uint *)(in_ECX + 0x368) <= uVar5) {
        return;
      }
    }
    puVar1 = (undefined4 *)(in_ECX + 0xe8 + uVar5 * 0x28);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    puVar1 = (undefined4 *)(in_ECX + 0xf8 + uVar5 * 0x28);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    param_1[4] = *puVar1;
    param_1[5] = uVar2;
    param_1[6] = uVar3;
    param_1[7] = uVar4;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_ECX + 0x108 + uVar5 * 0x28);
  }
  return;
}

