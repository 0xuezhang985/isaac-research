/* Static decompiler output; not original source. Address 0x004b3f10 */

void FUN_004b3f10(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puStack_20;
  int iStack_1c;
  uint local_14;
  undefined4 *local_10;
  float local_c;
  
  FUN_006d81c0();
  uVar4 = 0;
  do {
    local_10 = (undefined4 *)((float)(&DAT_00c33c88)[uVar4 * 2] + *(float *)(in_ECX + 0x33c));
    local_c = (float)(&DAT_00c33c8c)[uVar4 * 2] + *(float *)(in_ECX + 0x340);
    uVar2 = FUN_006eef60();
    local_14 = uVar4 + 1;
    piVar3 = (int *)FUN_006fe410(0x340,1,&local_10,&DAT_00c7b640,in_ECX,local_14,uVar2,0);
    piVar3[0x5a] = piVar3[0x5a] & 0xfffffffb;
    piVar3[0x5b] = piVar3[0x5b];
    (**(code **)(*piVar3 + 0xc))();
    piVar3[0x2d9] = 0x10;
    puStack_20 = local_10;
    piVar3[0xcd] = (int)local_10;
    piVar3[0xce] = (int)local_c;
    FUN_00408830(0);
    (**(code **)(*piVar3 + 0xc))();
    iVar5 = *(int *)(in_ECX + 0xc00);
    uVar4 = *(uint *)(in_ECX + 0xbfc);
    if (((uVar4 + iVar5 & 3) == 0) && (*(uint *)(in_ECX + 0xbf8) <= iVar5 + 4U >> 2)) {
      FUN_0044be50(iVar5);
      uVar4 = *(uint *)(in_ECX + 0xbfc);
      iVar5 = *(int *)(in_ECX + 0xc00);
    }
    uVar4 = *(int *)(in_ECX + 0xbf8) * 4 - 1U & uVar4;
    *(uint *)(in_ECX + 0xbfc) = uVar4;
    puStack_20 = (undefined4 *)(uVar4 + iVar5);
    uVar4 = *(int *)(in_ECX + 0xbf8) - 1U & (uint)puStack_20 >> 2;
    iVar5 = *(int *)(in_ECX + 0xbf4);
    if (*(int *)(iVar5 + uVar4 * 4) == 0) {
      uVar2 = FUN_00a0f4c0(0x10);
      *(undefined4 *)(*(int *)(in_ECX + 0xbf4) + uVar4 * 4) = uVar2;
      iVar5 = *(int *)(in_ECX + 0xbf4);
    }
    *(undefined4 *)(*(int *)(iVar5 + uVar4 * 4) + ((uint)puStack_20 & 3) * 4) = 0;
    *(int *)(in_ECX + 0xc00) = *(int *)(in_ECX + 0xc00) + 1;
    iStack_1c = *(int *)(in_ECX + 0xbfc) + *(int *)(in_ECX + 0xc00);
    uVar4 = iStack_1c - 1U & 3;
    iVar5 = *(int *)(*(int *)(in_ECX + 0xbf4) +
                    (iStack_1c - 1U >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
    puVar1 = (undefined4 *)(iVar5 + uVar4 * 4);
    if (*(int *)(iVar5 + uVar4 * 4) != 0) {
      puStack_20 = puVar1;
      FUN_004cf210(&puStack_20);
    }
    *puVar1 = piVar3;
    FUN_004cdcf0(puVar1);
    uVar4 = local_14;
  } while (local_14 < 5);
  return;
}

