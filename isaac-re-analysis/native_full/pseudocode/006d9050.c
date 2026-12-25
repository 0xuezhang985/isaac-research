/* Static decompiler output; not original source. Address 0x006d9050 */

void FUN_006d9050(char param_1)

{
  int in_ECX;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
    *(float *)(in_ECX + 0xf24) = DAT_00c7b644;
    return;
  }
  FUN_006d85a0(&local_10);
  if (((param_1 != '\0') || (local_10 != DAT_00c7b640)) || (local_c != DAT_00c7b644)) {
    *(float *)(in_ECX + 0xf20) = local_10;
    *(float *)(in_ECX + 0xf24) = local_c;
  }
  return;
}

