/* Static decompiler output; not original source. Address 0x00733ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00733ca0(char param_1)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0x7a0) < 1) {
    FUN_00736a90();
  }
  local_2c = *(uint *)(in_ECX + 0x664);
  uStack_28 = *(undefined4 *)(in_ECX + 0x668);
  uStack_24 = *(undefined4 *)(in_ECX + 0x66c);
  uStack_20 = *(undefined4 *)(in_ECX + 0x670);
  puVar6 = &local_2c;
  if (param_1 == '\0') {
    puVar6 = (uint *)(in_ECX + 0x664);
  }
  local_38 = 0;
  uVar4 = FUN_007e9020(*(int *)(in_ECX + 0x798) - *(int *)(in_ECX + 0x794) >> 3);
  uVar5 = *puVar6;
  local_30 = (uint)(*(int *)(in_ECX + 0x798) - *(int *)(in_ECX + 0x794) >> 3) >> 1;
  local_18 = 0x900000005;
  local_10 = 7;
  do {
    local_1c = uVar5;
    if (((*(char *)(*(int *)(in_ECX + 0x794) + 4 + uVar4 * 8) != '\0') &&
        (*(char *)(*(int *)(in_ECX + 0x794) + 5 + uVar4 * 8) != '\0')) &&
       (cVar3 = FUN_007300d0(0xffffffff), cVar3 != '\0')) {
      if (-1 < (int)uVar4) {
        if (param_1 == '\0') {
          *(undefined1 *)(*(int *)(in_ECX + 0x794) + 4 + uVar4 * 8) = 0;
          *(int *)(in_ECX + 0x7a0) = *(int *)(in_ECX + 0x7a0) + -1;
        }
        local_38 = *(uint *)(*(int *)(in_ECX + 0x794) + uVar4 * 8);
        goto LAB_00733ee0;
      }
      break;
    }
    uVar8 = *(int *)(in_ECX + 0x798) - *(int *)(in_ECX + 0x794) >> 3;
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    uVar5 = uVar5 >> ((byte)local_18 & 0x1f) ^ uVar5;
    uVar5 = uVar5 << ((byte)((ulonglong)local_18 >> 0x20) & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> 7 ^ uVar5;
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = uVar5 % uVar8;
    }
    local_30 = local_30 - 1;
    local_1c = uVar5;
  } while (0 < (int)local_30);
  FUN_00a112c0(1,"GetTrinket: no tries left\n");
  uVar5 = FUN_007e9020(*(int *)(in_ECX + 0x798) - *(int *)(in_ECX + 0x794) >> 3);
  iVar9 = *(int *)(in_ECX + 0x798);
  iVar7 = *(int *)(in_ECX + 0x794);
  local_34 = 0;
  if (iVar9 - iVar7 >> 3 != 0) {
    do {
      uVar5 = (uVar5 + 1) % (uint)(iVar9 - iVar7 >> 3);
      if (((*(char *)(iVar7 + 4 + uVar5 * 8) != '\0') && (*(char *)(iVar7 + 5 + uVar5 * 8) != '\0'))
         && (cVar3 = FUN_007300d0(0xffffffff), cVar3 != '\0')) {
        if (param_1 == '\0') {
          *(undefined1 *)(*(int *)(in_ECX + 0x794) + 4 + uVar5 * 8) = 0;
          *(int *)(in_ECX + 0x7a0) = *(int *)(in_ECX + 0x7a0) + -1;
        }
        local_38 = *(uint *)(*(int *)(in_ECX + 0x794) + uVar5 * 8);
        break;
      }
      iVar9 = *(int *)(in_ECX + 0x798);
      local_34 = local_34 + 1;
      iVar7 = *(int *)(in_ECX + 0x794);
    } while (local_34 < (uint)(iVar9 - iVar7 >> 3));
  }
LAB_00733ee0:
  uVar5 = FUN_008658c0(local_38,(uint *)(in_ECX + 0x664));
  if (uVar5 != 0) {
    return uVar5;
  }
  if ((*(char *)(DAT_00c7169c + 0x2b5) != '\0') ||
     (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
      ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))) {
    local_18 = 0x300000003;
    uVar5 = *puVar6;
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    uVar5 = uVar5 >> 3 ^ uVar5;
    uVar5 = uVar5 << 3 ^ uVar5;
    uVar5 = uVar5 >> 0x1a ^ uVar5;
    if ((uVar5 == (uVar5 / 0x32) * 0x32) || ((*(uint *)(DAT_00c71678 + 0x26544) >> 3 & 1) != 0)) {
      bVar2 = true;
      goto LAB_00733fc4;
    }
  }
  bVar2 = false;
LAB_00733fc4:
  uVar5 = local_38 | 0x8000;
  if (!bVar2) {
    uVar5 = local_38;
  }
  return uVar5;
}

