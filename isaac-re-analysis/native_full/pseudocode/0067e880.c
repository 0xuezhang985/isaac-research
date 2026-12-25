/* Static decompiler output; not original source. Address 0x0067e880 */

void FUN_0067e880(float *param_1)

{
  float *pfVar1;
  int in_ECX;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar1 = (float *)FUN_00709e50(&local_10);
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
  if (*(char *)(in_ECX + 0x25d) != '\0') {
    if (*(char *)(in_ECX + 0x1c4) == '\0') {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
  }
  if ((*(int *)(in_ECX + 0xc) < 4) &&
     (pfVar1 = *(float **)(in_ECX + 0x270), pfVar1 != *(float **)(in_ECX + 0x274))) {
    do {
      if (*(int *)(in_ECX + 0x2b0) != 0) {
        FUN_00408e00();
      }
      local_10 = local_18 + *pfVar1;
      local_c = local_14 + pfVar1[1];
      if (*(char *)(in_ECX + 0x385) != '\0') {
        if (*(char *)(in_ECX + 0x2ec) == '\0') {
          FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_10,&DAT_00c7b640,&DAT_00c7b640);
      }
      pfVar1 = pfVar1 + 6;
    } while (pfVar1 != *(float **)(in_ECX + 0x274));
  }
  return;
}

