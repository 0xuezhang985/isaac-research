/* Static decompiler output; not original source. Address 0x004b8a30 */

void FUN_004b8a30(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 **ppuVar6;
  int iVar7;
  int in_ECX;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  float fVar11;
  char local_2c [4];
  int local_28;
  uint local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af341d;
  local_10 = ExceptionList;
  iVar7 = *(int *)(in_ECX + 0x3d4);
  if ((*(int *)(in_ECX + 0xb64) == 10) && (iVar4 = *(int *)(in_ECX + 0xbec), iVar4 != 0)) {
    if ('\0' < *(char *)(in_ECX + 0xba6)) {
      ExceptionList = &local_10;
      FUN_004bb550(local_1c);
      FUN_004cf030(iVar4 + 0x334,local_1c);
      uVar2 = *(undefined4 *)(iVar7 + 0x33c);
      uVar3 = *(undefined4 *)(iVar7 + 0x340);
      *(char *)(in_ECX + 0xba6) = *(char *)(in_ECX + 0xba6) + -1;
      *(undefined4 *)(in_ECX + 0x33c) = uVar2;
      *(undefined4 *)(in_ECX + 0x340) = uVar3;
      ExceptionList = local_10;
      return;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 7;
    *(undefined1 *)(in_ECX + 0x171) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined2 *)(in_ECX + 0x410) = 1;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined4 *)(in_ECX + 0x15c) = 0;
    fVar11 = 6.0;
    if (*(float *)(iVar7 + 3000) <= 6.0) {
      fVar11 = *(float *)(iVar7 + 3000);
    }
    *(undefined4 *)(iVar7 + 0x15c) = 0;
    *(float *)(iVar7 + 3000) = fVar11;
    return;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0xb64) = 6;
  *(undefined2 *)(in_ECX + 0x410) = 0x2d;
  *(undefined1 *)(in_ECX + 0x171) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
  *(undefined4 *)(in_ECX + 0x15c) = 0;
  *(undefined4 *)(iVar7 + 0x15c) = 0;
  FUN_0041af60(local_2c,0x333,0xffffffff,0xffffffff,0,0);
  uVar10 = 0;
  iVar7 = local_28;
  if (local_20 != 0) {
    do {
      local_18 = *(undefined4 **)(iVar7 + uVar10 * 4);
      puVar1 = local_18 + 0xef;
      if (local_18[0xef] == in_ECX) {
        puVar8 = local_18;
        if (local_18[0xef] != 0) {
          local_14 = puVar1;
          FUN_004cf210(&local_14);
          puVar8 = local_18;
        }
        local_14 = (undefined4 *)puVar8[0xe0];
        local_18 = (undefined4 *)0x40600000;
        *puVar1 = 0;
        ppuVar6 = &local_18;
        if ((float)local_14 <= 3.5) {
          ppuVar6 = &local_14;
        }
        puVar8[0xe0] = *ppuVar6;
        iVar7 = local_28;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_20);
  }
  if (local_2c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_28 != 0) {
      uVar5 = *(uint *)(local_28 + -4);
      uVar10 = *puVar9;
      *puVar9 = *puVar9 - uVar5;
      puVar9[1] = puVar9[1] - (uint)(uVar10 < uVar5);
      free((uint *)(local_28 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

