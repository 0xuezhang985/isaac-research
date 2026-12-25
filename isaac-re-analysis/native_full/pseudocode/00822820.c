/* Static decompiler output; not original source. Address 0x00822820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_00822820(uint param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_64 [4];
  int local_60;
  char local_59;
  int *local_58;
  int local_54;
  float local_50;
  float local_4c;
  uint local_48;
  int *local_44;
  int local_40;
  int local_3c [4];
  int local_2c [10];
  
  iVar3 = DAT_00c71678;
  local_2c[8] = DAT_00bf93b4 ^ (uint)auStack_64;
  local_48 = param_1;
  if (param_1 < 0x1c0) {
    iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_50 = (float)((int)param_1 % iVar7) * 40.0 + 40.0;
    local_4c = (float)((int)param_1 / iVar7) * 40.0 + 120.0;
    local_40 = in_ECX;
    cVar2 = FUN_00813360(&local_50,0);
    if (((cVar2 != '\0') && (*(int *)(*(int *)(iVar3 + 0x18300) + 8) != 0x10)) &&
       ((*(int *)(in_ECX + 0x24 + local_48 * 4) == 0 ||
        ((cVar2 = FUN_0070bf60(), cVar2 != '\0' && (cVar2 = FUN_0070bf80(), cVar2 == '\0')))))) {
      if ((param_2 == '\0') &&
         (uVar11 = 0, *(int *)(iVar3 + 0x1baac) - *(int *)(iVar3 + 0x1baa8) >> 2 != 0)) {
        do {
          iVar3 = FUN_00417870(uVar11);
          iVar8 = (int)((*(float *)(iVar3 + 0x33c) - 40.0) / 40.0 + 0.5);
          iVar7 = (int)((*(float *)(iVar3 + 0x340) - 120.0) / 40.0 + 0.5);
          if ((((iVar8 < 0) || (*(int *)(in_ECX + 0xc) <= iVar8)) || (iVar7 < 0)) ||
             (*(int *)(in_ECX + 0x10) <= iVar7)) {
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = *(int *)(in_ECX + 0xc) * iVar7 + iVar8;
          }
          if (((uVar4 == local_48) && (iVar3 = *(int *)(iVar3 + 0x184), iVar3 != 0)) &&
             ((iVar3 != 3 && ((iVar3 != 1 && (iVar3 != 2)))))) {
            return '\0';
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
      }
      iVar7 = 0;
      iVar3 = (int)local_48 / *(int *)(in_ECX + 0xc);
      local_60 = (int)local_48 % *(int *)(in_ECX + 0xc);
      local_44 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
      piVar5 = (int *)(in_ECX + 0x744);
      local_50 = 0.0;
      do {
        if (((local_44 != (int *)0x0) &&
            ((local_44[((uint)local_50 >> 5) + 0xe] & 1 << (SUB41(local_50,0) & 0x1f)) != 0)) &&
           (uVar11 = *piVar5 / *(int *)(in_ECX + 0xc) - iVar3,
           uVar12 = *piVar5 % *(int *)(in_ECX + 0xc) - local_60, uVar4 = (int)uVar11 >> 0x1f,
           uVar9 = (int)uVar12 >> 0x1f,
           (int)(((uVar11 ^ uVar4) - uVar4) + ((uVar12 ^ uVar9) - uVar9)) < 2)) {
          return '\0';
        }
        local_50 = (float)((int)local_50 + 1);
        piVar5 = piVar5 + 1;
      } while ((int)local_50 < 8);
      local_50 = 0.0;
      if (*(int *)(in_ECX + 0x1264) != 0) {
        local_44 = *(int **)(in_ECX + 0x125c);
        do {
          iVar8 = *local_44;
          if (*(int *)(iVar8 + 0x28) == 1000) {
            if (*(int *)(iVar8 + 0x2c) == 0x9c) {
LAB_00822ab9:
              iVar10 = (int)((*(float *)(iVar8 + 0x33c) - 40.0) / 40.0 + 0.5);
              iVar8 = (int)((*(float *)(iVar8 + 0x340) - 120.0) / 40.0 + 0.5);
              if (((-1 < iVar10) && (iVar6 = *(int *)(in_ECX + 0xc), iVar10 < iVar6)) &&
                 ((-1 < iVar8 &&
                  (((iVar8 < *(int *)(in_ECX + 0x10) &&
                    (iVar10 = iVar6 * iVar8 + iVar10, -1 < iVar10)) &&
                   (uVar4 = iVar10 % iVar6 - local_60, uVar11 = iVar10 / iVar6 - iVar3,
                   uVar9 = (int)uVar4 >> 0x1f, uVar12 = (int)uVar11 >> 0x1f,
                   (int)(((uVar4 ^ uVar9) - uVar9) + ((uVar11 ^ uVar12) - uVar12)) < 2)))))) {
                return '\0';
              }
            }
          }
          else if ((*(int *)(iVar8 + 0x28) == 5) && (*(int *)(iVar8 + 0x534) != 0))
          goto LAB_00822ab9;
          local_50 = (float)((int)local_50 + 1);
          local_44 = local_44 + 1;
        } while ((uint)local_50 < (uint)*(float *)(in_ECX + 0x1264));
      }
      iVar8 = 0;
      local_2c[0] = -1;
      local_2c[1] = 0;
      local_2c[2] = 1;
      local_2c[3] = 0;
      local_2c[4] = 0;
      local_2c[5] = 0xffffffff;
      local_2c[6] = 0;
      local_2c[7] = 1;
      do {
        iVar10 = local_2c[iVar8 * 2] + local_60;
        if (((-1 < iVar10) && (iVar10 < *(int *)(in_ECX + 0xc))) &&
           ((iVar6 = local_2c[iVar8 * 2 + 1] + iVar3, -1 < iVar6 &&
            ((iVar6 < *(int *)(in_ECX + 0x10) &&
             (iVar10 = *(int *)(in_ECX + 0xc) * iVar6 + iVar10, -1 < iVar10)))))) {
          iVar6 = *(int *)(in_ECX + 0x24 + iVar10 * 4);
          if (iVar6 == 0) {
            if (*(int *)(in_ECX + 0x76c + iVar10 * 4) < 1000) goto LAB_00822c10;
          }
          else {
            iVar1 = *(int *)(iVar6 + 4);
            if (iVar1 == 0x10) {
              return '\0';
            }
            if (((((0x1bf < *(uint *)(iVar6 + 0x24)) ||
                  (in_ECX = local_40,
                  *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(iVar6 + 0x24) * 4) <
                  1000)) || (iVar1 == 0xc)) || (iVar1 == 0xe)) &&
               (((iVar1 != 0x11 && (iVar1 != 0x12)) && ((iVar1 != 0x14 && (iVar1 != 0x17)))))) {
LAB_00822c10:
              local_3c[iVar7] = iVar10;
              iVar7 = iVar7 + 1;
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 4);
      cVar2 = '\x01';
      local_59 = '\x01';
      local_50 = *(float *)(in_ECX + 0x76c + local_48 * 4);
      *(undefined4 *)(in_ECX + 0x76c + local_48 * 4) = 1000;
      if (iVar7 != 1 && -1 < iVar7 + -1) {
        local_58 = local_3c;
        local_54 = 1;
        do {
          iVar3 = local_54;
          local_40 = local_54;
          if (cVar2 == '\0') break;
          for (; iVar3 < iVar7; iVar3 = iVar3 + 1) {
            cVar2 = FUN_00821fc0(*local_58,local_3c[iVar3],0);
            if (cVar2 == '\0') {
              local_59 = '\0';
              cVar2 = local_59;
              break;
            }
            cVar2 = local_59;
          }
          local_54 = local_54 + 1;
          local_58 = local_58 + 1;
        } while (local_40 < iVar7 + -1);
      }
      *(float *)(in_ECX + 0x76c + local_48 * 4) = local_50;
      return cVar2;
    }
  }
  return '\0';
}

