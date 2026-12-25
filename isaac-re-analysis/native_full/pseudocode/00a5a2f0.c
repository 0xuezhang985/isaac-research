/* Static decompiler output; not original source. Address 0x00a5a2f0 */

void FUN_00a5a2f0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  
  piVar4 = (int *)**(int **)(in_ECX + 8);
  if (piVar4 != *(int **)(in_ECX + 8)) {
    do {
      *(undefined4 *)piVar4[5] = param_1;
      piVar2 = (int *)piVar4[2];
      if (*(char *)((int)piVar2 + 0xd) == '\0') {
        cVar1 = *(char *)(*piVar2 + 0xd);
        piVar4 = piVar2;
        piVar2 = (int *)*piVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0xd);
          piVar4 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar4[1] + 0xd);
        piVar3 = (int *)piVar4[1];
        piVar2 = piVar4;
        while ((piVar4 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar4[2]))) {
          cVar1 = *(char *)(piVar4[1] + 0xd);
          piVar3 = (int *)piVar4[1];
          piVar2 = piVar4;
        }
      }
    } while (piVar4 != *(int **)(in_ECX + 8));
  }
  return;
}

