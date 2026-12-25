/* Static decompiler output; not original source. Address 0x00a1f160 */

void FUN_00a1f160(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  
  uVar6 = 0;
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
    piVar5 = (int *)(in_ECX + 0x104);
    while ((piVar5[-7] != param_2 || ((param_3 != -1 && (*piVar5 != param_3))))) {
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 10;
      if (*(uint *)(in_ECX + 0x368) <= uVar6) {
        return;
      }
    }
    puVar1 = (undefined4 *)(in_ECX + 0xe8 + uVar6 * 0x28);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    puVar1 = (undefined4 *)(in_ECX + 0xf8 + uVar6 * 0x28);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    param_1[4] = *puVar1;
    param_1[5] = uVar2;
    param_1[6] = uVar3;
    param_1[7] = uVar4;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_ECX + 0x108 + uVar6 * 0x28);
  }
  return;
}

