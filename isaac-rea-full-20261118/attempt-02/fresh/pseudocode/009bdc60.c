/* Static decompiler output; not original source. Address 0x009bdc60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x009be021) */
/* WARNING: Removing unreachable block (ram,0x009be033) */
/* WARNING: Removing unreachable block (ram,0x009be043) */
/* WARNING: Removing unreachable block (ram,0x009be049) */

void FUN_009bdc60(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *local_30;
  uint local_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = DAT_00c7169c;
  puStack_c = &LAB_00b0eb0d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = 0x19;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  local_30 = (int *)0x0;
  local_8 = 0;
  local_18 = uVar5;
  FUN_0042c880(0x47);
  piVar13 = (int *)0x0;
  local_20 = 0;
  iVar7 = DAT_00c71678;
  iVar12 = DAT_00c7169c;
  do {
    uVar10 = *(uint *)(*(int *)(iVar6 + 0x2a684) + 0x34 + local_20);
    local_1c = (int *)(*(int *)(iVar6 + 0x2a684) + local_20);
    if (((int)uVar10 < 0) ||
       ((uVar10 < 0x282 &&
        (((uVar10 == 0 || (*(char *)(uVar10 + 0x4c + iVar12) != '\0')) ||
         (((*(int *)(iVar12 + 8) == 2 && (iVar7 != 0)) &&
          ((*(int *)(iVar7 + 0x26630) != 0 || (*(char *)(iVar7 + 0x26589) != '\0')))))))))) {
      if (piVar13 == (int *)0x0) {
        FUN_0042c920(0,&local_1c);
        iVar7 = DAT_00c71678;
        iVar12 = DAT_00c7169c;
        piVar13 = local_30;
      }
      else {
        *piVar13 = (int)local_1c;
        local_30 = piVar13 + 1;
        piVar13 = local_30;
      }
    }
    local_20 = local_20 + 0x38;
  } while (local_20 < 0xf88);
  uVar8 = (int)piVar13 >> 2;
  uVar10 = uVar8;
  local_20 = uVar8;
  while (local_20 = local_20 - 1, 0 < (int)local_20) {
    if (param_1 == 0) {
      local_1c = piVar13;
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    param_1 = param_1 >> 3 ^ param_1;
    param_1 = param_1 << 0x17 ^ param_1;
    param_1 = param_1 >> ((byte)local_24 & 0x1f) ^ param_1;
    if (uVar10 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = param_1 % uVar10;
    }
    uVar10 = uVar10 - 1;
    uVar2 = *(undefined4 *)(local_20 * 4);
    *(undefined4 *)(local_20 * 4) = *(undefined4 *)(uVar11 * 4);
    *(undefined4 *)(uVar11 * 4) = uVar2;
    iVar7 = DAT_00c71678;
    iVar12 = DAT_00c7169c;
  }
  uVar5 = 0;
  if (uVar8 != 0) {
    puVar9 = (undefined4 *)(in_ECX + 0x90);
    do {
      iVar12 = DAT_00c7169c;
      if (4 < uVar5) break;
      puVar1 = (undefined4 *)(uVar5 * 4);
      uVar5 = uVar5 + 1;
      *puVar9 = *(undefined4 *)*puVar1;
      puVar9 = puVar9 + 1;
      *(int *)(in_ECX + 0xa4) = *(int *)(in_ECX + 0xa4) + 1;
      iVar12 = DAT_00c7169c;
    } while (uVar5 < uVar8);
  }
  puVar9 = *(undefined4 **)(in_ECX + 0x70);
  local_1c = (int *)(in_ECX + 0x70);
  *(undefined4 **)(in_ECX + 0x74) = puVar9;
  local_24 = 0xffffffff;
  if (puVar9 == *(undefined4 **)(in_ECX + 0x78)) {
    FUN_0042c920(puVar9,&local_24);
    iVar7 = DAT_00c71678;
    iVar12 = DAT_00c7169c;
  }
  else {
    *puVar9 = 0xffffffff;
    *(int *)(in_ECX + 0x74) = *(int *)(in_ECX + 0x74) + 4;
  }
  local_20 = 0;
  do {
    piVar13 = local_1c;
    local_24 = *(uint *)((int)&DAT_00b7ec30 + local_20);
    if (((int)local_24 < 0) ||
       ((*(int *)(iVar12 + 0x2a67c) - *(int *)(iVar12 + 0x2a678)) / 0x148 <= (int)local_24)) {
      iVar6 = 0;
    }
    else {
      iVar6 = local_24 * 0x148 + *(int *)(iVar12 + 0x2a678);
    }
    uVar5 = *(uint *)(iVar6 + 0xe8);
    if (((int)uVar5 < 0) ||
       (((uVar5 < 0x282 &&
         (((uVar5 == 0 || (*(char *)(iVar12 + 0x4c + uVar5) != '\0')) ||
          (((*(int *)(iVar12 + 8) == 2 && (iVar7 != 0)) &&
           ((*(int *)(iVar7 + 0x26630) != 0 || (*(char *)(iVar7 + 0x26589) != '\0')))))))) &&
        (((local_24 != 9 && (local_24 != 0x1e)) || (*(int *)(iVar12 + 0x324) != 0)))))) {
      puVar3 = *(uint **)(in_ECX + 0x74);
      if (puVar3 == *(uint **)(in_ECX + 0x78)) {
        FUN_0042c920(puVar3,&local_24);
        iVar7 = DAT_00c71678;
        iVar12 = DAT_00c7169c;
      }
      else {
        *puVar3 = local_24;
        local_1c[1] = local_1c[1] + 4;
      }
    }
    local_20 = local_20 + 4;
  } while (local_20 < 0x88);
  uVar5 = 0x29;
  if (0x29 < (uint)((*(int *)(iVar12 + 0x2a67c) - *(int *)(iVar12 + 0x2a678)) / 0x148)) {
    local_1c = (int *)0x3488;
    do {
      if (((int)uVar5 < 0) ||
         ((*(int *)(iVar12 + 0x2a67c) - *(int *)(iVar12 + 0x2a678)) / 0x148 <= (int)uVar5)) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar12 + 0x2a678) + (int)local_1c;
      }
      if (*(char *)(iVar7 + 0x128) == '\0') {
        puVar3 = *(uint **)(in_ECX + 0x74);
        if (puVar3 == *(uint **)(in_ECX + 0x78)) {
          local_24 = uVar5;
          FUN_0042c920(puVar3,&local_24);
          iVar12 = DAT_00c7169c;
        }
        else {
          *puVar3 = uVar5;
          piVar13[1] = piVar13[1] + 4;
        }
      }
      local_1c = local_1c + 0x52;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)(iVar12 + 0x2a67c) - *(int *)(iVar12 + 0x2a678)) / 0x148));
  }
  ExceptionList = local_10;
  return;
}

