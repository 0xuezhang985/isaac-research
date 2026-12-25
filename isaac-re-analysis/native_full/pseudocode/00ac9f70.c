/* Static decompiler output; not original source. Address 0x00ac9f70 */

undefined4 FUN_00ac9f70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int local_1c;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0x198);
  iVar2 = *(int *)(param_1 + 0x1ac);
  iVar3 = *(int *)(param_1 + 0x120);
  uVar8 = *(uint *)(iVar1 + 0x30);
  if (uVar8 < *(uint *)(iVar1 + 0x34)) {
    do {
      if ((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(iVar1 + 0x2c) == 0)) {
        iVar7 = *(int *)(param_1 + 0x198);
        cVar5 = (**(code **)(*(int *)(param_1 + 0x1a8) + 0xc))(param_1);
        if (cVar5 == '\0') {
          return 0;
        }
        (*(code *)**(undefined4 **)(param_1 + 0x1ac))(param_1);
        *(uint *)(iVar7 + 0x2c) = *(uint *)(param_1 + 0xfc) / *(uint *)(param_1 + 0x13c);
      }
      iVar7 = *(int *)(iVar1 + 0x28);
      iVar6 = (**(code **)(*(int *)(param_1 + 0x1a8) + 8))
                        (param_1,iVar1 + 0x38,uVar8,iVar7,*(int *)(param_1 + 0x13c) - iVar7);
      if (iVar6 != *(int *)(param_1 + 0x13c) - iVar7) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + iVar6;
        *(uint *)(iVar1 + 0x30) = uVar8;
        return 0;
      }
      if (*(int *)(param_1 + 0xfc) != 0) {
        *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + -1;
      }
      uVar8 = uVar8 + 1;
      *(undefined4 *)(iVar1 + 0x28) = 0;
    } while (uVar8 < *(uint *)(iVar1 + 0x34));
  }
  local_1c = 0;
  if (*(int *)(param_1 + 0x128) < 1) {
    iVar7 = *(int *)(param_1 + 0x80);
  }
  else {
    piVar9 = (int *)(param_1 + 300);
    do {
      iVar6 = *piVar9;
      iVar10 = 0;
      iVar4 = *(int *)(iVar6 + 4);
      local_14 = *(int *)(iVar6 + 0xc) * 4 + -4;
      while( true ) {
        iVar7 = *(int *)(param_1 + 0x80);
        if (iVar7 == iVar3 + -1) {
          iVar11 = *(int *)(iVar6 + 0x4c);
        }
        else {
          iVar11 = *(int *)(iVar6 + 0xc);
        }
        if (iVar11 <= iVar10) break;
        iVar11 = iVar10 * 4;
        iVar7 = *(int *)(iVar1 + 0x60 + iVar4 * 4);
        (**(code **)(iVar2 + 0x54 + iVar4 * 4))
                  (param_1,iVar4,*(undefined4 *)(*(int *)(iVar1 + 0x38 + iVar4 * 4) + iVar11),
                   *(undefined4 *)(local_14 + iVar7),*(undefined4 *)(iVar7 + iVar11),
                   *(undefined4 *)(iVar6 + 0x1c));
        (**(code **)(iVar2 + 0x7c))
                  (param_1,*(undefined4 *)(iVar11 + *(int *)(iVar1 + 0x60 + iVar4 * 4)),
                   *(undefined4 *)(*(int *)(param_2 + iVar4 * 4) + iVar11),
                   *(undefined4 *)(iVar6 + 0x1c));
        iVar10 = iVar10 + 1;
        local_14 = iVar11;
      }
      local_1c = local_1c + 1;
      piVar9 = piVar9 + 1;
    } while (local_1c < *(int *)(param_1 + 0x128));
  }
  *(uint *)(param_1 + 0x80) = iVar7 + 1U;
  if (iVar7 + 1U < *(uint *)(param_1 + 0x120)) {
    FUN_00ac9e50();
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x1a0) + 0xc))(param_1);
  return 4;
}

