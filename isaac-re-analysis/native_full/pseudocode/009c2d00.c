/* Static decompiler output; not original source. Address 0x009c2d00 */

void FUN_009c2d00(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void **ppvVar4;
  int in_ECX;
  uint *puVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  piVar6 = *(int **)(in_ECX + 0x60);
  ppvVar4 = &local_10;
  if (piVar6 == *(int **)(in_ECX + 100)) {
    *(int **)(in_ECX + 100) = piVar6;
    return;
  }
  do {
    ExceptionList = ppvVar4;
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar5 = &DAT_00c7f618;
      }
      else {
        puVar5 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar3 = *(uint *)(iVar2 + -4);
      uVar1 = *puVar5;
      *puVar5 = *puVar5 - uVar3;
      puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
      free((void *)(iVar2 + -4));
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 0xc;
    ppvVar4 = ExceptionList;
  } while (piVar6 != *(int **)(in_ECX + 100));
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x60);
  ExceptionList = local_10;
  return;
}

