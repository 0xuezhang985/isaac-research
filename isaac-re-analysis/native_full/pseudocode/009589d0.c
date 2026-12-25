/* Static decompiler output; not original source. Address 0x009589d0 */

void FUN_009589d0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = DAT_00c7169c;
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (cVar2 = FUN_0091b510(), cVar2 == '\0')) {
    return;
  }
  if (*(int *)(iVar1 + 0x2a378) != 0) {
    iVar7 = *(int *)(iVar1 + 0x21c2c);
    uVar3 = *(uint *)(iVar1 + 0x21c28);
    if (((uVar3 + iVar7 & 3) == 0) && (*(uint *)(iVar1 + 0x21c24) <= iVar7 + 4U >> 2)) {
      FUN_0044be50(iVar7);
      uVar3 = *(uint *)(iVar1 + 0x21c28);
      iVar7 = *(int *)(iVar1 + 0x21c2c);
    }
    uVar3 = *(int *)(iVar1 + 0x21c24) * 4 - 1U & uVar3;
    *(uint *)(iVar1 + 0x21c28) = uVar3;
    uVar3 = iVar7 + uVar3;
    iVar6 = *(int *)(iVar1 + 0x21c20);
    uVar5 = *(int *)(iVar1 + 0x21c24) - 1U & uVar3 >> 2;
    iVar7 = uVar5 * 4;
    if (*(int *)(iVar6 + uVar5 * 4) == 0) {
      uVar4 = FUN_00a0f4c0(0x10);
      *(undefined4 *)(iVar7 + *(int *)(iVar1 + 0x21c20)) = uVar4;
      iVar6 = *(int *)(iVar1 + 0x21c20);
    }
    *(undefined4 *)(*(int *)(iVar7 + iVar6) + (uVar3 & 3) * 4) = param_1;
    *(int *)(iVar1 + 0x21c2c) = *(int *)(iVar1 + 0x21c2c) + 1;
    FUN_00931ba0();
  }
  return;
}

