/* Static decompiler output; not original source. Address 0x007cb230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_007cb230(int *param_1,undefined4 param_2,int param_3,int param_4,float param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  int unaff_ESI;
  int iVar5;
  bool bVar6;
  float fVar7;
  int *piStack_b0;
  undefined1 *puStack_ac;
  int iStack_a8;
  TypeDescriptor *local_a4;
  TypeDescriptor *pTStack_a0;
  int iStack_9c;
  undefined1 auStack_90 [4];
  float local_8c;
  int local_88;
  int *local_84;
  undefined4 local_7c;
  undefined1 local_78 [16];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  float fStack_50;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_90;
  local_84 = param_1;
  iVar5 = in_ECX;
  if (param_4 != 0) {
    iVar5 = param_4;
  }
  local_7c = param_2;
  iStack_9c = 0x7cb274;
  fVar7 = param_5;
  FUN_00435a50();
  local_8c = fVar7;
  if (*(int *)(iVar5 + 0x28) == 3) {
    local_8c = fVar7 * 0.5;
  }
  iStack_9c = 0;
  pTStack_a0 = (TypeDescriptor *)0x76;
  local_88 = 2;
  local_a4 = (TypeDescriptor *)0x7cb2a1;
  cVar1 = FUN_007706e0();
  if ((cVar1 != '\0') || (iVar2 = *(int *)(in_ECX + 0x13c0), iVar2 == 7)) {
    iVar2 = *(int *)(in_ECX + 0x13c0);
    local_88 = 1;
  }
  if (iVar2 == 0x1c) {
    iStack_9c = 0;
    pTStack_a0 = (TypeDescriptor *)0x76;
    local_a4 = (TypeDescriptor *)0x7cb2ce;
    cVar1 = FUN_007706e0();
    if (cVar1 == '\0') {
      local_8c = local_8c * 0.5;
      local_88 = 1;
    }
  }
  iStack_9c = 0;
  pTStack_a0 = (TypeDescriptor *)0x76;
  local_a4 = (TypeDescriptor *)0x7cb2f9;
  iVar2 = FUN_00770ca0();
  if (1 < iVar2) {
    local_8c = local_8c + local_8c;
  }
  if ((1.5 < local_8c) && (local_88 == 1)) {
    local_8c = local_8c * 0.5;
    local_88 = 0xb;
  }
  iStack_9c = 0;
  pTStack_a0 = (TypeDescriptor *)0x44;
  local_a4 = (TypeDescriptor *)0x7cb33f;
  cVar1 = FUN_007706e0();
  if ((cVar1 != '\0') && (bVar6 = local_88 == 0xb, local_88 = 9, bVar6)) {
    local_88 = 0xe;
  }
  iStack_9c = 0x7cb35e;
  pTStack_a0 = (TypeDescriptor *)FUN_006eef60();
  iStack_9c = 0;
  local_a4 = (TypeDescriptor *)0x2;
  puStack_ac = (undefined1 *)local_7c;
  piStack_b0 = local_84;
  iStack_a8 = iVar5;
  puStack_ac = (undefined1 *)FUN_006fe410(7,local_88);
  iStack_9c = 0;
  pTStack_a0 = &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor;
  local_a4 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  iStack_a8 = 0;
  piStack_b0 = (int *)0x7cb391;
  piVar3 = (int *)__RTDynamicCast();
  iStack_9c = 0x7cb39b;
  uVar4 = FUN_006eef60();
  pTStack_a0 = (TypeDescriptor *)((uVar4 & 1) * 2 + -1);
  puStack_ac = local_78;
  local_a4 = (TypeDescriptor *)0x3f800000;
  iStack_a8 = 3;
  piStack_b0 = (int *)0x7cb3bf;
  iStack_9c = iVar5;
  FUN_007bf6c0();
  piVar3[0xd3] = 0;
  piVar3[0xd4] = -0x3e600000;
  if (piVar3[0xef] != 0) {
    piStack_b0 = (int *)&stack0xffffff68;
    FUN_004cf210();
  }
  piStack_b0 = piVar3 + 0xef;
  *piStack_b0 = iVar5;
  if (iVar5 != 0) {
    FUN_004cdcf0();
  }
  piStack_b0 = (int *)0x1;
  iVar2 = 0xff;
  piVar3[0xd6] = 0x453b8000;
  (**(code **)(*piVar3 + 0x3c))(unaff_ESI + 0x14c4,0xffffffff,0xff,0);
  piVar3[0x10a] = iStack_68;
  piVar3[0x10b] = iStack_64;
  piVar3[0x10c] = iStack_60;
  piVar3[0x10d] = iStack_5c;
  (**(code **)(*piVar3 + 0x40))(uStack_58);
  piVar3[0x138] = iVar2;
  FUN_0097fc10();
  piVar3[0x12f] = param_3;
  if (piVar3[0xf2] != 0) {
    piStack_b0 = piVar3 + 0xf2;
    FUN_004cf210(&piStack_b0);
  }
  piVar3[0xf2] = iVar5;
  if (iVar5 != 0) {
    FUN_004cdcf0(piVar3 + 0xf2);
  }
  *(undefined1 *)((int)piVar3 + 0x517) = 1;
  piVar3[0xdf] = (int)(fStack_50 * (float)piVar3[0xdf]);
  piVar3[0x147] = (int)param_5;
  return piVar3;
}

