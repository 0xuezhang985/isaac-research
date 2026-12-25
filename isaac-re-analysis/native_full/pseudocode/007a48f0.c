/* Static decompiler output; not original source. Address 0x007a48f0 */

void FUN_007a48f0(uint param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_1 == 0xffffffff) {
    param_1 = 0;
    piVar1 = (int *)(in_ECX + 0x17a4);
    while ((piVar1[-1] == 0 || (*piVar1 == 2))) {
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 2;
      if (3 < param_1) {
        return;
      }
    }
    if (param_1 == 0xffffffff) {
      return;
    }
  }
  puVar7 = (undefined4 *)(in_ECX + 0x17a0 + param_1 * 8);
  if ((*(int *)(in_ECX + 0x17a0 + param_1 * 8) != 0) &&
     (*(int *)(in_ECX + 0x17a4 + param_1 * 8) != 2)) {
    uVar2 = FUN_006eef60();
    uVar3 = 0x46;
    if (*(int *)(in_ECX + 0x17a4 + param_1 * 8) == 1) {
      uVar3 = 300;
    }
    iVar4 = FUN_00428b20(5,uVar3,param_2,&DAT_00c7b640,in_ECX,*puVar7,uVar2);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x54c) = 4;
    }
    if (param_1 < 3) {
      puVar6 = (undefined4 *)(in_ECX + 0x17a8 + param_1 * 8);
      for (uVar5 = (3 - param_1) * 2 & 0x3ffffffe; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(undefined4 *)(in_ECX + 0x17b8) = 0;
    *(undefined4 *)(in_ECX + 0x17bc) = 1;
    FUN_008271e0();
  }
  return;
}

