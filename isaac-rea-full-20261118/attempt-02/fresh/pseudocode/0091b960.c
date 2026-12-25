/* Static decompiler output; not original source. Address 0x0091b960 */

int * FUN_0091b960(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar3 = (int *)*in_ECX;
  *param_1 = (int)piVar3;
  piVar4 = (int *)piVar3[2];
  if (*(char *)((int)piVar4 + 0xd) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0xd);
    piVar3 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar3 + 0xd);
      piVar4 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  else {
    piVar4 = (int *)piVar3[1];
    if (*(char *)((int)piVar4 + 0xd) == '\0') {
      while (piVar3 == (int *)piVar4[2]) {
        *in_ECX = (int)piVar4;
        piVar2 = (int *)piVar4[1];
        piVar3 = piVar4;
        piVar4 = piVar2;
        if (*(char *)((int)piVar2 + 0xd) != '\0') {
          *in_ECX = (int)piVar2;
          return param_1;
        }
      }
    }
  }
  *in_ECX = (int)piVar4;
  return param_1;
}

