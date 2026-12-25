/* Static decompiler output; not original source. Address 0x008cc530 */

void FUN_008cc530(void)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_00c7169c;
  if (*(int *)(in_ECX + 0x7d8) == 5) {
    *(undefined4 *)(in_ECX + 0x7d8) = 0;
  }
  if ((*(int *)(iVar2 + 0x4b0dc) == 4) && (*(int *)(iVar2 + 0x4b0e0) == 0)) {
    *(undefined4 *)(iVar2 + 0x4b0dc) = 0;
  }
  FUN_008cca10();
  iVar2 = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x230);
  do {
    FUN_008cd670(iVar2);
    iVar2 = iVar2 + 1;
    puVar1[-1] = 0;
    *puVar1 = 0;
    *(undefined2 *)(puVar1 + -2) = 0;
    puVar1 = puVar1 + 0x48;
  } while (iVar2 < 6);
  *(undefined1 *)(*(int *)(in_ECX + 0x7d8) * 0x120 + 0x228 + in_ECX) = 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x7d8) * 0x120 + 0x22c + in_ECX) = 7;
  *(undefined1 *)(in_ECX + 0x7e4) = 0;
  *(undefined1 *)(in_ECX + 0x7d4) = 1;
  return;
}

