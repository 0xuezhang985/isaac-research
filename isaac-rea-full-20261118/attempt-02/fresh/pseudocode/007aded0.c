/* Static decompiler output; not original source. Address 0x007aded0 */

int * FUN_007aded0(int param_1,undefined4 param_2,float param_3,char param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  int *local_10;
  int local_c;
  
  local_c = in_ECX;
  uVar5 = FUN_006eef60();
  uVar5 = FUN_006fe410(8,param_2,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,param_5,uVar5,0);
  piVar6 = (int *)__RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Knife::RTTI_Type_Descriptor,0);
  piVar1 = piVar6 + 0xef;
  if (piVar6[0xef] != 0) {
    local_10 = piVar1;
    FUN_004cf210(&local_10);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar1);
  }
  piVar6[0xd3] = 0;
  piVar6[0xd4] = -0x3ee00000;
  (**(code **)(*piVar6 + 0x3c))(local_c + 0x1498,0xffffffff,0xff,0,1);
  iVar2 = *(int *)(local_c + 0x148c);
  iVar3 = *(int *)(local_c + 0x1490);
  iVar4 = *(int *)(local_c + 0x1494);
  piVar6[0x104] = *(int *)(local_c + 0x1488);
  piVar6[0x105] = iVar2;
  piVar6[0x106] = iVar3;
  piVar6[0x107] = iVar4;
  (**(code **)(*piVar6 + 0x40))(*(undefined4 *)(local_c + 0x1470));
  if (360.0 < ABS(param_3)) {
    FUN_00499d20();
  }
  if (param_3 <= 180.0) {
    if (param_3 < -180.0) {
      param_3 = param_3 + 360.0;
    }
  }
  else {
    param_3 = param_3 - 360.0;
  }
  piVar6[0x10f] = (int)param_3;
  if (param_4 != '\0') {
    piVar6[0x5a] = piVar6[0x5a] | 0x200000;
    piVar6[0x5b] = piVar6[0x5b];
  }
  return piVar6;
}

