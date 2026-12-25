/* Static decompiler output; not original source. Address 0x00505d00 */

void FUN_00505d00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float local_88;
  float local_84;
  double local_80;
  undefined8 local_78;
  
  iVar8 = *(int *)(in_ECX + 0x3d4);
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
    *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 8;
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    cVar4 = FUN_0040a5d0("Rotate",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    if (iVar8 == 0) {
      iVar8 = *(int *)(DAT_00c71678 + 0x18300);
      iVar10 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
      if (((((-1 < iVar10) && (iVar10 < *(int *)(iVar8 + 0xc))) &&
           (iVar5 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5), -1 < iVar5)) &&
          ((iVar5 < *(int *)(iVar8 + 0x10) &&
           (uVar6 = iVar5 * *(int *)(iVar8 + 0xc) + iVar10, uVar6 < 0x1c0)))) &&
         (*(int *)(iVar8 + 0x76c + uVar6 * 4) < 0x3b7)) {
        *(undefined4 *)(iVar8 + 0x76c + uVar6 * 4) = 0x3b6;
      }
    }
    puVar7 = (undefined4 *)FUN_00407170();
    if ((undefined4 *)(in_ECX + 0x1e4) != puVar7) {
      uVar1 = puVar7[1];
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      *(undefined4 *)(in_ECX + 0x1e4) = *puVar7;
      *(undefined4 *)(in_ECX + 0x1e8) = uVar1;
      *(undefined4 *)(in_ECX + 0x1ec) = uVar2;
      *(undefined4 *)(in_ECX + 0x1f0) = uVar3;
      uVar1 = puVar7[5];
      uVar2 = puVar7[6];
      uVar3 = puVar7[7];
      *(undefined4 *)(in_ECX + 500) = puVar7[4];
      *(undefined4 *)(in_ECX + 0x1f8) = uVar1;
      *(undefined4 *)(in_ECX + 0x1fc) = uVar2;
      *(undefined4 *)(in_ECX + 0x200) = uVar3;
      *(undefined8 *)(in_ECX + 0x204) = *(undefined8 *)(puVar7 + 8);
      *(undefined4 *)(in_ECX + 0x20c) = puVar7[10];
    }
    *(undefined4 *)(in_ECX + 500) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1f8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
    return;
  }
  if ((*(char *)(in_ECX + 0x173) != '\0') && (iVar8 == 0)) {
    iVar8 = *(int *)(DAT_00c71678 + 0x18300);
    uVar6 = FUN_00812c90();
    if ((uVar6 < 0x1c0) && (*(int *)(iVar8 + 0x76c + uVar6 * 4) < 0x3b7)) {
      *(undefined4 *)(iVar8 + 0x76c + uVar6 * 4) = 900;
    }
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  if (*(int *)(in_ECX + 0xb64) != 4) {
    if (*(int *)(in_ECX + 0xb64) != 3) {
      return;
    }
    iVar8 = FUN_0040a780();
    if (iVar8 != 0) {
      return;
    }
LAB_005062ff:
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    return;
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')) {
    cVar4 = FUN_0040a5d0("Rotate",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    iVar8 = FUN_006d6c20();
    if (iVar8 < 1) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      goto LAB_005062ff;
    }
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    fVar12 = *(float *)(in_ECX + 0xbb0) + 2.0;
  }
  else {
    FUN_006d85a0();
    if ((local_88 == DAT_00c7b640) && (local_84 == DAT_00c7b644)) {
      fVar12 = *(float *)(in_ECX + 0xbb0);
      goto LAB_00506056;
    }
    FUN_00499d60();
    floor((double)(local_84 * 57.295776 * 0.5));
    fVar12 = *(float *)(in_ECX + 0xbb0);
    FUN_00682a50();
    *(float *)(in_ECX + 0xbb0) = fVar12;
    if (0.0 <= fVar12) goto LAB_00506056;
    fVar12 = fVar12 + 360.0;
  }
  *(float *)(in_ECX + 0xbb0) = fVar12;
LAB_00506056:
  if (360.0 < fVar12) {
    fVar12 = fVar12 - 360.0;
    *(float *)(in_ECX + 0xbb0) = fVar12;
  }
  fVar12 = fVar12 * 0.017453292;
  fVar13 = fVar12;
  FUN_0041d520();
  local_80 = (double)fVar13;
  FUN_0041d540();
  local_78 = (double)(fVar12 * 0.5);
  fVar11 = (float10)_CIatan2();
  local_78 = (double)fVar11;
  if ((*(int *)(in_ECX + 0x7c) == 0) || (FUN_00408e00(), *(int *)(in_ECX + 0x7c) == 0)) {
    iVar8 = -1;
  }
  else {
    dVar14 = floor((double)*(float *)(in_ECX + 0x88));
    iVar8 = (int)dVar14;
  }
  if (*(int *)(in_ECX + 0x3c0) == 0) {
    uVar6 = FUN_006eef60();
    if (uVar6 % 3 == 0) {
      local_80 = -134217728.0;
      fVar13 = ((float)((iVar8 + 1) / 3) * 30.0 + 180.0) * 0.017453292 - 1.5707964;
      fVar12 = fVar13;
      FUN_0041d540();
      local_78 = (double)CONCAT44(local_78._4_4_,fVar12 * 20.0 + *(float *)(in_ECX + 0x33c));
      FUN_0041d520();
      local_78 = (double)CONCAT44(fVar13 * 14.0 + *(float *)(in_ECX + 0x340),(undefined4)local_78);
      piVar9 = (int *)FUN_0096f310(2,&local_78,(float)fVar11 * 57.295776 + 90.0,2,&local_80);
      if (*(int *)(in_ECX + 0x3c0) != 0) {
        FUN_004cf210();
      }
      *(int *)(in_ECX + 0x3c0) = (int)piVar9;
      if (piVar9 != (int *)0x0) {
        FUN_004cdcf0();
      }
      piVar9[0x61] = 6;
      *(undefined1 *)(piVar9 + 0x146) = 1;
      (**(code **)(*piVar9 + 0xc))();
    }
  }
  else {
    iVar8 = __RTDynamicCast(*(int *)(in_ECX + 0x3c0),0,
                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
    fVar12 = (float)fVar11 * 57.295776 + 90.0;
    *(undefined4 *)(iVar8 + 0x420) = *(undefined4 *)(iVar8 + 0x41c);
    *(float *)(iVar8 + 0x418) = fVar12;
    *(float *)(iVar8 + 0x41c) = fVar12;
    *(float *)(iVar8 + 0xec) = fVar12 - 90.0;
  }
  iVar8 = FUN_006d6c20();
  if (0 < iVar8) {
    return;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  FUN_006d6ba0(0xd4,0x3f000000,2,0,0x3f800000);
  return;
}

