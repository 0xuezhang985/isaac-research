/* Static decompiler output; not original source. Address 0x00711f30 */

void FUN_00711f30(float *param_1)

{
  float *pfVar1;
  int in_ECX;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  pfVar1 = (float *)FUN_00709e50(local_10);
  local_18 = *pfVar1 + *param_1;
  local_14 = pfVar1[1] + param_1[1];
  if (*(char *)(in_ECX + 0x149) != '\0') {
    if (*(char *)(in_ECX + 0xb0) == '\0') {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
  }
  return;
}

