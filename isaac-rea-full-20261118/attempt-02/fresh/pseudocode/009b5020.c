/* Static decompiler output; not original source. Address 0x009b5020 */

/* WARNING: Removing unreachable block (ram,0x009b5114) */

void FUN_009b5020(uint param_1,undefined4 param_2,float param_3,float param_4)

{
  int in_ECX;
  uint uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = -param_1;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  do {
    if (*(int *)(in_ECX + 0x16c) != 0) {
      FUN_00408e00();
    }
    if (*(char *)(in_ECX + 0x241) != '\0') {
      if (*(char *)(in_ECX + 0x1a8) == '\0') {
        FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
    }
    param_3 = param_3 - 11.0;
    uVar1 = (uint)(((int)uVar1 / 10) * 10) / 10;
    param_4 = param_4 + 0.0;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      if (*(int *)(in_ECX + 0x16c) != 0) {
        FUN_00408e00();
      }
      if (*(char *)(in_ECX + 0x241) != '\0') {
        if (*(char *)(in_ECX + 0x1a8) == '\0') {
          FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
      }
      param_3 = param_3 - 6.0;
      param_4 = param_4 + 0.0;
    }
  } while ((uVar1 != 0) || (-1 < local_8));
  if ((int)param_1 < 0) {
    if (*(int *)(in_ECX + 0x16c) != 0) {
      FUN_00408e00();
    }
    if (*(char *)(in_ECX + 0x241) != '\0') {
      if (*(char *)(in_ECX + 0x1a8) == '\0') {
        FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&param_3,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

