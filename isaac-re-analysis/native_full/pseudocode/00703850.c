/* Static decompiler output; not original source. Address 0x00703850 */

int FUN_00703850(float *param_1,float param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int local_20;
  int local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc34d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0043eca0(in_ECX + 0x1baa8);
  local_8 = 0;
  uVar4 = local_1c - local_20 >> 2;
  uVar6 = uVar4;
  uVar2 = uVar4;
  while (uVar2 = uVar2 - 1, 0 < (int)uVar2) {
    if (uVar6 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_006eef60(uVar3);
      uVar5 = uVar5 % uVar6;
    }
    uVar1 = *(undefined4 *)(local_20 + uVar2 * 4);
    uVar6 = uVar6 - 1;
    *(undefined4 *)(local_20 + uVar2 * 4) = *(undefined4 *)(local_20 + uVar5 * 4);
    *(undefined4 *)(local_20 + uVar5 * 4) = uVar1;
  }
  uVar6 = 0;
  if (uVar4 != 0) {
    do {
      iVar7 = *(int *)(local_20 + uVar6 * 4);
      fVar8 = param_1[1] - *(float *)(iVar7 + 0x340);
      fVar9 = *param_1 - *(float *)(iVar7 + 0x33c);
      if (fVar8 * fVar8 + fVar9 * fVar9 < param_2 * param_2) goto LAB_00703922;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  iVar7 = *(int *)(local_1c + -4);
LAB_00703922:
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return iVar7;
}

