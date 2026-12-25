/* Static decompiler output; not original source. Address 0x00adf9a0 */

undefined4 FUN_00adf9a0(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint local_24 [4];
  uint local_14;
  int local_c;
  int local_8;
  
  iVar6 = 0;
  do {
    uVar2 = FUN_00ae25e0(param_1,8);
    local_24[iVar6] = uVar2;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  uVar2 = ((local_24[3] << 8 | local_24[2]) << 8 | local_24[1]) << 8 | local_24[0];
  if (((int)uVar2 < 0) || (iVar6 = FUN_00ae2580(param_1), iVar6 < (int)uVar2)) {
    return 0xffffffec;
  }
  pvVar3 = malloc(uVar2 + 1);
  param_2[3] = (int)pvVar3;
  if (pvVar3 != (void *)0x0) {
    FUN_00adff90(param_1,pvVar3,uVar2);
    *(undefined1 *)(uVar2 + param_2[3]) = 0;
    uVar2 = FUN_00adff50(param_1);
    param_2[2] = uVar2;
    if ((0x1fffffff < uVar2) ||
       (iVar6 = FUN_00ae2580(param_1), uVar2 * 4 - iVar6 != 0 && iVar6 <= (int)(uVar2 * 4))) {
      param_2[2] = 0;
      return 0xffffffec;
    }
    pvVar3 = malloc(param_2[2] << 2);
    param_2[1] = (int)pvVar3;
    pvVar3 = malloc(param_2[2] << 2);
    *param_2 = (int)pvVar3;
    if ((param_2[1] != 0) && (pvVar3 != (void *)0x0)) {
      local_8 = 0;
      if (0 < param_2[2]) {
        do {
          iVar6 = 0;
          do {
            uVar2 = FUN_00ae25e0(param_1,8);
            local_24[iVar6] = uVar2;
            iVar6 = iVar6 + 1;
          } while (iVar6 < 4);
          uVar2 = ((local_24[3] << 8 | local_24[2]) << 8 | local_24[1]) << 8 | local_24[0];
          if (((int)uVar2 < 0) ||
             (local_14 = uVar2, iVar6 = FUN_00ae2580(param_1), iVar6 < (int)uVar2)) {
            param_2[2] = local_8;
            return 0xffffffec;
          }
          local_c = local_8 * 4;
          *(uint *)(local_c + param_2[1]) = uVar2;
          pvVar3 = malloc(uVar2 + 1);
          *(void **)(local_c + *param_2) = pvVar3;
          iVar6 = *param_2;
          puVar5 = *(undefined1 **)(local_c + iVar6);
          if (puVar5 == (undefined1 *)0x0) {
            param_2[2] = local_8;
            return 0xffffffff;
          }
          if (uVar2 != 0) {
            do {
              uVar1 = FUN_00ae25e0(param_1,8);
              *puVar5 = uVar1;
              puVar5 = puVar5 + 1;
              uVar2 = uVar2 - 1;
            } while (uVar2 != 0);
            iVar6 = *param_2;
            uVar2 = local_14;
          }
          *(undefined1 *)(uVar2 + *(int *)(local_c + iVar6)) = 0;
          local_8 = local_8 + 1;
        } while (local_8 < param_2[2]);
      }
      iVar6 = FUN_00ae2580(param_1);
      uVar4 = 0;
      if (iVar6 < 0) {
        uVar4 = 0xffffffec;
      }
      return uVar4;
    }
    param_2[2] = 0;
  }
  return 0xffffffff;
}

