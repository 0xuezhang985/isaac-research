/* Static decompiler output; not original source. Address 0x0063b070 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_0063b070(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  float fVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTStack_b8;
  TypeDescriptor *pTStack_b4;
  void *pvStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  float local_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float local_90 [2];
  undefined1 auStack_88 [16];
  undefined1 local_78 [12];
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  void *pvStack_44;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_90;
  uStack_9c = 0x63b0a9;
  uVar1 = FUN_006eef60();
  uStack_9c = 0;
  fStack_a0 = (float)((uVar1 & 1) * 2 + -1);
  local_a4 = 1.0;
  puStack_ac = local_78;
  uStack_a8 = 4;
  pvStack_b0 = (void *)0x63b0cc;
  FUN_007bf6c0();
  pvStack_b0 = (void *)0x63b0d1;
  uVar2 = FUN_006eef60();
  local_a4 = local_a4 * 0.017453292;
  pvStack_b0 = (void *)0x63b0ec;
  FUN_0041d540();
  pvStack_b0 = (void *)0x63b10b;
  fVar4 = local_a4;
  FUN_0041d520();
  pvStack_b0 = (void *)0x0;
  local_90[0] = fVar4 * fStack_a0 + *(float *)(in_ECX + 0x340);
  pTStack_b8 = (TypeDescriptor *)0x1;
  pTStack_b4 = (TypeDescriptor *)uVar2;
  uVar2 = FUN_006fe410(8,0,&stack0xffffff6c,&DAT_00c7b640,in_ECX);
  pvStack_b0 = (void *)0x0;
  pTStack_b4 = &IsaacRepentancePlus::Entity_Knife::RTTI_Type_Descriptor;
  pTStack_b8 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  piVar3 = (int *)__RTDynamicCast(uVar2,0);
  piVar3[0xd3] = 0;
  piVar3[0xd4] = -0x3e000000;
  pvStack_b0 = pvStack_44;
  pTStack_b4 = (TypeDescriptor *)0x63b17d;
  (**(code **)(*piVar3 + 0x40))();
  pTStack_b4 = (TypeDescriptor *)0x1;
  pTStack_b8 = (TypeDescriptor *)0x0;
  pTVar6 = (TypeDescriptor *)0xff;
  (**(code **)(*piVar3 + 0x3c))(auStack_88,0xffffffff,0xff);
  pTVar5 = (TypeDescriptor *)(piVar3 + 0xef);
  if (piVar3[0xef] != 0) {
    pTStack_b8 = pTVar5;
    FUN_004cf210(&pTStack_b8);
  }
  pTVar5->pVFTable = pvStack_b0;
  FUN_004cdcf0(pTVar5);
  piVar3[0x104] = iStack_6c;
  piVar3[0x105] = iStack_68;
  piVar3[0x106] = iStack_64;
  piVar3[0x107] = iStack_60;
  pTVar5 = pTVar6;
  FUN_0041d540();
  pTStack_b8 = pTVar6;
  FUN_0041d520();
  pTStack_b4 = pTVar5;
  FUN_00961320(pTStack_b8,pTVar5,pvStack_b0);
  piVar3[0x132] = 0x3d4ccccd;
  (**(code **)(*piVar3 + 0xc))();
  return piVar3;
}

