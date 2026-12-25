/* Static decompiler output; not original source. Address 0x00aadc80 */

void FUN_00aadc80(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void **ppvVar5;
  uint uVar6;
  int in_ECX;
  uint *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar2 = *(int **)(in_ECX + 8);
  ppvVar5 = &local_10;
  local_10 = ExceptionList;
  while (ExceptionList = ppvVar5, piVar2 != (int *)0x0) {
    *(int *)(in_ECX + 8) = piVar2[2];
    iVar3 = *piVar2;
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + -4);
      uVar1 = *puVar7;
      *puVar7 = *puVar7 - uVar4;
      puVar7[1] = puVar7[1] - (uint)(uVar1 < uVar4);
      free((void *)(iVar3 + -4));
    }
    FUN_00aef15c(piVar2,0xc,uVar6);
    ppvVar5 = ExceptionList;
    piVar2 = *(int **)(in_ECX + 8);
  }
  ExceptionList = local_10;
  return;
}

