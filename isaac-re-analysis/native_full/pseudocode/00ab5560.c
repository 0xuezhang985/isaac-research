/* Static decompiler output; not original source. Address 0x00ab5560 */

void FUN_00ab5560(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  if (*(char *)(*(int *)(in_ECX + 400) + 9) != '\0') {
    *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x1c);
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x20);
    return;
  }
  uVar1 = *(uint *)(in_ECX + 0x34);
  iVar3 = *(int *)(in_ECX + 0x1c);
  uVar5 = *(int *)(in_ECX + 0x30) << 3;
  iVar2 = *(int *)(in_ECX + 0x20);
  if (uVar1 < uVar5) {
    if (uVar5 <= uVar1 * 2) {
      iVar2 = iVar2 * 2 + 7;
      *(undefined4 *)(in_ECX + 0x118) = 2;
      *(undefined4 *)(in_ECX + 0x11c) = 2;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 2 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 3) {
      iVar2 = iVar2 * 3 + 7;
      *(undefined4 *)(in_ECX + 0x118) = 3;
      *(undefined4 *)(in_ECX + 0x11c) = 3;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 3 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 4) {
      iVar2 = iVar2 * 4 + 7;
      *(undefined4 *)(in_ECX + 0x118) = 4;
      *(undefined4 *)(in_ECX + 0x11c) = 4;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 4 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 5) {
      iVar2 = iVar2 * 5 + 7;
      *(undefined4 *)(in_ECX + 0x118) = 5;
      *(undefined4 *)(in_ECX + 0x11c) = 5;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 5 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 6) {
      *(undefined4 *)(in_ECX + 0x118) = 6;
      iVar2 = iVar2 * 6 + 7;
      *(undefined4 *)(in_ECX + 0x11c) = 6;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 6 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 7) {
      *(undefined4 *)(in_ECX + 0x118) = 7;
      *(undefined4 *)(in_ECX + 0x11c) = 7;
      iVar2 = (iVar2 + 1) * 7;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = (iVar3 + 1) * 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 8) {
      iVar2 = iVar2 * 8 + 7;
      *(undefined4 *)(in_ECX + 0x118) = 8;
      *(undefined4 *)(in_ECX + 0x11c) = 8;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 8 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 9) {
      iVar2 = iVar2 * 9 + 7;
      *(undefined4 *)(in_ECX + 0x118) = 9;
      *(undefined4 *)(in_ECX + 0x11c) = 9;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 9 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 10) {
      *(undefined4 *)(in_ECX + 0x118) = 10;
      iVar2 = iVar2 * 10 + 7;
      *(undefined4 *)(in_ECX + 0x11c) = 10;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 10 + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 0xb) {
      *(undefined4 *)(in_ECX + 0x118) = 0xb;
      *(undefined4 *)(in_ECX + 0x11c) = 0xb;
      iVar2 = iVar2 * 0xb + 7;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 0xb + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 0xc) {
      *(undefined4 *)(in_ECX + 0x118) = 0xc;
      iVar2 = iVar2 * 0xc + 7;
      *(undefined4 *)(in_ECX + 0x11c) = 0xc;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 0xc + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 0xd) {
      *(undefined4 *)(in_ECX + 0x118) = 0xd;
      *(undefined4 *)(in_ECX + 0x11c) = 0xd;
      iVar2 = iVar2 * 0xd + 7;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 0xd + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 0xe) {
      *(undefined4 *)(in_ECX + 0x118) = 0xe;
      *(undefined4 *)(in_ECX + 0x11c) = 0xe;
      iVar2 = iVar2 * 0xe + 7;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 0xe + 7;
      goto LAB_00ab5905;
    }
    if (uVar5 <= uVar1 * 0xf) {
      *(undefined4 *)(in_ECX + 0x118) = 0xf;
      *(undefined4 *)(in_ECX + 0x11c) = 0xf;
      iVar2 = iVar2 * 0xf + 7;
      iVar2 = (iVar2 >> 0x1f & 7U) + iVar2;
      iVar3 = iVar3 * 0xf + 7;
      goto LAB_00ab5905;
    }
    iVar2 = iVar2 << 4;
    *(undefined4 *)(in_ECX + 0x118) = 0x10;
    *(undefined4 *)(in_ECX + 0x11c) = 0x10;
    iVar3 = iVar3 << 4;
  }
  else {
    *(undefined4 *)(in_ECX + 0x118) = 1;
    *(undefined4 *)(in_ECX + 0x11c) = 1;
  }
  iVar2 = (iVar2 + 7 >> 0x1f & 7U) + iVar2 + 7;
  iVar3 = iVar3 + 7;
LAB_00ab5905:
  iVar6 = 0;
  *(int *)(in_ECX + 0x5c) = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
  *(int *)(in_ECX + 0x60) = iVar2 >> 3;
  if (*(int *)(in_ECX + 0x24) < 1) {
    return;
  }
  puVar4 = (undefined4 *)(*(int *)(in_ECX + 0xc4) + 0x28);
  do {
    puVar4[-1] = *(undefined4 *)(in_ECX + 0x118);
    iVar6 = iVar6 + 1;
    *puVar4 = *(undefined4 *)(in_ECX + 0x11c);
    puVar4 = puVar4 + 0x16;
  } while (iVar6 < *(int *)(in_ECX + 0x24));
  return;
}

