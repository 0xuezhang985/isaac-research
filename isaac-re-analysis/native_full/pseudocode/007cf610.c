/* Static decompiler output; not original source. Address 0x007cf610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007cf610(int param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  bool bVar7;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined8 local_14;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar6 = *(int *)(in_ECX + 0x13c0);
  if (param_1 == iVar6) {
    return;
  }
  if (iVar6 == 0x25) {
    bVar7 = param_1 == 0x27;
LAB_007cf648:
    if (bVar7) {
      return;
    }
  }
  else if (iVar6 == 0x27) {
    bVar7 = param_1 == 0x25;
    goto LAB_007cf648;
  }
  if (*(int *)(in_ECX + 0x1e68) != 0) {
    if (*(int *)(*(int *)(in_ECX + 0x1e68) + 0x13c0) == param_1) {
      return;
    }
    if (param_1 == 0x13) {
      if (iVar6 == 0x13) goto LAB_007cf690;
    }
    else {
      if (param_1 != 0x23) goto LAB_007cf67f;
      if (iVar6 == 0x23) goto LAB_007cf690;
    }
    FUN_007a37c0();
  }
LAB_007cf67f:
  if ((param_1 == 0x1d) || (param_1 == 0x26)) {
    FUN_007a37c0();
  }
LAB_007cf690:
  iVar6 = *(int *)(in_ECX + 0x13c0);
  if (iVar6 == 0x15) {
    cVar3 = FUN_007706e0(0x26b,0);
    *(undefined1 *)(in_ECX + 0x1df8) = 1;
    iVar6 = *(int *)(in_ECX + 0x1dec);
    local_1c = (uint)(cVar3 != '\0') * 4 + 8;
    if (iVar6 != *(int *)(in_ECX + 0x1df0)) {
      do {
        if (*(char *)(iVar6 + 4) == '\0') {
          iVar1 = *(int *)(iVar6 + 8);
          cVar3 = FUN_007d4170(iVar1);
          if (cVar3 == '\0') goto LAB_007cf6f6;
          if (0 < local_1c) {
            local_1c = local_1c + -1;
            goto LAB_007cf6f6;
          }
          if (0 < *(int *)(*(int *)(in_ECX + 0x16c8) + iVar1 * 4)) {
            FUN_0078f840(iVar1,1,0,1);
          }
          piVar4 = (int *)FUN_00722140(local_30,iVar6);
          iVar6 = *piVar4;
        }
        else {
LAB_007cf6f6:
          iVar6 = iVar6 + 0x1c;
        }
      } while (iVar6 != *(int *)(in_ECX + 0x1df0));
    }
    *(undefined1 *)(in_ECX + 0x1df8) = 0;
    FUN_00721eb0();
    iVar6 = *(int *)(in_ECX + 0x13c0);
  }
  if (((iVar6 == 0x25) || (iVar6 == 0x27)) && (cVar3 = FUN_00930680(0x6d), cVar3 == '\0')) {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x1b5) {
      local_2c = 0;
    }
    else {
      local_2c = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1b4);
    }
    local_28 = 0;
    local_20 = 0;
    local_14 = 0x70000000b;
    uVar5 = *(uint *)(DAT_00c71678 + 0x182e4);
    local_1c = 0xc;
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar5 = uVar5 >> 0xb ^ uVar5;
    uVar5 = uVar5 << 7 ^ uVar5;
    local_24 = ((uVar5 >> 0xc ^ uVar5) % 3) * 0x1e + 100;
    FUN_00930220(&local_2c,1,1);
  }
  if (param_1 == 0x23) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x80;
    *(undefined1 *)(in_ECX + 0x1570) = 1;
    FUN_00763570();
  }
  iVar6 = *(int *)(in_ECX + 0x13c0);
  if ((iVar6 < 0) ||
     ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar6)) {
    iVar6 = 0;
  }
  else {
    iVar6 = iVar6 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
  }
  FUN_007d41d0(*(undefined4 *)(iVar6 + 0xf0),2,0);
  FUN_009a8970(1,1);
  return;
}

