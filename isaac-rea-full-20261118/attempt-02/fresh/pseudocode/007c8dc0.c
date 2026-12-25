/* Static decompiler output; not original source. Address 0x007c8dc0 */

int * FUN_007c8dc0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int *local_c [2];
  
  local_c[0] = (int *)0x1aa;
  FUN_00956780();
  FUN_0092dc30(local_c[0],0x3f800000,2,0,0x3f800000,0);
  uVar2 = FUN_006eef60();
  uVar2 = FUN_006fe410(7,1,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,3,uVar2,0);
  piVar3 = (int *)__RTDynamicCast(uVar2,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
  piVar1 = piVar3 + 0xef;
  piVar3[0xd3] = 0;
  piVar3[0xd4] = -0x3e600000;
  if (*piVar1 != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = in_ECX;
  if (in_ECX != 0) {
    FUN_004cdcf0(piVar1);
  }
  piVar3[0xd6] = 0x453b8000;
  uVar4 = ~(DAT_00c34b34 | DAT_00c34c44) & *(uint *)(in_ECX + 0x148c) | DAT_00c34894;
  uVar6 = ~(DAT_00c34b38 | DAT_00c34c48) & *(uint *)(in_ECX + 0x1490) | DAT_00c34898;
  uVar5 = ~(DAT_00c34b3c | DAT_00c34c4c) & *(uint *)(in_ECX + 0x1494) | DAT_00c3489c;
  piVar3[0x10a] = ~(DAT_00c34b30 | DAT_00c34c40) & *(uint *)(in_ECX + 0x1488) | DAT_00c34890;
  piVar3[0x10b] = uVar4;
  piVar3[0x10c] = uVar6;
  piVar3[0x10d] = uVar5;
  (**(code **)(*piVar3 + 0x40))(*(undefined4 *)(in_ECX + 0x1470));
  piVar3[0x116] = param_1;
  if (piVar3[0xf2] != 0) {
    FUN_004cf210(&stack0xfffffff0);
  }
  piVar3[0xf2] = in_ECX;
  FUN_004cdcf0(piVar3 + 0xf2);
  return piVar3;
}

