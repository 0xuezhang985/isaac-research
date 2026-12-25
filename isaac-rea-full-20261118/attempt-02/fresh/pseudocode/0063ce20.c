/* Static decompiler output; not original source. Address 0x0063ce20 */

void FUN_0063ce20(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  int in_ECX;
  int *piVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20 [2];
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  if ((-1 < *(int *)(in_ECX + 0xd58)) && (*(int *)(in_ECX + 0xd4c) < 1)) {
    FUN_0067f1d0();
    if (*(int *)(in_ECX + 0x30) == 99) {
      iVar1 = FUN_004360f0();
      piVar5 = (int *)((float)iVar1 * 0.15 + 1.2);
      local_20[0] = piVar5;
      FUN_0060dc40();
      fVar6 = ((float)piVar5 * 0.4 + 0.6) * (float)local_20[0];
      local_24 = fVar6;
      FUN_0060dc40();
      local_2c = (fVar6 * 0.25 + 0.75) * 0.7;
      uVar2 = FUN_006eef60();
      local_34 = *(float *)(in_ECX + 0x33c);
      local_30 = *(float *)(in_ECX + 0x340);
      uVar2 = FUN_006fe410(8,1,&local_34,&DAT_00c7b640,in_ECX,4,uVar2,0);
      piVar3 = (int *)__RTDynamicCast(uVar2,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Knife::RTTI_Type_Descriptor,0);
      piVar5 = piVar3 + 0xef;
      if (piVar3[0xef] != 0) {
        local_20[0] = piVar5;
        FUN_004cf210(local_20);
      }
      *piVar5 = in_ECX;
      FUN_004cdcf0(piVar5);
      piVar3[0xcd] = 0x41000000;
      piVar3[0xce] = 0;
      iVar1 = FUN_0067f170();
      fVar6 = *(float *)(iVar1 + 4);
      FUN_00499d60();
      piVar3[0xd3] = 0;
      piVar3[0xd4] = -0x3f000000;
      piVar3[0x10e] = (int)(fVar6 * 57.295776);
      (**(code **)(*piVar3 + 0x40))(local_24 + local_24);
      fVar6 = local_30 * DAT_00c3793c;
      piVar3[0x3a] = (int)(local_30 * DAT_00c37940);
      piVar3[0x39] = (int)fVar6;
      FUN_009680d0();
      (**(code **)(*piVar3 + 0xc))();
      *(undefined4 *)(in_ECX + 0xd4c) = 0x14;
      FUN_00956780();
      uVar8 = 0x3fc00000;
      uVar2 = 0x3f19999a;
      fVar6 = 3.53127e-43;
    }
    else {
      local_20[0] = (int *)(*(float *)(in_ECX + 0x360) * 0.5);
      local_34 = *(float *)(in_ECX + 0x364) * 0.5;
      local_2c = local_14;
      local_24 = local_18;
      fVar7 = local_14 * local_14 + local_18 * local_18;
      FUN_00435a50();
      fVar6 = local_2c;
      if (0.0 < fVar7) {
        local_24 = local_18 * (1.0 / fVar7);
        fVar6 = local_2c * (1.0 / fVar7);
      }
      local_24 = local_34 * fVar6 + (float)local_20[0] * local_24;
      piVar5 = local_20[0];
      if (local_24 < 0.0) {
        pfVar4 = (float *)FUN_00a10030(local_10);
        piVar5 = (int *)((float)local_20[0] - local_24 * *pfVar4);
        local_34 = local_34 - local_24 * pfVar4[1];
      }
      local_2c = local_18 * 9.0 + (float)piVar5;
      local_28 = local_14 * 9.0 + local_34;
      iVar1 = FUN_004360f0();
      piVar5 = (int *)((float)iVar1 * 0.15 + 1.2);
      local_20[0] = piVar5;
      FUN_0060dc40();
      piVar5 = (int *)(((float)piVar5 * 0.4 + 0.6) * (float)local_20[0]);
      local_20[0] = piVar5;
      FUN_0060dc40();
      local_24 = ((float)piVar5 * 0.25 + 0.75) * 0.5;
      uVar2 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(2,0,in_ECX + 0x33c,&local_2c,in_ECX,0,uVar2,0);
      (**(code **)(*piVar5 + 0x40))(local_20[0]);
      if (*(int *)(in_ECX + 0x184) == 5) {
        uVar2 = 0xc1600000;
      }
      else {
        uVar2 = 0xc1900000;
      }
      FUN_00675fc0(uVar2);
      fVar6 = local_28 * (float)piVar5[0x109];
      if (fVar6 <= 0.01) {
        fVar6 = 0.01;
      }
      piVar5[0x109] = (int)fVar6;
      piVar5[0x108] = (int)fVar6;
      FUN_00677780();
      FUN_00634000(piVar5);
      (**(code **)(*piVar5 + 0xc))();
      FUN_0064bb70(piVar5);
      *(undefined4 *)(in_ECX + 0xd4c) = 10;
      local_24 = 2.14399e-43;
      FUN_00956780();
      uVar8 = 0x3f800000;
      uVar2 = 0x3f800000;
      fVar6 = local_24;
    }
    FUN_0092dc30(fVar6,uVar2,2,0,uVar8,0);
  }
  if (0 < *(int *)(in_ECX + 0xd4c)) {
    *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
  }
  return;
}

