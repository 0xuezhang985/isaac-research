/* Static decompiler output; not original source. Address 0x00a642e0 */

void FUN_00a642e0(void)

{
  byte bVar1;
  int in_ECX;
  undefined *puVar2;
  byte *in_EDX;
  byte *pbVar3;
  
  bVar1 = *(byte *)(in_ECX + 9);
  if (bVar1 < 8) {
    pbVar3 = in_EDX + *(int *)(in_ECX + 4);
    if (bVar1 == 1) {
      puVar2 = &DAT_00c5ac90;
    }
    else if (bVar1 == 2) {
      puVar2 = &DAT_00c5ad90;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar2 = &DAT_00c5ae90;
    }
    for (; in_EDX < pbVar3; in_EDX = in_EDX + 1) {
      *in_EDX = puVar2[*in_EDX];
    }
  }
  return;
}

