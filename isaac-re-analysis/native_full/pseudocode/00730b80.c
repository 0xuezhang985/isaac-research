/* Static decompiler output; not original source. Address 0x00730b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00730b80(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8101c) &&
     (FUN_00aef29d(&DAT_00c8101c), DAT_00c8101c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15ac0);
    FUN_00aef253(&DAT_00c8101c);
  }
  _DAT_00c81024 = DAT_00c81020;
  if (param_1 == 0 && param_2 == 0) {
    return &DAT_00c81020;
  }
  iVar7 = 1;
  uVar8 = param_1;
  if (param_1 == 0) {
    iVar7 = 0x21;
    uVar8 = param_2;
  }
  if ((uVar8 & 0xffff) == 0) {
    uVar8 = uVar8 >> 0x10;
    iVar7 = iVar7 + 0x10;
  }
  if ((uVar8 & 0xff) == 0) {
    uVar8 = uVar8 >> 8;
    iVar7 = iVar7 + 8;
  }
  if ((uVar8 & 0xf) == 0) {
    uVar8 = uVar8 >> 4;
    iVar7 = iVar7 + 4;
  }
  if ((uVar8 & 3) == 0) {
    iVar7 = iVar7 + 2;
    uVar8 = uVar8 >> 2;
  }
  uVar8 = iVar7 - (uVar8 & 1);
  if ((int)uVar8 < 0x20) {
    uVar5 = 1 << (uVar8 & 0x1f);
    uVar6 = 0;
    if (0x1f < uVar8) {
      uVar6 = uVar5;
    }
    uVar5 = uVar5 ^ uVar6;
    if (0x3f < uVar8) {
      uVar6 = uVar5;
    }
    if ((uVar5 == param_1) && (uVar6 == param_2)) {
      if ((undefined4 *)in_ECX[uVar8 + 0x21] != (undefined4 *)0x0) {
        _DAT_00c81024 = DAT_00c81020;
        return (undefined4 *)in_ECX[uVar8 + 0x21];
      }
      if (DAT_00c7de78 == 0) {
        puVar9 = &DAT_00c7f618;
      }
      else {
        puVar9 = (uint *)(DAT_00c7de78 + 0x30);
      }
      puVar4 = malloc(0x10);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_00a23200(0x7fcb9dd6);
      }
      else {
        uVar5 = *puVar9;
        *puVar9 = *puVar9 + 0x10;
        *puVar4 = 0x10;
        puVar9[1] = puVar9[1] + (uint)(0xffffffef < uVar5);
        puVar10 = puVar4 + 1;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          in_ECX[uVar8 + 0x21] = (int)puVar10;
          goto LAB_00730cd6;
        }
      }
      puVar10 = (undefined4 *)0x0;
      in_ECX[uVar8 + 0x21] = 0;
      goto LAB_00730cd6;
    }
  }
  puVar10 = &DAT_00c81020;
LAB_00730cd6:
  uVar8 = 0;
  iVar7 = *in_ECX;
  if (in_ECX[1] - iVar7 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar7 + uVar8 * 4);
      if ((iVar1 != 0) &&
         ((param_1 & *(uint *)(iVar1 + 0xb8)) != 0 || (*(uint *)(iVar1 + 0xbc) & param_2) != 0)) {
        piVar2 = (int *)puVar10[1];
        if (piVar2 == (int *)puVar10[2]) {
          FUN_0042c920(piVar2,iVar7 + uVar8 * 4);
        }
        else {
          *piVar2 = iVar1;
          puVar10[1] = puVar10[1] + 4;
        }
      }
      uVar8 = uVar8 + 1;
      iVar7 = *in_ECX;
    } while (uVar8 < (uint)(in_ECX[1] - iVar7 >> 2));
  }
  uVar8 = 0;
  iVar7 = in_ECX[3];
  if (in_ECX[4] - iVar7 >> 2 != 0) {
    do {
      piVar2 = (int *)(iVar7 + uVar8 * 4);
      iVar7 = *piVar2;
      if ((iVar7 != 0) &&
         ((param_1 & *(uint *)(iVar7 + 0xb8)) != 0 || (*(uint *)(iVar7 + 0xbc) & param_2) != 0)) {
        piVar3 = (int *)puVar10[1];
        if (piVar3 == (int *)puVar10[2]) {
          FUN_0042c920(piVar3,piVar2);
        }
        else {
          *piVar3 = iVar7;
          puVar10[1] = puVar10[1] + 4;
        }
      }
      uVar8 = uVar8 + 1;
      iVar7 = in_ECX[3];
    } while (uVar8 < (uint)(in_ECX[4] - iVar7 >> 2));
  }
  return puVar10;
}

