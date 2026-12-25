/* Static decompiler output; not original source. Address 0x00a670c0 */

uint FUN_00a670c0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined3 uVar3;
  int in_ECX;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  
  uVar2 = *(uint *)(in_ECX + 8);
  if (((((uVar2 != param_1) || (uVar2 = *(uint *)(in_ECX + 0x10), uVar2 != DAT_00c79900)) ||
       (uVar2 = *(uint *)(in_ECX + 0x14), uVar2 != DAT_00c79904)) ||
      ((uVar2 = *(uint *)(in_ECX + 0x18), uVar2 != DAT_00c79908 ||
       (uVar2 = *(uint *)(in_ECX + 0x1c), uVar2 != DAT_00c7990c)))) ||
     ((uVar2 = *(uint *)(in_ECX + 0x20), uVar2 != DAT_00c79910 ||
      (uVar2 = *(uint *)(in_ECX + 0x24), uVar2 != DAT_00c379b8)))) goto LAB_00a671a4;
  puVar5 = *(uint **)(uVar2 + 0x40);
  puVar4 = *(uint **)(in_ECX + 0x28);
  uVar6 = *(int *)(in_ECX + 0x2c) - (int)puVar4 >> 2;
  uVar2 = *(int *)(uVar2 + 0x44) - (int)puVar5 >> 2;
  if (uVar6 != uVar2) goto LAB_00a671a4;
  uVar6 = uVar6 * 4;
  while (uVar1 = uVar6 - 4, 3 < uVar6) {
    uVar2 = *puVar4;
    if (uVar2 != *puVar5) goto LAB_00a67166;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    uVar6 = uVar1;
  }
  if (uVar1 == 0xfffffffc) {
LAB_00a67197:
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  else {
LAB_00a67166:
    uVar3 = (undefined3)(uVar2 >> 8);
    uVar2 = CONCAT31(uVar3,(char)*puVar4);
    if (((char)*puVar4 == (char)*puVar5) &&
       ((uVar1 == 0xfffffffd ||
        ((uVar2 = CONCAT31(uVar3,*(char *)((int)puVar4 + 1)),
         *(char *)((int)puVar4 + 1) == *(char *)((int)puVar5 + 1) &&
         ((uVar1 == 0xfffffffe ||
          ((uVar2 = CONCAT31(uVar3,*(char *)((int)puVar4 + 2)),
           *(char *)((int)puVar4 + 2) == *(char *)((int)puVar5 + 2) &&
           ((uVar1 == 0xffffffff ||
            (uVar2 = CONCAT31(uVar3,*(char *)((int)puVar4 + 3)),
            *(char *)((int)puVar4 + 3) == *(char *)((int)puVar5 + 3))))))))))))) goto LAB_00a67197;
    uVar2 = uVar2 & 0xffffff00;
  }
  if ((char)uVar2 != '\0') {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
LAB_00a671a4:
  return uVar2 & 0xffffff00;
}

