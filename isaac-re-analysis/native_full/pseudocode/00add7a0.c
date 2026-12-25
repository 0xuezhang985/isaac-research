/* Static decompiler output; not original source. Address 0x00add7a0 */

undefined4 FUN_00add7a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  
  (**(code **)(param_1 + 100))();
  pvVar9 = *(void **)(param_1 + 0xd348);
  if (*(int *)(param_1 + 0xd144) < 1) {
    if (pvVar9 == (void *)0x0) {
      return 1;
    }
    free(pvVar9);
    *(undefined4 *)(param_1 + 0xd348) = 0;
    free(*(void **)(param_1 + 0xd34c));
    *(undefined4 *)(param_1 + 0xd34c) = 0;
    free(*(void **)(param_1 + 0xd350));
    *(undefined4 *)(param_1 + 0xd350) = 0;
    return 1;
  }
  if (pvVar9 == (void *)0x0) {
    if (*(char *)(param_1 + 0x390) != '\0') {
      return 1;
    }
    pvVar9 = malloc(*(size_t *)(param_1 + 0xdc));
    *(void **)(param_1 + 0xd348) = pvVar9;
    if (pvVar9 == (void *)0x0) {
      return 1;
    }
    memset(pvVar9,(uint)*(byte *)(param_1 + 0x393),*(size_t *)(param_1 + 0xdc));
  }
  else {
    iVar12 = 0;
    iVar11 = *(int *)(param_1 + 0x10c) + *(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x104);
    uVar3 = *(undefined1 *)(param_1 + 0x393);
    iVar10 = *(int *)(param_1 + 0x100);
    if (0 < iVar11) {
      do {
        iVar1 = iVar12 * 4;
        iVar12 = iVar12 + 1;
        *(undefined1 *)((int)pvVar9 + *(int *)(iVar10 + iVar1)) = uVar3;
      } while (iVar12 < iVar11);
    }
  }
  iVar10 = *(int *)(param_1 + 0xd144);
  pvVar9 = *(void **)(param_1 + 0xd34c);
  if (iVar10 < 2) {
    if (pvVar9 != (void *)0x0) {
      free(pvVar9);
      *(undefined4 *)(param_1 + 0xd34c) = 0;
      free(*(void **)(param_1 + 0xd350));
      *(undefined4 *)(param_1 + 0xd350) = 0;
    }
    return 1;
  }
  if (pvVar9 == (void *)0x0) {
    pvVar9 = malloc(*(int *)(param_1 + 4) * *(int *)(param_1 + 8) +
                    (*(uint *)(param_1 + 8) >> (~(byte)(*(uint *)(param_1 + 0x30) >> 1) & 1)) *
                    (*(uint *)(param_1 + 4) >> (~(byte)*(uint *)(param_1 + 0x30) & 1)) * 2);
    *(void **)(param_1 + 0xd350) = pvVar9;
    pvVar9 = malloc(*(int *)(param_1 + 0xdc) << 2);
    *(void **)(param_1 + 0xd34c) = pvVar9;
    if ((pvVar9 == (void *)0x0) || (*(int *)(param_1 + 0xd350) == 0)) {
      free(*(void **)(param_1 + 0xd350));
      *(undefined4 *)(param_1 + 0xd350) = 0;
      free(*(void **)(param_1 + 0xd34c));
      *(undefined4 *)(param_1 + 0xd34c) = 0;
      return 1;
    }
    iVar10 = *(int *)(param_1 + 0xd144);
    *(undefined4 *)(param_1 + 0xd354) = 0;
  }
  if (*(int *)(param_1 + 0xd354) != (4 < iVar10) + 1) {
    if (iVar10 < 5) {
      *(int *)(param_1 + 0xd358) = *(int *)(param_1 + 4);
      iVar12 = -*(int *)(param_1 + 4);
      *(int *)(param_1 + 0xd35c) = *(int *)(param_1 + 8);
      *(int *)(param_1 + 0xd360) = iVar12;
      *(int *)(param_1 + 0xd364) = (1 - *(int *)(param_1 + 8)) * iVar12 + *(int *)(param_1 + 0xd350)
      ;
    }
    else {
      uVar4 = *(uint *)(param_1 + 4);
      *(uint *)(param_1 + 0xd358) = uVar4;
      *(uint *)(param_1 + 0xd360) = uVar4;
      uVar13 = uVar4 >> (~(byte)*(uint *)(param_1 + 0x30) & 1);
      uVar5 = *(uint *)(param_1 + 8);
      uVar14 = uVar5 >> (~(byte)(*(uint *)(param_1 + 0x30) >> 1) & 1);
      *(uint *)(param_1 + 0xd36c) = uVar14;
      *(uint *)(param_1 + 0xd37c) = uVar14;
      *(int *)(param_1 + 0xd364) = *(int *)(param_1 + 0xd350);
      *(uint *)(param_1 + 0xd35c) = uVar5;
      iVar10 = *(int *)(param_1 + 0xd350) + uVar4 * uVar5;
      *(uint *)(param_1 + 0xd368) = uVar13;
      *(int *)(param_1 + 0xd374) = iVar10;
      *(uint *)(param_1 + 0xd370) = uVar13;
      *(uint *)(param_1 + 0xd378) = uVar13;
      *(uint *)(param_1 + 0xd380) = uVar13;
      *(uint *)(param_1 + 0xd384) = uVar14 * uVar13 + iVar10;
      FUN_00adbe40(param_1 + 0xd358,param_1 + 0xd358);
      iVar10 = *(int *)(param_1 + 0xd144);
    }
    *(uint *)(param_1 + 0xd354) = (4 < iVar10) + 1;
  }
  if (iVar10 < 5) {
    puVar2 = (undefined4 *)(param_1 + 0x124 + *(int *)(param_1 + 0x23c) * 0x30);
    uVar6 = puVar2[1];
    uVar7 = puVar2[2];
    uVar8 = puVar2[3];
    *(undefined4 *)(param_1 + 0xd368) = *puVar2;
    *(undefined4 *)(param_1 + 0xd36c) = uVar6;
    *(undefined4 *)(param_1 + 0xd370) = uVar7;
    *(undefined4 *)(param_1 + 0xd374) = uVar8;
    puVar2 = (undefined4 *)(param_1 + 0x134 + *(int *)(param_1 + 0x23c) * 0x30);
    uVar6 = puVar2[1];
    uVar7 = puVar2[2];
    uVar8 = puVar2[3];
    *(undefined4 *)(param_1 + 0xd378) = *puVar2;
    *(undefined4 *)(param_1 + 0xd37c) = uVar6;
    *(undefined4 *)(param_1 + 0xd380) = uVar7;
    *(undefined4 *)(param_1 + 0xd384) = uVar8;
  }
  return 0;
}

