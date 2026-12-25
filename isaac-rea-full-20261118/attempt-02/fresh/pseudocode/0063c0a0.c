/* Static decompiler output; not original source. Address 0x0063c0a0 */

undefined4 FUN_0063c0a0(undefined4 param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) == 0xc9) {
    if (*(int *)(in_ECX + 0xd88) != 2) {
      *(undefined4 *)(in_ECX + 0x334) = DAT_00c7b640;
      *(undefined4 *)(in_ECX + 0x338) = DAT_00c7b644;
      *(undefined4 *)(in_ECX + 0x350) = 0xc1700000;
      *(float *)(in_ECX + 0xd6c) = -param_3 * 0.7;
      fVar1 = param_2[1];
      *(float *)(in_ECX + 0xd64) = *param_2 * 0.8;
      *(float *)(in_ECX + 0xd68) = fVar1 * 0.8;
      fVar1 = *param_2;
      fVar2 = param_2[1];
      *(undefined4 *)(in_ECX + 0xd88) = 2;
      *(float *)(in_ECX + 0x360) = fVar1 * 0.8;
      *(float *)(in_ECX + 0x364) = fVar2 * 0.8;
      return 1;
    }
  }
  else if (*(int *)(in_ECX + 0x2c) == 0xef) {
    *(float *)(in_ECX + 0xd6c) = -param_3 * 0.7;
    fVar1 = param_2[1];
    *(float *)(in_ECX + 0x360) = *param_2;
    *(float *)(in_ECX + 0x364) = fVar1;
    *(undefined4 *)(in_ECX + 0x350) = 0xc1700000;
    *(undefined4 *)(in_ECX + 0xd4c) = 0x1e;
    return 1;
  }
  return 0;
}

