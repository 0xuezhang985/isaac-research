/* Static decompiler output; not original source. Address 0x00738d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00738d70(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 local_68 [4];
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  uint local_4c [15];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afd92e;
  local_10 = ExceptionList;
  local_4c[0xd] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_5c = 0;
  local_58 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  local_50 = in_ECX;
  iVar2 = FUN_00a0f4c0(0x14,local_4c[0xd]);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *param_1 = iVar2;
  local_8 = 0;
  local_5c = 1;
  if (*in_ECX == 0xb) {
    uVar8 = 0;
    local_4c[1] = 1;
    local_4c[2] = 0xffffffff;
    local_4c[3] = 0xd;
    local_4c[4] = 0xfffffff3;
    do {
      local_4c[0] = in_ECX[0x60b4] + local_4c[uVar8 + 1];
      if ((-1 < (int)local_4c[0]) && (local_4c[0] < 0xa9)) {
        FUN_004e45c0(local_68,local_4c);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 4);
  }
  local_4c[0] = 0;
  if (0 < in_ECX[0x60b3]) {
    local_54 = in_ECX + 9;
    piVar4 = local_50;
    do {
      iVar2 = *local_54;
      if ((iVar2 != 0) && (iVar1 = local_54[-4], piVar4 = local_50, -1 < iVar1)) {
        uVar5 = iVar1 % 0xd;
        uVar9 = iVar1 / 0xd;
        local_60 = *(byte *)(iVar2 + 0x46) / 0xd;
        uVar6 = *(byte *)(iVar2 + 0x47) / 7;
        uVar8 = uVar5 - 1;
        local_64 = (*(byte *)(iVar2 + 0x47) - uVar6 >> 1) + uVar6 >> 2;
        if ((uVar8 < 0xd) && (uVar9 < 0xd)) {
          local_4c[5] = uVar8 + uVar9 * 0xd;
        }
        else {
          local_4c[5] = -1;
        }
        if ((uVar5 < 0xd) && (uVar9 - 1 < 0xd)) {
          local_4c[6] = uVar9 * 0xd + -0xd + uVar5;
        }
        else {
          local_4c[6] = -1;
        }
        uVar6 = local_60 + uVar5;
        if ((uVar6 < 0xd) && (uVar9 < 0xd)) {
          local_4c[7] = uVar9 * 0xd + uVar6;
        }
        else {
          local_4c[7] = -1;
        }
        uVar3 = local_64 + uVar9;
        if ((uVar5 < 0xd) && (uVar3 < 0xd)) {
          local_4c[8] = uVar3 * 0xd + uVar5;
        }
        else {
          local_4c[8] = -1;
        }
        if ((uVar8 < 0xd) && (uVar9 + 1 < 0xd)) {
          local_4c[9] = uVar9 * 0xd + 0xc + uVar5;
        }
        else {
          local_4c[9] = -1;
        }
        uVar8 = uVar5 + 1;
        if ((uVar8 < 0xd) && (uVar9 - 1 < 0xd)) {
          local_4c[10] = uVar9 * 0xd + -0xc + uVar5;
        }
        else {
          local_4c[10] = -1;
        }
        if ((uVar6 < 0xd) && (uVar9 + 1 < 0xd)) {
          local_4c[0xb] = (uVar9 + 1) * 0xd + uVar6;
        }
        else {
          local_4c[0xb] = -1;
        }
        if ((uVar8 < 0xd) && (uVar3 < 0xd)) {
          local_4c[0xc] = uVar3 * 0xd + uVar8;
        }
        else {
          local_4c[0xc] = -1;
        }
        uVar9 = 0;
        puVar7 = local_4c + 5;
        uVar8 = 1;
        do {
          iVar2 = *local_54;
          iVar1 = *(int *)(iVar2 + 0x48);
          if (iVar1 == 1) {
            if ((((uVar9 != 4) && (uVar9 != 5)) && (uVar9 != 6)) && (uVar9 != 7)) goto LAB_00738ff3;
          }
          else if (iVar1 == 4) {
            if (uVar9 != 5) {
              piVar4 = local_50;
              if (uVar9 != 7) goto LAB_00738ff3;
              break;
            }
          }
          else if ((iVar1 != 6) || ((uVar9 != 4 && (uVar9 != 6)))) {
LAB_00738ff3:
            if ((((*(uint *)(iVar2 + 0x38 + (uVar9 >> 5) * 4) & uVar8) == 0) ||
                (((iVar2 = *(int *)(iVar2 + 8), iVar2 == 5 || (iVar2 == 8)) || (iVar2 == 7)))) &&
               (-1 < (int)*puVar7)) {
              FUN_004e45c0(local_4c + 3,puVar7);
            }
          }
          uVar9 = uVar9 + 1;
          uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
          puVar7 = puVar7 + 1;
          piVar4 = local_50;
        } while ((int)uVar9 < 8);
      }
      local_4c[0] = local_4c[0] + 1;
      local_54 = local_54 + 0x2e;
      param_1 = local_58;
    } while ((int)local_4c[0] < piVar4[0x60b3]);
  }
  ExceptionList = local_10;
  return param_1;
}

