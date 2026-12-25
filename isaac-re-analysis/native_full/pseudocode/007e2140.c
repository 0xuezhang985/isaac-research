/* Static decompiler output; not original source. Address 0x007e2140 */

void FUN_007e2140(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar1 = *in_ECX;
  if ((int *)in_ECX[iVar1 * 0x61 + 1] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)in_ECX[iVar1 * 0x61 + 1] + 0x28))();
    if (cVar2 != '\0') {
      if ((int *)in_ECX[iVar1 * 0x61 + 1] != (int *)0x0) {
        cVar2 = (**(code **)(*(int *)in_ECX[iVar1 * 0x61 + 1] + 0x38))();
        if ((cVar2 != '\0') || (*(char *)((int)in_ECX + iVar1 * 0x184 + 0xd) != '\0')) {
          (**(code **)(*(int *)in_ECX[iVar1 * 0x61 + 1] + 0x30))();
          *(undefined2 *)((int)in_ECX + iVar1 * 0x184 + 0xd) = 0x100;
        }
      }
      *(undefined1 *)(in_ECX + iVar1 * 0x61 + 0xb) = 0;
      in_ECX[iVar1 * 0x61 + 0xc] = 0;
    }
  }
  piVar4 = in_ECX + iVar1 * 0x61 + 0xe;
  iVar3 = 6;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*(int *)*piVar4 + 0x28))();
      if (cVar2 != '\0') {
        if ((int *)*piVar4 != (int *)0x0) {
          cVar2 = (**(code **)(*(int *)*piVar4 + 0x38))();
          if ((cVar2 != '\0') || (*(char *)((int)piVar4 + 9) != '\0')) {
            (**(code **)(*(int *)*piVar4 + 0x30))();
            *(undefined2 *)((int)piVar4 + 9) = 0x100;
          }
        }
        *(undefined1 *)(piVar4 + 10) = 0;
        piVar4[0xb] = 0;
      }
    }
    piVar4 = piVar4 + 0xd;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(in_ECX + iVar1 * 0x61 + 0x61) = (char)in_ECX[iVar1 * 0x61 + 0xb];
  return;
}

