/* Static decompiler output; not original source. Address 0x0091e650 */

void FUN_0091e650(float *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == '\0') {
    local_8 = (float)in_ECX[0x15];
    if (local_8 <= 0.0) {
      return;
    }
  }
  else {
    local_8 = 1.0;
  }
  if (in_ECX[2] != 0) {
    local_10 = *param_1 + 0.0;
    local_c = (float)in_ECX[0x182] * (float)in_ECX[0x17d] + param_1[1];
    FUN_0091d2b0(&local_10,1,(byte)((uint)in_ECX[2] / 0x19) & 1);
  }
  local_10 = *param_1;
  local_c = param_1[1];
  puVar2 = (undefined4 *)*in_ECX;
  puVar1 = (undefined4 *)*puVar2;
  while (puVar2 != puVar1) {
    FUN_0060c700();
    FUN_0091d2b0(&local_10,0,0);
    FUN_0060c700();
    puVar1 = *(undefined4 **)*in_ECX;
  }
  return;
}

