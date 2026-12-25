/* Static decompiler output; not original source. Address 0x008cb6f0 */

void FUN_008cb6f0(float *param_1)

{
  int in_ECX;
  float local_10;
  float local_c;
  
  local_10 = *param_1 + 0.0;
  local_c = param_1[1] - (float)*(int *)(in_ECX + 0x11c);
  if (*(char *)(in_ECX + 0x109) != '\0') {
    if (*(char *)(in_ECX + 0x70) == '\0') {
      FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
  }
  return;
}

