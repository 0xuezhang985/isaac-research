/* Static decompiler output; not original source. Address 0x00ab4850 */

uint FUN_00ab4850(void)

{
  uint uVar1;
  int *in_ECX;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_8;
  
  iVar5 = 8;
  iVar6 = in_ECX[0x4a];
  if (*(char *)(in_ECX[100] + 9) != '\0') {
    iVar5 = 1;
  }
  if (iVar6 != 1) {
    if ((iVar6 < 1) || (4 < iVar6)) {
      *(undefined4 *)(*in_ECX + 0x14) = 0x1b;
      *(int *)(*in_ECX + 0x18) = in_ECX[0x4a];
      *(undefined4 *)(*in_ECX + 0x1c) = 4;
      (**(code **)*in_ECX)();
      iVar6 = in_ECX[0x4a];
    }
    in_ECX[0x51] = 0;
    local_8 = 0;
    in_ECX[0x4f] = (in_ECX[7] + -1 + in_ECX[0x44] * iVar5) / (in_ECX[0x44] * iVar5);
    uVar1 = (in_ECX[8] + -1 + in_ECX[0x45] * iVar5) / (in_ECX[0x45] * iVar5);
    in_ECX[0x50] = uVar1;
    if (0 < iVar6) {
      piVar2 = in_ECX + 0x4b;
      do {
        iVar6 = *piVar2;
        uVar1 = *(uint *)(iVar6 + 0xc);
        uVar4 = *(uint *)(iVar6 + 8);
        iVar5 = uVar1 * uVar4;
        *(uint *)(iVar6 + 0x38) = uVar4;
        *(uint *)(iVar6 + 0x3c) = uVar1;
        *(int *)(iVar6 + 0x40) = iVar5;
        *(uint *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x24) * uVar4;
        uVar3 = *(uint *)(iVar6 + 0x1c) % uVar4;
        if (uVar3 == 0) {
          uVar3 = uVar4;
        }
        *(uint *)(iVar6 + 0x48) = uVar3;
        uVar4 = *(uint *)(iVar6 + 0x20) % uVar1;
        if (uVar4 == 0) {
          uVar4 = uVar1;
        }
        *(uint *)(iVar6 + 0x4c) = uVar4;
        if (10 < in_ECX[0x51] + iVar5) {
          *(undefined4 *)(*in_ECX + 0x14) = 0xe;
          (**(code **)*in_ECX)();
        }
        for (; 0 < iVar5; iVar5 = iVar5 + -1) {
          in_ECX[in_ECX[0x51] + 0x52] = local_8;
          in_ECX[0x51] = in_ECX[0x51] + 1;
        }
        uVar1 = local_8 + 1;
        piVar2 = piVar2 + 1;
        local_8 = uVar1;
      } while ((int)uVar1 < in_ECX[0x4a]);
    }
    return uVar1;
  }
  iVar6 = in_ECX[0x4b];
  in_ECX[0x4f] = *(int *)(iVar6 + 0x1c);
  in_ECX[0x50] = *(int *)(iVar6 + 0x20);
  *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar6 + 0x24);
  uVar1 = *(uint *)(iVar6 + 0x20);
  uVar4 = *(uint *)(iVar6 + 0xc);
  uVar3 = uVar1 % uVar4;
  *(undefined4 *)(iVar6 + 0x38) = 1;
  *(undefined4 *)(iVar6 + 0x3c) = 1;
  *(undefined4 *)(iVar6 + 0x40) = 1;
  if (uVar3 == 0) {
    uVar3 = *(uint *)(iVar6 + 0xc);
  }
  *(undefined4 *)(iVar6 + 0x48) = 1;
  *(uint *)(iVar6 + 0x4c) = uVar3;
  in_ECX[0x51] = 1;
  in_ECX[0x52] = 0;
  return uVar1 / uVar4;
}

