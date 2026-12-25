/* Static decompiler output; not original source. Address 0x00820910 */

void FUN_00820910(float *param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 4) + 0x44);
  *puVar1 = *puVar1 | 0x4000;
  uVar3 = FUN_006eef60();
  if (param_2 == 0) {
    param_2 = FUN_00417870(0);
  }
  piVar4 = (int *)FUN_006fe410(1000,0x7f,param_1,&DAT_00c7b640,param_2,0,uVar3,0);
  if ((*param_1 == DAT_00c7b640) && (param_1[1] == DAT_00c7b644)) {
    iVar5 = FUN_00417870(0);
    fVar2 = *(float *)(iVar5 + 0x33c);
    fVar8 = fVar2 - ((*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) * 0.5 +
                    *(float *)(in_ECX + 0x14));
    fVar7 = *(float *)(iVar5 + 0x340) -
            ((*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x18)) * 0.5 +
            *(float *)(in_ECX + 0x18));
    fVar6 = fVar7 * fVar7 + fVar8 * fVar8;
    FUN_00435a50();
    if (0.0 < fVar6) {
      fVar8 = fVar8 * (200.0 / fVar6);
      fVar7 = fVar7 * (200.0 / fVar6);
    }
    piVar4[0xce] = (int)(fVar7 + *(float *)(iVar5 + 0x340));
    piVar4[0xcd] = (int)(fVar2 + fVar8);
    (**(code **)(*piVar4 + 0xc))();
    return;
  }
  fVar2 = param_1[1];
  piVar4[0xcd] = (int)*param_1;
  piVar4[0xce] = (int)fVar2;
  (**(code **)(*piVar4 + 0xc))();
  return;
}

