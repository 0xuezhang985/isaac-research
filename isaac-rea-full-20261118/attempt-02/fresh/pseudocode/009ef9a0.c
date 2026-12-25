/* Static decompiler output; not original source. Address 0x009ef9a0 */

undefined4 FUN_009ef9a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  if (*(float *)(in_ECX + 0x34) == (float)param_1[0xd]) {
    piVar3 = param_1 + 8;
    uVar4 = 0xc;
    piVar2 = (int *)(in_ECX + 0x20);
    do {
      if (*piVar2 != *piVar3) {
        return 0;
      }
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
      bVar5 = 3 < uVar4;
      uVar4 = uVar4 - 4;
    } while (bVar5);
    if ((*(int *)(in_ECX + 0x38) == param_1[0xe]) && (*(int *)(in_ECX + 0x3c) == param_1[0xf])) {
      puVar1 = param_1 + 4;
      if (0xf < (uint)param_1[5]) {
        param_1 = (undefined4 *)*param_1;
      }
      FUN_004997f0(param_1,*puVar1);
      return 1;
    }
  }
  return 0;
}

