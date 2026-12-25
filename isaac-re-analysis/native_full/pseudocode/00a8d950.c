/* Static decompiler output; not original source. Address 0x00a8d950 */

void FUN_00a8d950(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int in_ECX;
  uint *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14bfd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x20) != 0) {
    cVar6 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x10))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (cVar6 == '\0') {
      piVar2 = *(int **)(in_ECX + 0x20);
      if (*(int *)(in_ECX + 0x34) != 0) {
        FUN_00aaaf50();
      }
      local_8 = 0;
      while (piVar3 = *(int **)(in_ECX + 0xac), piVar3 != (int *)0x0) {
        *(int *)(in_ECX + 0xac) = piVar3[2];
        (**(code **)(*piVar2 + 4))(*piVar3,piVar3[1]);
        iVar4 = *piVar3;
        if (DAT_00c7de78 == 0) {
          puVar7 = &DAT_00c7f618;
        }
        else {
          puVar7 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (iVar4 != 0) {
          uVar5 = *(uint *)(iVar4 + -4);
          uVar1 = *puVar7;
          *puVar7 = *puVar7 - uVar5;
          puVar7[1] = puVar7[1] - (uint)(uVar1 < uVar5);
          free((void *)(iVar4 + -4));
        }
        local_8 = local_8 & 0xffffff00;
        FUN_00aef15c(piVar3,0xc);
      }
      FUN_00aaae20();
    }
  }
  ExceptionList = local_10;
  return;
}

