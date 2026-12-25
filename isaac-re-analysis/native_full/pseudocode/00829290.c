/* Static decompiler output; not original source. Address 0x00829290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00829290(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *in_ECX;
  uint *puVar4;
  uint *puVar5;
  
  if ((uint *)*in_ECX == (uint *)0x0) {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    puVar1 = malloc(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
    }
    else {
      uVar2 = *puVar4;
      *puVar4 = *puVar4 + 0x10;
      puVar3 = puVar1 + 1;
      *puVar1 = 0x10;
      puVar4[1] = puVar4[1] + (uint)(0xffffffef < uVar2);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = param_1;
        puVar1[2] = param_1;
        puVar1[3] = 0;
        *in_ECX = puVar3;
        return 1;
      }
    }
    *in_ECX = 0;
    return 1;
  }
  puVar4 = (uint *)0x0;
  puVar3 = (uint *)*in_ECX;
  do {
    puVar5 = puVar3;
    if (param_1 < *puVar5) {
      uVar2 = *puVar5 - 1;
      if (param_1 == uVar2) {
        if ((puVar4 != (uint *)0x0) && (param_1 == puVar4[1] + 1)) {
          puVar4[1] = puVar5[1];
          puVar4[2] = puVar5[2];
          FUN_00aef15c(puVar5,0xc);
          return 1;
        }
        *puVar5 = uVar2;
        return 1;
      }
      if (puVar4 == (uint *)0x0) {
        if (DAT_00c7de78 == 0) {
          puVar4 = &DAT_00c7f618;
        }
        else {
          puVar4 = (uint *)(DAT_00c7de78 + 0x30);
        }
        puVar1 = malloc(0x10);
        if (puVar1 == (undefined4 *)0x0) {
          FUN_00a23200(0x7fcb9dd6);
        }
        else {
          uVar2 = *puVar4;
          *puVar4 = *puVar4 + 0x10;
          *puVar1 = 0x10;
          puVar4[1] = puVar4[1] + (uint)(0xffffffef < uVar2);
          puVar4 = puVar1 + 1;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = param_1;
            puVar1[2] = param_1;
            *in_ECX = puVar4;
            puVar1[3] = puVar5;
            return 1;
          }
        }
        *in_ECX = 0;
        _DAT_00000008 = puVar5;
        return 1;
      }
      uVar2 = puVar4[1] + 1;
      if (param_1 != uVar2) {
        if (DAT_00c7de78 == 0) {
          puVar3 = &DAT_00c7f618;
        }
        else {
          puVar3 = (uint *)(DAT_00c7de78 + 0x30);
        }
        puVar1 = malloc(0x10);
        if (puVar1 == (undefined4 *)0x0) {
          FUN_00a23200(0x7fcb9dd6);
        }
        else {
          *puVar1 = 0x10;
          uVar2 = *puVar3;
          *puVar3 = *puVar3 + 0x10;
          puVar3[1] = puVar3[1] + (uint)(0xffffffef < uVar2);
          puVar3 = puVar1 + 1;
          if (puVar3 != (uint *)0x0) {
            *puVar3 = param_1;
            puVar1[2] = param_1;
            puVar4[2] = (uint)puVar3;
            puVar1[3] = puVar5;
            return 1;
          }
        }
        puVar4[2] = 0;
        _DAT_00000008 = puVar5;
        return 1;
      }
      goto LAB_00829343;
    }
    if (param_1 <= puVar5[1]) {
      return 0;
    }
    puVar4 = puVar5;
    puVar3 = (uint *)puVar5[2];
  } while ((uint *)puVar5[2] != (uint *)0x0);
  uVar2 = puVar5[1] + 1;
  if (param_1 != uVar2) {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    puVar1 = malloc(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00a23200(0x7fcb9dd6);
    }
    else {
      uVar2 = *puVar4;
      *puVar4 = *puVar4 + 0x10;
      *puVar1 = 0x10;
      puVar4[1] = puVar4[1] + (uint)(0xffffffef < uVar2);
      puVar4 = puVar1 + 1;
      if (puVar4 != (uint *)0x0) {
        *puVar4 = param_1;
        puVar1[2] = param_1;
        puVar1[3] = 0;
        puVar5[2] = (uint)puVar4;
        return 1;
      }
    }
    puVar5[2] = 0;
    return 1;
  }
LAB_00829343:
  puVar4[1] = uVar2;
  return 1;
}

