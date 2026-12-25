/* Static decompiler output; not original source. Address 0x009e0240 */

undefined4 FUN_009e0240(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *in_ECX;
  uint uVar2;
  uint extraout_EDX;
  float fVar3;
  float fVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((((int)param_1 < 0) && ((int)~param_1 < in_ECX[1] - *in_ECX >> 2)) &&
     (**(int **)(*in_ECX + ~param_1 * 4) != 0)) {
    FUN_00a11210(param_2);
    uVar2 = extraout_EDX & 0x8000001f;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
    }
    fVar4 = (float)(int)uVar2 * 32.0;
    local_28 = fVar4 + local_28;
    fVar3 = (float)((int)(extraout_EDX + ((int)extraout_EDX >> 0x1f & 0x1fU)) >> 5) * 32.0;
    local_24 = fVar3 + local_24;
    local_20 = fVar4 + local_20;
    local_1c = fVar3 + local_1c;
    local_18 = fVar4 + local_18;
    local_10 = fVar4 + local_10;
    local_14 = fVar3 + local_14;
    local_c = fVar3 + local_c;
    uVar1 = (**(code **)(*(int *)in_ECX[3] + 0x14))(&local_28,param_3,param_4);
    return uVar1;
  }
  return 0;
}

