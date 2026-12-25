/* Static decompiler output; not original source. Address 0x007ae030 */

int * FUN_007ae030(int param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  float fVar10;
  int *local_18;
  int local_14 [4];
  
  local_14[0] = in_ECX;
  uVar5 = FUN_006eef60();
  uVar5 = FUN_006fe410(8,param_2,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5,0);
  piVar6 = (int *)__RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Knife::RTTI_Type_Descriptor,0);
  piVar1 = piVar6 + 0xef;
  if (piVar6[0xef] != 0) {
    local_18 = piVar1;
    FUN_004cf210(&local_18);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar1);
  }
  fVar9 = 0.0;
  fVar8 = -10.0;
  if (*(char *)(local_14[0] + 0x1570) != '\0') {
    pfVar7 = (float *)FUN_00782630(local_14);
    fVar9 = *pfVar7 / 0.65 + 0.0;
    fVar8 = pfVar7[1] / 0.65 - 10.0;
  }
  fVar10 = 1.4013e-45;
  piVar6[0xd3] = (int)fVar9;
  piVar6[0xd4] = (int)fVar8;
  (**(code **)(*piVar6 + 0x3c))(local_14[0] + 0x1498,0xffffffff,0xff,0);
  iVar2 = *(int *)(local_14[0] + 0x148c);
  iVar3 = *(int *)(local_14[0] + 0x1490);
  iVar4 = *(int *)(local_14[0] + 0x1494);
  piVar6[0x104] = *(int *)(local_14[0] + 0x1488);
  piVar6[0x105] = iVar2;
  piVar6[0x106] = iVar3;
  piVar6[0x107] = iVar4;
  (**(code **)(*piVar6 + 0x40))(*(undefined4 *)(local_14[0] + 0x1470));
  if (360.0 < ABS(fVar10)) {
    FUN_00499d20();
  }
  if (fVar10 <= 180.0) {
    if (fVar10 < -180.0) {
      fVar10 = fVar10 + 360.0;
    }
  }
  else {
    fVar10 = fVar10 - 360.0;
  }
  piVar6[0x10f] = (int)fVar10;
  if (param_3 != '\0') {
    piVar6[0x5a] = piVar6[0x5a] | 0x200000;
    piVar6[0x5b] = piVar6[0x5b];
  }
  return piVar6;
}

