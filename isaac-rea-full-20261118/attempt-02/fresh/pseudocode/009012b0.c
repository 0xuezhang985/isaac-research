/* Static decompiler output; not original source. Address 0x009012b0 */

int * FUN_009012b0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0xd) != '\0') {
    return (int *)(piVar2[2] + 0x10);
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0xd) != '\0') {
    cVar1 = *(char *)(piVar2[1] + 0xd);
    piVar5 = (int *)piVar2[1];
    while ((cVar1 == '\0' && (piVar2 == (int *)*piVar5))) {
      cVar1 = *(char *)(piVar5[1] + 0xd);
      piVar2 = piVar5;
      piVar5 = (int *)piVar5[1];
    }
    if (*(char *)((int)piVar2 + 0xd) != '\0') {
      piVar5 = piVar2;
    }
    return piVar5 + 4;
  }
  cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0xd);
  iVar4 = *(int *)(iVar3 + 8);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0xd);
    iVar3 = iVar4;
    iVar4 = *(int *)(iVar4 + 8);
  }
  return (int *)(iVar3 + 0x10);
}

