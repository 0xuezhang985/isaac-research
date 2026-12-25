/* Static decompiler output; not original source. Address 0x00724f00 */

void FUN_00724f00(void)

{
  size_t _Size;
  undefined4 *puVar1;
  void *pvVar2;
  int *in_ECX;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint local_10;
  
  FUN_007310e0(0x2dd);
  piVar8 = (int *)*in_ECX;
  iVar6 = 0;
  if ((in_ECX < piVar8) || (piVar8 + 0x2dc < in_ECX)) {
    iVar6 = 0x2dc;
    for (iVar3 = 0x2dc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
  }
  iVar6 = iVar6 * 4;
  do {
    *(undefined4 *)(iVar6 + *in_ECX) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0xb74);
  FUN_007310e0(0xbe);
  iVar6 = 0;
  do {
    *(undefined4 *)(iVar6 + in_ECX[3]) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x2f8);
  FUN_007310e0(0x85);
  iVar6 = 0;
  do {
    *(undefined4 *)(iVar6 + in_ECX[6]) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x214);
  FUN_00731070(iVar6);
  iVar6 = 0;
  do {
    *(undefined4 *)(iVar6 + in_ECX[9]) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x188);
  FUN_00731000(iVar6);
  iVar6 = 0;
  do {
    *(undefined4 *)(iVar6 + in_ECX[0xc]) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 200);
  FUN_00730f90(iVar6);
  iVar6 = 0;
  do {
    *(undefined4 *)(iVar6 + in_ECX[0x11]) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x40);
  local_10 = 0;
  if (in_ECX[7] - in_ECX[6] >> 2 != 0) {
    do {
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      else {
        puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      }
      puVar1 = malloc(0xec);
      if (puVar1 == (undefined4 *)0x0) {
        piVar8 = (int *)*DAT_00c37974;
        if (piVar8 != DAT_00c37974) {
          do {
            (*(code *)piVar8[2])(0x7fcb9dd6,piVar8[3]);
            piVar8 = (int *)*piVar8;
          } while (piVar8 != DAT_00c37974);
        }
LAB_0072506f:
        uVar4 = 0;
      }
      else {
        *puVar1 = 0xec;
        uVar5 = *puVar7;
        *puVar7 = *puVar7 + 0xec;
        puVar7[1] = puVar7[1] + (uint)(0xffffff13 < uVar5);
        if (puVar1 == (undefined4 *)0xfffffffc) goto LAB_0072506f;
        uVar4 = FUN_00722a80();
      }
      *(undefined4 *)(in_ECX[6] + local_10 * 4) = uVar4;
      *(uint *)(*(int *)(in_ECX[6] + local_10 * 4) + 4) = local_10;
      local_10 = local_10 + 1;
    } while (local_10 < (uint)(in_ECX[7] - in_ECX[6] >> 2));
  }
  piVar8 = in_ECX + 0xf;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  iVar6 = *piVar8;
  uVar4 = *(undefined4 *)(iVar6 + 4);
  FUN_004235c0(piVar8,uVar4);
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  in_ECX[0x10] = 0;
  pvVar2 = (void *)in_ECX[0x47];
  iVar6 = in_ECX[0x46];
  uVar5 = (int)pvVar2 - iVar6 >> 2;
  if (uVar5 < 0x14) {
    if (0x12 < uVar5) goto LAB_0072516e;
    if ((uint)(in_ECX[0x48] - iVar6 >> 2) < 0x13) {
      FUN_00731f40(piVar8,uVar4);
      goto LAB_0072516e;
    }
    _Size = (0x13 - uVar5) * 4;
    memset(pvVar2,0,_Size);
    pvVar2 = (void *)(_Size + (int)pvVar2);
  }
  else {
    pvVar2 = (void *)(iVar6 + 0x4c);
  }
  in_ECX[0x47] = (int)pvVar2;
LAB_0072516e:
  iVar6 = 0;
  do {
    *(undefined4 *)(iVar6 + in_ECX[0x46]) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x4c);
  return;
}

