/* Static decompiler output; not original source. Address 0x004252f0 */

void FUN_004252f0(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa0) = *param_2;
  *(undefined4 *)(in_ECX + 0xa4) = param_2[1];
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    if (*(char *)(in_ECX + 0x74) == '\0') {
      FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
  }
  return;
}

