/* Static decompiler output; not original source. Address 0x0095fbd0 */

void FUN_0095fbd0(void)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  iVar1 = *(int *)(in_ECX + 0x5c);
  if ((*(int *)(iVar1 + 4) != 0) && (*(char *)(iVar1 + 0x10) != '\0')) {
    cVar4 = (**(code **)(**(int **)(*(int *)(iVar1 + 4) + 0x28) + 0x10))();
    if ((cVar4 != '\0') && (*(int *)(*(int *)(iVar1 + 4) + 0x88) == -1)) {
      iVar5 = FUN_00aaa4a0();
      if (1 < iVar5) {
        (**(code **)(**(int **)(*(int *)(iVar1 + 4) + 0x28) + 0x18))();
      }
    }
  }
  if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
    uVar9 = FUN_00a68490();
    uVar7 = (uint)(uVar9 >> 0x20);
    uVar2 = (ulonglong)uVar7 * 0xd7b634db + ((uVar9 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar8 = (uint)(uVar2 >> 0x20);
    uVar6 = (uint)((uVar9 & 0xffffffff) * 0x431bde82 + (uVar2 & 0xffffffff) >> 0x20);
    lVar3 = (ulonglong)uVar7 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar6),uVar8 + uVar6);
    FUN_0095f1a0((int)((((uint)lVar3 >> 0x12 | (int)((ulonglong)lVar3 >> 0x20) * 0x4000) -
                       *(int *)(in_ECX + 0x38)) * 0x1e) / 1000);
  }
  return;
}

