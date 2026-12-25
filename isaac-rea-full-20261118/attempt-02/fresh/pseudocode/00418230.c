/* Static decompiler output; not original source. Address 0x00418230 */

void FUN_00418230(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  iVar3 = 0;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  if (*(int *)(in_ECX + 0x2c) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x24) + uVar5 * 4);
      if ((piVar1[0x5b] & 0x20U) == 0) {
        (**(code **)(*piVar1 + 0x44))();
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x24) + uVar5 * 4) + 0x170) = 0;
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + uVar5 * 4) + 0x28))();
      }
      else {
        iVar3 = *(int *)(in_ECX + 0x4c);
        if (*(uint *)(in_ECX + 0x48) < iVar3 + 1U) {
          FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          iVar3 = *(int *)(in_ECX + 0x4c);
        }
        *(int **)(*(int *)(in_ECX + 0x44) + iVar3 * 4) = piVar1;
        *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
        iVar3 = *(int *)(in_ECX + 0x5c);
        uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x24) + uVar5 * 4);
        if (*(uint *)(in_ECX + 0x58) < iVar3 + 1U) {
          FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          iVar3 = *(int *)(in_ECX + 0x5c);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar3 * 4) = uVar2;
        *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x2c));
    iVar3 = *(int *)(in_ECX + 0x4c);
  }
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  if (iVar3 != 0) {
    iVar3 = 0;
    do {
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x44) + uVar5 * 4);
      if (*(uint *)(in_ECX + 0x28) < iVar3 + 1U) {
        FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
        iVar3 = *(int *)(in_ECX + 0x2c);
      }
      uVar5 = uVar5 + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar3 * 4) = uVar2;
      *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
      iVar3 = *(int *)(in_ECX + 0x2c);
    } while (uVar5 < *(uint *)(in_ECX + 0x4c));
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x3c) != 0) {
    do {
      iVar3 = *(int *)(in_ECX + 0x4c);
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + uVar5 * 4);
      if (*(uint *)(in_ECX + 0x48) < iVar3 + 1U) {
        FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
        iVar3 = *(int *)(in_ECX + 0x4c);
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x44) + iVar3 * 4) = uVar2;
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
      iVar3 = *(int *)(in_ECX + 0x5c);
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + uVar5 * 4);
      if (*(uint *)(in_ECX + 0x58) < iVar3 + 1U) {
        FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
        iVar3 = *(int *)(in_ECX + 0x5c);
      }
      uVar5 = uVar5 + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar3 * 4) = uVar2;
      *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x3c));
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x4c) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x44) + uVar5 * 4);
      if ((*(int *)(iVar3 + 0x28) == 3) && (*(int *)(iVar3 + 0x2c) == 0xce)) {
        iVar4 = *(int *)(in_ECX + 0x9c);
        if (*(uint *)(in_ECX + 0x98) < iVar4 + 1U) {
          FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          iVar4 = *(int *)(in_ECX + 0x9c);
        }
        *(int *)(*(int *)(in_ECX + 0x94) + iVar4 * 4) = iVar3;
        *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x9c) + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x4c));
  }
  iVar3 = *(int *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  FUN_0041d030(in_ECX + 0xe0,*(undefined4 *)(iVar3 + 4));
  iVar4 = DAT_00c7169c;
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined1 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0xfedcba76;
  if (((*(int *)(iVar4 + 0x4b3d8) != *(int *)(iVar4 + 0x4b3dc)) && (*(int *)(in_ECX + 0x3fc) != 0))
     && (*(uint *)(iVar4 + 0x4b3e4) <
         *(uint *)(in_ECX + 0xf8 + (*(uint *)(in_ECX + 0x3f8) & 0x1f) * 0x18))) {
    *(undefined4 *)(in_ECX + 0x3fc) = 0;
    *(undefined4 *)(in_ECX + 0x3f8) = 0;
  }
  return;
}

