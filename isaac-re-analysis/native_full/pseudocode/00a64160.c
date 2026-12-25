/* Static decompiler output; not original source. Address 0x00a64160 */

void FUN_00a64160(void)

{
  code *pcVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  
  *(undefined2 *)(in_ECX + 0x1f0) = 1;
  if (*(int *)(in_ECX + 0x200) != 0) {
LAB_00a64213:
    iVar3 = 0;
    do {
      *(undefined2 *)(iVar3 + *(int *)(in_ECX + 0x200)) = 8;
      *(undefined2 *)(iVar3 + *(int *)(in_ECX + 0x204)) = 8;
      iVar3 = iVar3 + 2;
    } while (iVar3 < 10);
    return;
  }
  pvVar2 = malloc(10);
  if (pvVar2 == (void *)0x0) {
    FUN_00a64610();
  }
  else {
    *(void **)(in_ECX + 0x200) = pvVar2;
    pvVar2 = malloc(10);
    if (pvVar2 != (void *)0x0) {
      *(void **)(in_ECX + 0x204) = pvVar2;
      **(undefined2 **)(in_ECX + 0x200) = 8;
      **(undefined2 **)(in_ECX + 0x204) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x200) + 2) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x204) + 2) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x200) + 4) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x204) + 4) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x200) + 6) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x204) + 6) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x200) + 8) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 0x204) + 8) = 8;
      goto LAB_00a64213;
    }
  }
  FUN_00a64610();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

