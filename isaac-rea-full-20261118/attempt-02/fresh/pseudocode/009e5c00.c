/* Static decompiler output; not original source. Address 0x009e5c00 */

void FUN_009e5c00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  double dVar7;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  
  puVar1 = DAT_00c71678;
  if ((((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) >> 10 & 1) == 0) ||
      (*(char *)(in_ECX + 0x88) == '\0')) && (*(char *)(DAT_00c71678 + 0x19dd1) == '\0')) {
    fVar5 = *(float *)(param_1 + 900);
    FUN_004e4690();
    fVar5 = fVar5 * 5.0;
    dVar7 = ceil((double)fVar5);
    fVar6 = (float)dVar7 * *(float *)(param_1 + 0x404);
    if ((puVar1[0x9953] & 0x10000) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CONCAT31((int3)((puVar1[0x9953] & 0x10000) >> 8),1);
    }
    FUN_009e6940(*puVar1,puVar1[1],uVar3);
    fVar5 = fVar5 * fVar6;
    iVar2 = FUN_00708250();
    if ((0 < iVar2) && (0.0 < fVar5)) {
      fVar5 = fVar5 * 10.0;
      uVar3 = FUN_006eef60();
      local_48 = *(float *)(param_1 + 0x33c) - 0.0;
      local_44 = *(float *)(param_1 + 0x340) - 8.0;
      local_50 = 0;
      local_4c = 0xc0000000;
      piVar4 = (int *)FUN_006fe410(0x2329,2,&local_48,&local_50,0,0,uVar3,0);
      piVar4[0xcd] = (int)fVar5;
      piVar4[0xce] = 0;
      (**(code **)(*piVar4 + 0xc))();
    }
    *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + (int)fVar5;
  }
  return;
}

