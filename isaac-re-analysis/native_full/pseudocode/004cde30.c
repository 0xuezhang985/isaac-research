/* Static decompiler output; not original source. Address 0x004cde30 */

void FUN_004cde30(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar9 = *(int *)(in_ECX + 0x3c0);
  if (iVar9 == 0) {
    *(undefined4 *)(in_ECX + 0x3f0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x3f0) = *(undefined4 *)(iVar9 + 0x3f0);
    *(undefined4 *)(in_ECX + 0x3f4) = *(undefined4 *)(iVar9 + 0x3f4);
    *(undefined4 *)(in_ECX + 0x3f8) = *(undefined4 *)(iVar9 + 0x3f8);
    if (0 < *(int *)(in_ECX + 0x3f0)) goto LAB_004cde91;
  }
  FUN_004ce120(0);
  FUN_004ce6d0();
LAB_004cde91:
  iVar9 = *(int *)(in_ECX + 0x3c0);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x33c) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(iVar9 + 0x340) = *(undefined4 *)(in_ECX + 0x340);
    iVar9 = *(int *)(in_ECX + 0x3c0);
    *(undefined4 *)(iVar9 + 0x360) = *(undefined4 *)(in_ECX + 0x360);
    *(undefined4 *)(iVar9 + 0x364) = *(undefined4 *)(in_ECX + 0x364);
    *(undefined4 *)(*(int *)(in_ECX + 0x3c0) + 0x36c) = *(undefined4 *)(in_ECX + 0x36c);
  }
  if (*(int *)(in_ECX + 0x2c) == 10) {
    uVar11 = 0;
    piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
    iVar9 = DAT_00c71678;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 != 0) {
      do {
        iVar10 = piVar7[1];
        if (iVar10 - *piVar7 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar10 = piVar7[1];
          iVar9 = DAT_00c71678;
        }
        piVar7 = (int *)*piVar7;
        if (uVar11 < (uint)(iVar10 - (int)piVar7 >> 2)) {
          piVar7 = piVar7 + uVar11;
        }
        iVar10 = *piVar7;
        if (*(int *)(iVar10 + 0x3d4) == in_ECX) {
          fVar1 = *(float *)(in_ECX + 0x340);
          *(float *)(iVar10 + 0x33c) = *(float *)(iVar10 + 0x2088) + *(float *)(in_ECX + 0x33c);
          *(float *)(iVar10 + 0x340) = *(float *)(iVar10 + 0x208c) + fVar1;
          *(undefined4 *)(iVar10 + 0x360) = *(undefined4 *)(in_ECX + 0x360);
          *(undefined4 *)(iVar10 + 0x364) = *(undefined4 *)(in_ECX + 0x364);
          *(undefined4 *)(iVar10 + 0x36c) = *(undefined4 *)(in_ECX + 0x36c);
        }
        piVar7 = (int *)(iVar9 + 0x1baa8);
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(*(int *)(iVar9 + 0x1baac) - *piVar7 >> 2));
    }
    iVar9 = *(int *)(iVar9 + 0x18300);
    iVar10 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
    if ((((-1 < iVar10) && (iVar10 < *(int *)(iVar9 + 0xc))) &&
        (iVar8 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5), -1 < iVar8)) &&
       ((iVar8 < *(int *)(iVar9 + 0x10) &&
        (uVar11 = *(int *)(iVar9 + 0xc) * iVar8 + iVar10, uVar11 < 0x1c0)))) {
      iVar10 = *(int *)(iVar9 + 0x76c + uVar11 * 4);
      iVar8 = iVar10 % 1000;
      if (iVar8 < 900) {
        *(int *)(iVar9 + 0x76c + uVar11 * 4) = (iVar10 - iVar8) + 900;
      }
    }
  }
  uVar2 = *(undefined4 *)(in_ECX + 0x33c);
  uVar3 = *(undefined4 *)(in_ECX + 0x340);
  uVar4 = *(undefined4 *)(in_ECX + 0x360);
  uVar5 = *(undefined4 *)(in_ECX + 0x364);
  uVar6 = *(undefined4 *)(in_ECX + 0x36c);
  FUN_006ae820();
  *(undefined4 *)(in_ECX + 0x33c) = uVar2;
  *(undefined4 *)(in_ECX + 0x340) = uVar3;
  *(undefined4 *)(in_ECX + 0x360) = uVar4;
  *(undefined4 *)(in_ECX + 0x364) = uVar5;
  *(undefined4 *)(in_ECX + 0x36c) = uVar6;
  return;
}

