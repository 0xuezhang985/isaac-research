/* Static decompiler output; not original source. Address 0x0090ac70 */

int FUN_0090ac70(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  uint uVar6;
  int extraout_ECX;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_24;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    FUN_00a112c0(8,"[Frame %d] GetDeviceByPlayerEntity() given NULL player entity \n",in_ECX[3]);
    return 0;
  }
  piVar5 = (int *)*in_ECX;
  local_24 = 0;
  uVar2 = in_ECX[1] - (int)piVar5 >> 2;
  if (uVar2 != 0) {
    piVar1 = *(int **)(DAT_00c71678 + 0x1baa8);
    uVar11 = *(int *)(DAT_00c71678 + 0x1baac) - (int)piVar1 >> 2;
    do {
      iVar7 = *piVar5;
      uVar6 = 0;
      iVar9 = *(int *)(iVar7 + 0xc);
      piVar3 = piVar1;
      if (uVar11 != 0) {
        do {
          iVar10 = *piVar3;
          if (*(int *)(iVar10 + 0x1618) == iVar9) goto LAB_0090ad07;
          uVar6 = uVar6 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar6 < uVar11);
      }
      iVar10 = 0;
LAB_0090ad07:
      iVar4 = FUN_00417800();
      if ((iVar10 == iVar4) || (iVar9 == *(int *)(extraout_ECX + 0x1618))) {
        return iVar7;
      }
      local_24 = local_24 + 1;
      piVar5 = piVar5 + 1;
    } while (local_24 < uVar2);
  }
  FUN_00a112c0(8,
               "[Frame %d] GetDeviceByPlayerEntity() cannot find device for the given player entity \n "
               ,in_ECX[3]);
  FUN_00a112c0(8,"----------------------------------------------------------- \n ");
  FUN_00a112c0(8,"playerEntity PlayerType: %d, Device ID: %d \n ",*(undefined4 *)(param_1 + 0x13c0),
               *(undefined4 *)(param_1 + 0x1618));
  FUN_00a112c0(8,"Device List: \n ",in_ECX[3]);
  iVar7 = *in_ECX;
  uVar2 = 0;
  if (in_ECX[1] - iVar7 >> 2 == 0) {
LAB_0090ae59:
    FUN_00a112c0(8,"----------------------------------------------------------- \n");
    return 0;
  }
LAB_0090ada1:
  iVar7 = *(int *)(iVar7 + uVar2 * 4);
  if (*(int *)(iVar7 + 0x378) == 0) {
    uVar8 = 0xdeadbeef;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x378) + 0xc);
  }
  iVar9 = *(int *)(iVar7 + 0x374);
  if (iVar9 == 0) {
    uStack_c = 0;
    local_10 = 0;
  }
  else {
    local_10 = *(undefined4 *)(iVar9 + 8);
    uStack_c = *(undefined4 *)(iVar9 + 0xc);
  }
  FUN_00a112c0(8," - UserID(%llu), DeviceID(%d), SourceDeviceID(%d) \n ",local_10,uStack_c,
               *(undefined4 *)(iVar7 + 0xc),uVar8);
  uVar11 = 0;
  iVar7 = *(int *)(*(int *)(*in_ECX + uVar2 * 4) + 0xc);
  piVar5 = *(int **)(DAT_00c71678 + 0x1baa8);
  uVar6 = *(int *)(DAT_00c71678 + 0x1baac) - (int)piVar5 >> 2;
  if (uVar6 != 0) {
    do {
      if (*(int *)(piVar5[uVar11] + 0x1618) == iVar7) {
        if (piVar5[uVar11] != 0) {
          uVar11 = 0;
          goto LAB_0090ae80;
        }
        break;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar6);
  }
  FUN_00a112c0(8," - Device is not associated with a player entity!!! \n ");
  goto LAB_0090ae42;
  while( true ) {
    uVar11 = uVar11 + 1;
    piVar5 = piVar5 + 1;
    if (uVar6 <= uVar11) break;
LAB_0090ae80:
    iVar9 = *piVar5;
    if (*(int *)(iVar9 + 0x1618) == iVar7) goto LAB_0090ae94;
  }
  iVar9 = 0;
LAB_0090ae94:
  FUN_00a112c0(8," - Device\'s Player Type: %d \n ",*(undefined4 *)(iVar9 + 0x13c0));
LAB_0090ae42:
  uVar2 = uVar2 + 1;
  iVar7 = *in_ECX;
  if ((uint)(in_ECX[1] - iVar7 >> 2) <= uVar2) goto LAB_0090ae59;
  goto LAB_0090ada1;
}

