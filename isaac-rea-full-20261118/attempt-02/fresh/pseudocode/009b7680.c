/* Static decompiler output; not original source. Address 0x009b7680 */

void FUN_009b7680(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  int local_10 [3];
  
  local_10[0] = 0;
  local_10[1] = 0;
  FUN_009b2150(local_10,1);
  iVar3 = DAT_00c7169c;
  in_ECX[1] = 1;
  in_ECX[0x3eb] = 0;
  iVar7 = DAT_00c71678;
  if (*(int *)(iVar3 + 0x4b3d8) != *(int *)(iVar3 + 0x4b3dc)) {
    FUN_0090b070();
    iVar3 = FUN_004253d0();
    piVar5 = *(int **)(iVar7 + 0x1baa8);
    uVar4 = 0;
    uVar6 = *(int *)(iVar7 + 0x1baac) - (int)piVar5 >> 2;
    if (uVar6 != 0) {
      do {
        if (*piVar5 == iVar3) goto LAB_009b7713;
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar4 < uVar6);
    }
    uVar4 = 0xffffffff;
LAB_009b7713:
    in_ECX[0x3eb] = uVar4;
  }
  FUN_0092e300();
  FUN_006f4170();
  *in_ECX = 1;
  iVar7 = 0x140;
  in_ECX[2] = 2;
  if (in_ECX[1] != 1) {
    iVar7 = 0x2c;
  }
  cVar1 = FUN_0040a5d0("Appear",1);
  if (cVar1 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)((int)in_ECX + iVar7 + 0x44) = 1;
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar7 = FUN_00417870(in_ECX[0x3eb]);
  }
  else {
    iVar7 = FUN_0090b070();
    if (iVar7 == 0) goto LAB_009b77c7;
    FUN_0090b070();
    iVar7 = FUN_004253d0();
    if (iVar7 == 0) goto LAB_009b77c7;
  }
  in_ECX[0x3a4] = *(undefined4 *)(iVar7 + 0x13c0);
LAB_009b77c7:
  local_10[0] = 0x11;
  FUN_00956780();
  FUN_0092dc30(local_10[0],0x3f333333,2,0,0x3f800000,0);
  iVar7 = FUN_00417870(in_ECX[0x3eb]);
  fVar8 = *(float *)(iVar7 + 0x1568) * 4.5 - 2.0;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  if (7.0 <= fVar8) {
    fVar8 = 7.0;
  }
  in_ECX[3] = (int)fVar8;
  fVar8 = 30.0 / (*(float *)(iVar7 + 0x1460) + 1.0);
  FUN_004e4690();
  fVar8 = fVar8 * 2.120391 - 2.0;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  if (7.0 <= fVar8) {
    fVar8 = 7.0;
  }
  in_ECX[4] = (int)fVar8;
  fVar8 = *(float *)(iVar7 + 0x1470);
  FUN_004e4690();
  fVar8 = fVar8 * 2.231179 - 2.0;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  if (7.0 <= fVar8) {
    fVar8 = 7.0;
  }
  in_ECX[5] = (int)fVar8;
  fVar8 = (*(float *)(iVar7 + 0x1480) - 230.0) / 60.0 + 2.0;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  if (7.0 <= fVar8) {
    fVar8 = 7.0;
  }
  in_ECX[6] = (int)fVar8;
  fVar8 = *(float *)(iVar7 + 0x1464) * 5.0 - 2.5;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  if (7.0 <= fVar8) {
    fVar8 = 7.0;
  }
  in_ECX[7] = (int)fVar8;
  fVar8 = *(float *)(iVar7 + 0x156c) + 2.5;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  if (7.0 <= fVar8) {
    fVar8 = 7.0;
  }
  in_ECX[8] = (int)fVar8;
  local_10[0] = FUN_0040b430("Invite");
  if (local_10[0] != 0) {
    *(bool *)(local_10[0] + 0x74) =
         *(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc);
  }
  local_10[0] = FUN_0040b430(&DAT_00b79bb0);
  if (local_10[0] != 0) {
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
       ((uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2) < 2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(local_10[0] + 0x74) = uVar2;
  }
  iVar7 = FUN_0040b430("Blood");
  if (iVar7 != 0) {
    *(bool *)(iVar7 + 0x74) = *(int *)(DAT_00c71678 + 0x269c8) == 1;
  }
  in_ECX[9] = 0;
  return;
}

