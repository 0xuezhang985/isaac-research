/* Static decompiler output; not original source. Address 0x00ac5f20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00ac5f20(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_34;
  int local_2c;
  uint local_20;
  int aiStack_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar12 = 0;
  iVar1 = *(int *)(param_1 + 0x198);
  if (0 < *(int *)(param_1 + 0x128)) {
    piVar7 = (int *)(param_1 + 300);
    do {
      iVar4 = *(int *)(*piVar7 + 0xc);
      iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar1 + 0x60 + *(int *)(*piVar7 + 4) * 4),
                         *(int *)(param_1 + 0x80) * iVar4,iVar4,1);
      piVar7 = piVar7 + 1;
      aiStack_18[iVar12] = iVar4;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x128));
  }
  iVar12 = *(int *)(iVar1 + 0x2c);
  if (iVar12 < *(int *)(iVar1 + 0x30)) {
    local_20 = *(uint *)(iVar1 + 0x28);
    do {
      if (local_20 < *(uint *)(param_1 + 0x13c)) {
        do {
          iVar4 = 0;
          local_34 = 0;
          if (0 < *(int *)(param_1 + 0x128)) {
            piVar7 = (int *)(param_1 + 300);
            do {
              iVar2 = *piVar7;
              local_2c = 0;
              iVar11 = *(int *)(iVar2 + 0x38);
              iVar9 = iVar11 * local_20;
              if (0 < *(int *)(iVar2 + 0x3c)) {
                piVar5 = (int *)(aiStack_18[local_34] + iVar12 * 4);
                do {
                  iVar6 = *piVar5 + iVar9 * 0x80;
                  iVar10 = 0;
                  if (0 < iVar11) {
                    piVar8 = (int *)(iVar1 + iVar4 * 4 + 0x34);
                    do {
                      *piVar8 = iVar6;
                      piVar8 = piVar8 + 1;
                      iVar11 = *(int *)(iVar2 + 0x38);
                      iVar10 = iVar10 + 1;
                      iVar4 = iVar4 + 1;
                      iVar6 = iVar6 + 0x80;
                    } while (iVar10 < iVar11);
                  }
                  local_2c = local_2c + 1;
                  piVar5 = piVar5 + 1;
                } while (local_2c < *(int *)(iVar2 + 0x3c));
              }
              local_34 = local_34 + 1;
              piVar7 = piVar7 + 1;
            } while (local_34 < *(int *)(param_1 + 0x128));
          }
          iVar4 = *(int *)(param_1 + 0x1a8);
          if (*(char *)(iVar4 + 0x10) == '\0') {
            *(undefined4 *)(*(int *)(param_1 + 400) + 0x68) = *(undefined4 *)(param_1 + 0x80);
            iVar4 = *(int *)(param_1 + 0x1a8);
          }
          cVar3 = (**(code **)(iVar4 + 4))(param_1,iVar1 + 0x34);
          if (cVar3 == '\0') {
            *(int *)(iVar1 + 0x2c) = iVar12;
            *(uint *)(iVar1 + 0x28) = local_20;
            return 0;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *(uint *)(param_1 + 0x13c));
      }
      iVar12 = iVar12 + 1;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      local_20 = 0;
    } while (iVar12 < *(int *)(iVar1 + 0x30));
  }
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  if (*(uint *)(param_1 + 0x120) <= *(uint *)(param_1 + 0x80)) {
    (**(code **)(*(int *)(param_1 + 0x1a0) + 0xc))(param_1);
    return 4;
  }
  FUN_00ac5bd0();
  return 3;
}

