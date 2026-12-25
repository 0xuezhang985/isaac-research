/* Static decompiler output; not original source. Address 0x00a7da80 */

void FUN_00a7da80(int *param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(param_1 + 1);
  while ((bVar1 & 4) == 0) {
    cVar2 = (**(code **)(*param_1 + 0x20))();
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x3c))();
    }
    Sleep(5);
    bVar1 = *(byte *)(param_1 + 1);
  }
  return;
}

