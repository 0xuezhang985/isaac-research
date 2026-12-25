/* Static decompiler output; not original source. Address 0x007df600 */

void FUN_007df600(void)

{
  int in_ECX;
  int iVar1;
  undefined1 *puVar2;
  
  if (*(char *)(in_ECX + 0x180) != '\0') {
    FUN_007e1730();
    puVar2 = (undefined1 *)(in_ECX + 0x3d);
    iVar1 = 6;
    do {
      if (puVar2[0x1f] != '\0') {
        if (*(int **)(puVar2 + -9) != (int *)0x0) {
          (**(code **)(**(int **)(puVar2 + -9) + 0x3c))();
          *puVar2 = 0;
        }
        FUN_00a2ae60(0);
        *(undefined2 *)(puVar2 + -1) = 0;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 3) = 0x3f800000;
        *(undefined4 *)(puVar2 + 7) = 0;
        *(undefined4 *)(puVar2 + 0xb) = 0x3f800000;
        puVar2[0x1f] = 0;
        *(undefined4 *)(puVar2 + 0x23) = 0;
      }
      puVar2 = puVar2 + 0x34;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(undefined1 *)(in_ECX + 0x180) = 0;
  }
  return;
}

