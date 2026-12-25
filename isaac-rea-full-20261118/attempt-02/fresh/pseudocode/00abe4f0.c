/* Static decompiler output; not original source. Address 0x00abe4f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00abe4f0(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int local_38;
  int local_34;
  int local_28;
  int *local_20;
  int local_1c;
  int local_14 [4];
  
  local_14[3] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar9 = in_ECX[0xb];
  iVar1 = in_ECX[0x6e];
  iVar4 = in_ECX[0x19];
  iVar11 = in_ECX[0x15];
  local_20 = (int *)(iVar1 + 0x24);
  local_14[0] = *(int *)(&DAT_00b5ddb8 + iVar9 * 4);
  local_14[1] = *(undefined4 *)(&DAT_00b5df00 + iVar9 * 4);
  local_14[2] = *(undefined4 *)(&DAT_00b5df50 + iVar9 * 4);
  iVar9 = 1;
  do {
    iVar8 = iVar9;
    iVar9 = iVar8 + 1;
    iVar6 = iVar9;
    if (1 < iVar4) {
      iVar3 = iVar4 + -1;
      do {
        iVar6 = iVar6 * iVar9;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  } while (iVar6 <= iVar11);
  if (iVar8 < 2) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x3a;
    *(int *)(*in_ECX + 0x18) = iVar6;
    (**(code **)*in_ECX)();
  }
  iVar6 = 1;
  local_1c = 1;
  iVar9 = iVar4;
  piVar10 = local_20;
  if (0 < iVar4) {
    for (; iVar3 = iVar4, iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar10 = iVar8;
      piVar10 = piVar10 + 1;
    }
    do {
      iVar6 = iVar6 * iVar8;
      iVar3 = iVar3 + -1;
      local_1c = iVar6;
    } while (iVar3 != 0);
  }
  do {
    iVar9 = 0;
    bVar2 = false;
    if (iVar4 < 1) {
LAB_00abe60e:
      iVar9 = *in_ECX;
      if (in_ECX[0x19] == 3) {
        *(int *)(iVar9 + 0x18) = local_1c;
        *(int *)(iVar9 + 0x1c) = *local_20;
        *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar1 + 0x28);
        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar1 + 0x2c);
        *(undefined4 *)(*in_ECX + 0x14) = 0x60;
      }
      else {
        *(undefined4 *)(iVar9 + 0x14) = 0x61;
        *(int *)(*in_ECX + 0x18) = local_1c;
      }
      (**(code **)(*in_ECX + 4))(in_ECX,1);
      iVar4 = (**(code **)(in_ECX[1] + 8))(in_ECX,1,local_1c,in_ECX[0x19]);
      iVar11 = 0;
      iVar9 = local_1c;
      if (0 < in_ECX[0x19]) {
        do {
          local_38 = *local_20;
          iVar6 = iVar9 / local_38;
          if (0 < local_38) {
            iVar8 = local_38 + -1;
            local_34 = 0;
            local_28 = 0;
            do {
              for (iVar3 = local_34; iVar3 < local_1c; iVar3 = iVar3 + iVar9) {
                iVar7 = 0;
                if (0 < iVar6) {
                  do {
                    iVar5 = *(int *)(iVar4 + iVar11 * 4) + iVar7;
                    iVar7 = iVar7 + 1;
                    *(char *)(iVar5 + iVar3) = (char)((local_28 + iVar8 / 2) / iVar8);
                  } while (iVar7 < iVar6);
                }
              }
              local_34 = local_34 + iVar6;
              local_28 = local_28 + 0xff;
              local_38 = local_38 + -1;
            } while (local_38 != 0);
          }
          iVar11 = iVar11 + 1;
          local_20 = local_20 + 1;
          iVar9 = iVar6;
        } while (iVar11 < in_ECX[0x19]);
        *(int *)(iVar1 + 0x14) = iVar4;
        *(int *)(iVar1 + 0x18) = local_1c;
        return;
      }
      *(int *)(iVar1 + 0x14) = iVar4;
      *(int *)(iVar1 + 0x18) = local_1c;
      return;
    }
    do {
      iVar6 = iVar9;
      if (in_ECX[0xb] == 2) {
        iVar6 = local_14[iVar9];
      }
      iVar3 = local_20[iVar6];
      iVar8 = iVar3 + 1;
      iVar3 = (local_1c / iVar3) * iVar8;
      if (iVar3 - iVar11 != 0 && iVar11 <= iVar3) {
        if (!bVar2) goto LAB_00abe60e;
        break;
      }
      local_20[iVar6] = iVar8;
      iVar9 = iVar9 + 1;
      bVar2 = true;
      local_1c = iVar3;
    } while (iVar9 < iVar4);
  } while( true );
}

