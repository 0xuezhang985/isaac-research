/* Static decompiler output; not original source. Address 0x0078e130 */

void FUN_0078e130(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x171) != '\0') {
    cVar1 = FUN_007cb580();
    if (cVar1 == '\0') {
      if (-1 < *(int *)(in_ECX + 0x130c)) {
        FUN_0040a140(*(undefined4 *)(in_ECX + 0x1310),param_1,&DAT_00c7b640,&DAT_00c7b640);
        return;
      }
      FUN_0040a140(0xe,param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

