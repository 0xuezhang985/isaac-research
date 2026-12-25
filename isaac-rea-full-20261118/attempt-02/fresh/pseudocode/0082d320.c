/* Static decompiler output; not original source. Address 0x0082d320 */

void FUN_0082d320(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b01e90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"delete %d generated rooms.\n",*(undefined4 *)(in_ECX + 0x1e24),
               DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  piVar6 = *(int **)(in_ECX + 0x1e20);
  piVar10 = (int *)*piVar6;
  iVar7 = DAT_00c7de78;
  if (piVar10 != piVar6) {
    do {
      if ((short)piVar10[0x13] != 0) {
        local_18 = 0;
        iVar9 = 0;
        do {
          iVar11 = piVar10[0x12] + iVar9;
          if (*(char *)(iVar11 + 8) != '\0') {
            puVar8 = (uint *)(iVar7 + 0x30);
            if (iVar7 == 0) {
              puVar8 = &DAT_00c7f618;
            }
            if (*(int *)(iVar11 + 4) != 0) {
              puVar1 = (uint *)(*(int *)(iVar11 + 4) + -4);
              uVar3 = *puVar1;
              uVar2 = *puVar8;
              *puVar8 = *puVar8 - uVar3;
              puVar8[1] = puVar8[1] - (uint)(uVar2 < uVar3);
              free(puVar1);
              iVar7 = DAT_00c7de78;
            }
          }
          *(undefined4 *)(iVar11 + 4) = 0;
          iVar9 = iVar9 + 0x10;
          *(undefined1 *)(iVar11 + 8) = 0;
          local_18 = local_18 + 1;
        } while (local_18 < *(ushort *)(piVar10 + 0x13));
        puVar8 = (uint *)(iVar7 + 0x30);
        if (iVar7 == 0) {
          puVar8 = &DAT_00c7f618;
        }
        if (piVar10[0x12] != 0) {
          puVar1 = (uint *)(piVar10[0x12] + -4);
          uVar3 = *puVar1;
          uVar2 = *puVar8;
          *puVar8 = *puVar8 - uVar3;
          puVar8[1] = puVar8[1] - (uint)(uVar2 < uVar3);
          free(puVar1);
          iVar7 = DAT_00c7de78;
        }
      }
      piVar10[0x12] = 0;
      *(undefined2 *)(piVar10 + 0x13) = 0;
      piVar10 = (int *)*piVar10;
      piVar6 = *(int **)(in_ECX + 0x1e20);
    } while (piVar10 != piVar6);
  }
  *(undefined4 *)piVar6[1] = 0;
  puVar5 = (undefined4 *)*piVar6;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    FUN_0040d040();
    FUN_00aef15c(puVar5,100);
    puVar5 = puVar4;
  }
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x1e20) = *(undefined4 *)(in_ECX + 0x1e20);
  *(int *)(*(int *)(in_ECX + 0x1e20) + 4) = *(int *)(in_ECX + 0x1e20);
  *(undefined4 *)(in_ECX + 0x1e24) = 0;
  ExceptionList = local_10;
  return;
}

