/* Static decompiler output; not original source. Address 0x006c2750 */

void FUN_006c2750(undefined4 param_1,undefined4 param_2,float param_3,float param_4,char param_5,
                 undefined4 param_6)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined1 local_10 [12];
  
  if ((param_3 == DAT_00c7b640) && (param_4 == DAT_00c7b644)) {
    pfVar1 = (float *)FUN_00813520(local_10,param_1,0x42c80000,0,0,0);
    param_3 = *pfVar1;
    param_4 = pfVar1[1];
  }
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    FUN_0074f690(*(undefined4 *)(DAT_00c71678 + 0x18304));
  }
  else {
    iVar6 = DAT_00c71678;
    fVar8 = param_3;
    if (*(int *)(DAT_00c71678 + 0x1830c) == 2) goto LAB_006c2838;
  }
  iVar6 = DAT_00c71678;
  fVar8 = param_3;
  iVar2 = FUN_0082d030(0xffffffff);
  if (((iVar2 == 0x1b) || (iVar2 == 0x1c)) && (0.1 < *(float *)(*(int *)(iVar6 + 0x18300) + 0x7240))
     ) {
    FUN_0055cef0(&param_3);
    return;
  }
LAB_006c2838:
  iVar6 = *(int *)(iVar6 + 0x18300);
  iVar7 = (int)((fVar8 - 40.0) / 40.0 + 0.5);
  iVar2 = (int)((param_4 - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar7) && (iVar7 < *(int *)(iVar6 + 0xc))) &&
      ((-1 < iVar2 &&
       ((iVar2 < *(int *)(iVar6 + 0x10) &&
        (uVar3 = *(int *)(iVar6 + 0xc) * iVar2 + iVar7, uVar3 < 0x1c0)))))) &&
     (*(int *)(iVar6 + 0x76c + uVar3 * 4) < 0x3b7)) {
    *(undefined4 *)(iVar6 + 0x76c + uVar3 * 4) = 900;
  }
  uVar4 = FUN_006eef60();
  uVar5 = 0x55;
  if (param_5 != '\0') {
    uVar5 = 0x5e;
  }
  uVar4 = FUN_006fe410(uVar5,0,param_1,&DAT_00c7b640,param_2,0,uVar4,0);
  iVar6 = __RTDynamicCast(uVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  *(undefined4 *)(iVar6 + 0xb64) = 6;
  *(float *)(iVar6 + 0x334) = param_3;
  *(float *)(iVar6 + 0x338) = param_4;
  *(undefined4 *)(iVar6 + 0xbbc) = 0xc1000000;
  fVar9 = (*(float *)(iVar6 + 0x334) - *(float *)(iVar6 + 0x33c)) * 0.04;
  *(undefined4 *)(iVar6 + 0x188) = 0;
  fVar8 = (param_4 - *(float *)(iVar6 + 0x340)) * 0.04;
  *(float *)(iVar6 + 0x360) = fVar9;
  *(float *)(iVar6 + 0xbb0) = fVar9;
  *(float *)(iVar6 + 0x364) = fVar8;
  *(float *)(iVar6 + 0xbb4) = fVar8;
  *(undefined4 *)(iVar6 + 0x350) = param_6;
  return;
}

