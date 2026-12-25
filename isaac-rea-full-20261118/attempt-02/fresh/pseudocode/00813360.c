/* Static decompiler output; not original source. Address 0x00813360 */

undefined4 FUN_00813360(float *param_1,float param_2)

{
  int in_ECX;
  float local_10;
  float local_c;
  
  if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48) - 9U < 4) {
    FUN_00812f50(&local_10,param_1,param_2,param_2,param_2);
    if ((local_10 == *param_1) && (local_c == param_1[1])) {
      return 1;
    }
  }
  else if ((((param_2 + *(float *)(in_ECX + 0x14) <= *param_1) &&
            (*param_1 <= *(float *)(in_ECX + 0x1c) - param_2)) &&
           (param_2 + *(float *)(in_ECX + 0x18) <= param_1[1])) &&
          (param_1[1] <= *(float *)(in_ECX + 0x20) - param_2)) {
    return 1;
  }
  return 0;
}

