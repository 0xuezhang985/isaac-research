/* Static decompiler output; not original source. Address 0x007706e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_007706e0(int *param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  int *local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  undefined8 local_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_28 = param_1;
  iVar4 = FUN_0072fd10(param_1);
  while( true ) {
    if (iVar4 == 0) {
      return false;
    }
    local_20 = iVar4;
    if ((*(int *)(in_ECX + 0x2c) != 1) ||
       (((iVar5 = *(int *)(in_ECX + 0x3bc), iVar5 == 0 || (*(int *)(iVar5 + 0x28) != 1)) &&
        (iVar5 = FUN_00417870(0), iVar5 == 0)))) break;
    iVar4 = FUN_0072fd10(param_1);
    in_ECX = iVar5;
  }
  if (((*(char *)(in_ECX + 0x20a9) != '\0') && (*(int *)(DAT_00c71678 + 0x26614) < 2)) &&
     ((*(uint *)(iVar4 + 0xb8) & 0x8000) == 0)) {
    return false;
  }
  if (((*(int **)(in_ECX + 0x2ef4) != (int *)0x0) && (param_1 == *(int **)(in_ECX + 0x2ef4))) &&
     (*(char *)(in_ECX + 0x2ef0) != '\0')) {
    return true;
  }
  if ((int)param_1 < 0) {
    uVar2 = FUN_009e04b0(param_1);
    return (bool)uVar2;
  }
  if (param_2 != '\0') goto LAB_00770c3e;
  if (((param_1 == (int *)0x147) || (param_1 == (int *)0x148)) &&
     (cVar3 = FUN_00771550(0x15,0), cVar3 != '\0')) {
    local_1c = (int *)(*(uint *)(DAT_00c71678 + 0x264f8) & 0x80000003);
    if ((int)local_1c < 0) {
      local_1c = (int *)(((int)local_1c - 1U | 0xfffffffc) + 1);
    }
    iVar5 = FUN_007cb6e0(0x15);
    if (iVar5 < 2) {
      if (local_1c == (int *)0x0) {
        bVar10 = param_1 == (int *)0x147;
        goto LAB_00770856;
      }
      if (local_1c == (int *)0x1) goto LAB_00770850;
    }
    else if ((local_1c == (int *)0x0) || (local_1c == (int *)0x1)) {
      if (param_1 == (int *)0x147) {
        return true;
      }
LAB_00770850:
      bVar10 = param_1 == (int *)0x148;
LAB_00770856:
      if (bVar10) {
        return true;
      }
    }
  }
  if (param_1 == (int *)0x139) {
    if ((*(int *)(in_ECX + 0x13c0) == 10) ||
       ((cVar3 = FUN_00930680(0x70), cVar3 != '\0' && (*(int *)(in_ECX + 0x13c0) != 0x1f)))) {
      local_1c = (int *)(DAT_00c7169c + 0x4b3d8);
      local_24 = (int *)(DAT_00c7169c + 0x14);
      piVar8 = local_24;
      if (*local_1c != *(int *)(DAT_00c7169c + 0x4b3dc)) {
        uVar11 = FUN_00a23920();
        local_c = (undefined4)((ulonglong)uVar11 >> 0x20);
        local_14 = CONCAT44((int)uVar11,(undefined4)local_14);
        piVar6 = (int *)FUN_0090c300((int)&local_14 + 4);
        piVar8 = local_24;
        if (piVar6 != (int *)0x0) {
          piVar8 = piVar6;
        }
      }
      if (*(char *)((int)piVar8 + 0x132) != '\0') {
        return true;
      }
      if ((*(int *)(DAT_00c7169c + 8) == 2) && (DAT_00c71678 != 0)) {
        if (*(int *)(DAT_00c71678 + 0x26630) != 0) {
          return true;
        }
        bVar1 = *(byte *)(DAT_00c71678 + 0x26589);
LAB_00770a3e:
        if (bVar1 != 0) {
          return true;
        }
      }
    }
  }
  else if (param_1 == (int *)&DAT_00000009) {
    cVar3 = FUN_00771550(0x5d,0);
    if (cVar3 != '\0') {
      iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
      local_18 = 0;
      if (iVar5 != 0) {
        local_18 = *(uint *)(iVar5 + 0x58);
      }
      local_14 = 0xb00000001;
      local_c = 6;
      uVar7 = FUN_007e9020(100);
      if (uVar7 < 0x21) {
        return true;
      }
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        return true;
      }
    }
  }
  else if (param_1 == (int *)&DAT_0000003b) {
    cVar3 = FUN_007da770();
    if (cVar3 != '\0') {
      return true;
    }
  }
  else if (param_1 == (int *)0x131) {
    if ((*(byte *)(in_ECX + 0x2028) & 0x10) != 0) {
      return true;
    }
  }
  else if (param_1 == (int *)0x101) {
    if ((*(byte *)(in_ECX + 0x2028) & 8) != 0) {
      return true;
    }
  }
  else if (param_1 == (int *)0xe7) {
    if ((*(byte *)(in_ECX + 0x2028) & 0x20) != 0) {
      return true;
    }
  }
  else if (param_1 == (int *)0xb6) {
    bVar1 = *(byte *)(in_ECX + 0x2028) & 0x40;
    goto LAB_00770a3e;
  }
  iVar5 = FUN_007db8d0();
  if (param_1 == (int *)0x14a) {
    if (iVar5 == 1) {
      return true;
    }
  }
  else if ((param_1 == (int *)0x99) && (iVar5 == 2)) {
    return true;
  }
  iVar5 = FUN_007db860();
  uVar9 = extraout_ECX;
  if (8 < iVar5) {
    iVar4 = FUN_00436140();
    iVar5 = FUN_007db860();
    local_14 = 0x1b00000001;
    local_18 = 1;
    if (1 < (uint)(iVar5 + iVar4)) {
      local_18 = iVar5 + iVar4;
    }
    local_c = 0x1b;
    iVar5 = FUN_007e9020(6);
    uVar9 = extraout_ECX_00;
    iVar4 = local_20;
    if (param_1 == *(int **)(&DAT_00b6bcd0 + iVar5 * 4)) {
      return true;
    }
  }
  cVar3 = FUN_00771200(param_1,uVar9);
  if (((cVar3 == '\0') && ((param_1 != (int *)0x76 || (cVar3 = FUN_009305f0(0x76), cVar3 == '\0'))))
     && ((*(char *)(in_ECX + 0x170) == '\0' ||
         ((((iVar4 == 0 || (cVar3 = FUN_005b1500(0x40000000,0), cVar3 == '\0')) ||
           (*(int *)(in_ECX + 0x1e6c) == 0)) || (cVar3 = FUN_007706e0(param_1,0), cVar3 == '\0')))))
     ) {
    if (((*(char *)(in_ECX + 0x202c) != '\0') && (iVar4 != 0)) &&
       ((cVar3 = FUN_005b1500(0x8000,0), cVar3 == '\0' && (param_1 != (int *)0x216)))) {
      return false;
    }
    if ((((((*(int *)(in_ECX + 0x1f84) == 0) ||
           (FUN_00557b00(&local_24,&local_28), local_24 == *(int **)(in_ECX + 0x1f80))) ||
          (local_24[5] < 1)) &&
         (((((*(int **)(in_ECX + 0x1fb8) == (int *)0x0 || (*(int **)(in_ECX + 0x1fb8) != param_1))
            && (iVar4 = FUN_009e0650(param_1), iVar4 < 1)) &&
           (((local_20 == 0 || (cVar3 = FUN_007307b0(), cVar3 == '\0')) ||
            (cVar3 = FUN_009305f0(param_1), cVar3 == '\0')))) &&
          (iVar4 = FUN_007911c0(param_1), iVar4 < 0)))) &&
        (((param_1 == (int *)0xbf || (cVar3 = FUN_007706e0(0xbf,0), cVar3 == '\0')) ||
         (param_1 != *(int **)(in_ECX + 0x1390))))) &&
       ((cVar3 = FUN_009305f0(0x1e8), cVar3 == '\0' || (param_1 != *(int **)(in_ECX + 5000))))) {
LAB_00770c3e:
      if ((*(int **)(in_ECX + 0x2ef4) != (int *)0x0) &&
         ((param_1 == *(int **)(in_ECX + 0x2ef4) && (*(char *)(in_ECX + 0x2ef0) == '\0')))) {
        return 1 < *(int *)(*(int *)(in_ECX + 0x16c8) + (int)param_1 * 4);
      }
      return 0 < *(int *)(*(int *)(in_ECX + 0x16c8) + (int)param_1 * 4);
    }
  }
  return true;
}

