/* Static decompiler output; not original source. Address 0x00a15e30 */

void FUN_00a15e30(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar5 = *(int **)(in_ECX + 0x14);
  if (piVar5 != *(int **)(in_ECX + 0x18)) {
    do {
      if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar5)(1,uVar3);
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(in_ECX + 0x18));
    piVar5 = *(int **)(in_ECX + 0x14);
  }
  *(int **)(in_ECX + 0x18) = piVar5;
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
  puVar6 = *(undefined4 **)(in_ECX + 0x20);
  if (puVar6 != *(undefined4 **)(in_ECX + 0x24)) {
    do {
      piVar5 = (int *)*puVar6;
      if (piVar5 != (int *)0x0) {
        iVar1 = *piVar5;
        if (iVar1 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar4 = &DAT_00c7f618;
          }
          else {
            puVar4 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(iVar1 + -4);
          uVar3 = *puVar4;
          *puVar4 = *puVar4 - uVar2;
          puVar4[1] = puVar4[1] - (uint)(uVar3 < uVar2);
          free((void *)(iVar1 + -4));
          *piVar5 = 0;
        }
        FUN_00aef15c(piVar5,8);
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined4 **)(in_ECX + 0x24));
    puVar6 = *(undefined4 **)(in_ECX + 0x20);
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  *(undefined4 **)(in_ECX + 0x24) = puVar6;
  ExceptionList = local_10;
  return;
}

