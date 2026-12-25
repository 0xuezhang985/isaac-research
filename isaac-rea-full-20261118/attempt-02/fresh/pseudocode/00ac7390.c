/* Static decompiler output; not original source. Address 0x00ac7390 */

void FUN_00ac7390(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_c;
  
  iVar1 = param_1[0x6a];
  local_c = 0;
  if (0 < param_1[0x4a]) {
    piVar6 = param_1 + 0x4b;
    do {
      uVar2 = *(uint *)(*piVar6 + 0x14);
      if ((3 < uVar2) || (param_1[uVar2 + 0x28] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x34;
        *(uint *)(*param_1 + 0x18) = uVar2;
        (**(code **)*param_1)(param_1);
      }
      FUN_00ac2430(uVar2,iVar1 + 0x1c + uVar2 * 4);
      local_c = local_c + 1;
      piVar6 = piVar6 + 1;
    } while (local_c < param_1[0x4a]);
  }
  iVar7 = 0;
  iVar9 = 0;
  if (0 < param_1[0x51]) {
    do {
      local_c = 0;
      iVar3 = param_1[param_1[iVar9 + 0x52] + 0x4b];
      iVar4 = *(int *)(iVar3 + 4);
      if (0 < *(int *)(iVar3 + 0x3c)) {
        piVar6 = (int *)(iVar1 + (iVar7 + 0xb) * 0xc);
        do {
          *piVar6 = local_c;
          iVar8 = 0;
          piVar6[-1] = iVar4;
          piVar6[1] = *(int *)(iVar3 + 0x38);
          if (0 < *(int *)(iVar3 + 0x38)) {
            puVar5 = (undefined4 *)(iVar1 + iVar9 * 4 + 0x2c);
            do {
              puVar5[0x33] = iVar7;
              iVar8 = iVar8 + 1;
              iVar9 = iVar9 + 1;
              *puVar5 = *(undefined4 *)(iVar1 + 0x1c + *(int *)(iVar3 + 0x14) * 4);
              puVar5 = puVar5 + 1;
            } while (iVar8 < *(int *)(iVar3 + 0x38));
          }
          piVar6 = piVar6 + 3;
          local_c = local_c + 1;
          iVar7 = iVar7 + 1;
        } while (local_c < *(int *)(iVar3 + 0x3c));
      }
    } while (iVar9 < param_1[0x51]);
  }
  *(int *)(iVar1 + 0x7c) = iVar7;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  return;
}

