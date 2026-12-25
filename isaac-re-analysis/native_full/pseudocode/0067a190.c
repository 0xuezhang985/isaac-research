/* Static decompiler output; not original source. Address 0x0067a190 */

int * FUN_0067a190(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  float fVar5;
  int *local_28 [2];
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (((iVar3 != 0x23) && (iVar3 != 0x25)) && (iVar3 != 0x26)) {
    iVar3 = 0x15;
  }
  uVar1 = FUN_006fe410(2,iVar3,in_ECX + 0x33c,in_ECX + 0x360,param_1,*(undefined4 *)(in_ECX + 0x30),
                       *(undefined4 *)(in_ECX + 0x3dc),0);
  piVar2 = (int *)__RTDynamicCast(uVar1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor,0);
  piVar4 = *(int **)(in_ECX + 0x410);
  piVar2[0x104] = (int)piVar4;
  local_28[0] = piVar4;
  FUN_00676020();
  iVar3 = DAT_00c71678;
  piVar2[0xd4] = (int)piVar4;
  if ((*(int *)(*(int *)(iVar3 + 0x18300) + 8) == 0x10) &&
     (piVar2[0xd4] = -0x3e700000, -5.1 < (float)local_28[0])) {
    piVar2[0x104] = -0x3f5ccccd;
  }
  piVar2[0x105] = *(int *)(in_ECX + 0x414);
  piVar2[0x106] = *(int *)(in_ECX + 0x418);
  piVar2[0x107] = *(int *)(in_ECX + 0x41c);
  piVar2[0x208] = *(int *)(in_ECX + 0x820);
  fVar5 = *(float *)(in_ECX + 0x420);
  if (fVar5 <= 0.01) {
    fVar5 = 0.01;
  }
  piVar2[0x109] = (int)fVar5;
  piVar2[0x108] = (int)fVar5;
  FUN_00677780();
  uStack_1c = ~DAT_00c34c54 & *(uint *)(in_ECX + 0x42c);
  local_20 = ~DAT_00c34c50 & *(uint *)(in_ECX + 0x428);
  uStack_14 = ~DAT_00c34c5c & *(uint *)(in_ECX + 0x434);
  uStack_18 = ~DAT_00c34c58 & *(uint *)(in_ECX + 0x430);
  FUN_00676150(local_20,uStack_1c,uStack_18,uStack_14);
  piVar2[0x10e] = *(int *)(in_ECX + 0x438);
  piVar2[0x114] = *(int *)(in_ECX + 0x450);
  (**(code **)(*piVar2 + 0x40))(*(undefined4 *)(in_ECX + 0x388));
  piVar2[0x116] = *(int *)(in_ECX + 0x458);
  piVar2[0x118] = *(int *)(in_ECX + 0x460);
  FUN_00679e80(*(undefined4 *)(in_ECX + 0x464));
  *(undefined1 *)(piVar2 + 0x11a) = *(undefined1 *)(in_ECX + 0x468);
  piVar2[0x10f] = *(int *)(in_ECX + 0x43c);
  piVar2[0x110] = *(int *)(in_ECX + 0x440);
  local_28[0] = *(int **)(in_ECX + 0x3bc);
  piVar4 = piVar2 + 0xef;
  if (*piVar4 != 0) {
    FUN_004cf210(&stack0xffffffd4);
  }
  *piVar4 = (int)local_28[0];
  if (local_28[0] != (int *)0x0) {
    FUN_004cdcf0(piVar4);
  }
  piVar4 = piVar2 + 0xf2;
  if (piVar2[0xf2] != 0) {
    local_28[0] = piVar4;
    FUN_004cf210(local_28);
  }
  *piVar4 = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar4);
  }
  return piVar2;
}

