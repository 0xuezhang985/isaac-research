/* Static decompiler output; not original source. Address 0x0075d850 */

void FUN_0075d850(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_c [8];
  
  if (((param_1 != 0) && (*(int *)(in_ECX + 0x2c) != 1)) && (*(int *)(param_1 + 0x94) != 0)) {
    if (*(char *)(in_ECX + 0x170) != '\0') {
      cVar2 = FUN_005b1500(0x40000000,0);
      if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x1e6c) != 0)) {
        FUN_0075d850(param_1);
      }
    }
    iVar4 = *(int *)(in_ECX + 0x1220);
    bVar1 = false;
    if (iVar4 != *(int *)(in_ECX + 0x1224)) {
      do {
        if (*(int *)(iVar4 + 0x114) == param_1) {
          piVar3 = (int *)FUN_005cbd20(local_c,iVar4);
          bVar1 = true;
          iVar4 = *piVar3;
        }
        else {
          iVar4 = iVar4 + 0x130;
        }
      } while (iVar4 != *(int *)(in_ECX + 0x1224));
      if (bVar1) {
        FUN_0075bf00();
      }
    }
  }
  return;
}

