/* Static decompiler output; not original source. Address 0x006cb2e0 */

/* WARNING: Removing unreachable block (ram,0x006ccd5b) */
/* WARNING: Removing unreachable block (ram,0x006cb892) */
/* WARNING: Removing unreachable block (ram,0x006cbdb6) */
/* WARNING: Removing unreachable block (ram,0x006cc307) */
/* WARNING: Removing unreachable block (ram,0x006cc129) */
/* WARNING: Removing unreachable block (ram,0x006cbacd) */
/* WARNING: Removing unreachable block (ram,0x006cb68e) */
/* WARNING: Removing unreachable block (ram,0x006cc4df) */
/* WARNING: Removing unreachable block (ram,0x006ccd6d) */
/* WARNING: Removing unreachable block (ram,0x006ccd7d) */
/* WARNING: Removing unreachable block (ram,0x006ccd83) */
/* WARNING: Removing unreachable block (ram,0x006cbe83) */
/* WARNING: Removing unreachable block (ram,0x006cc39a) */
/* WARNING: Removing unreachable block (ram,0x006cc1b9) */
/* WARNING: Removing unreachable block (ram,0x006cbbb2) */
/* WARNING: Removing unreachable block (ram,0x006cc56f) */
/* WARNING: Removing unreachable block (ram,0x006cbf50) */
/* WARNING: Removing unreachable block (ram,0x006cc5ff) */
/* WARNING: Removing unreachable block (ram,0x006cc69f) */
/* WARNING: Removing unreachable block (ram,0x006cc73c) */
/* WARNING: Removing unreachable block (ram,0x006cc7cf) */
/* WARNING: Removing unreachable block (ram,0x006cb52f) */

undefined4 FUN_006cb2e0(float *param_1,float *param_2,int param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  float fVar8;
  float *pfVar9;
  float fVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  float *local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00afaafd;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pfVar9 = (float *)0x0;
  local_58 = (float *)0x0;
  local_14 = 0;
  local_24 = in_ECX;
  puVar5 = &stack0xfffffffc;
  switch(param_3) {
  case 0:
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    local_48 = *(float *)(param_4 + 0x60) + *param_1;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_48,param_2,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    pfVar9 = (float *)0x0;
    puVar5 = puStack_20;
    goto switchD_006cb33c_default;
  case 1:
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = *param_2 * 0.961 - param_2[1] * 0.276 * *(float *)(param_4 + 0x28);
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_44 = *param_2 * 0.276 * *(float *)(param_4 + 0x28) + param_2[1] * 0.961;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = param_2[1] * 0.276 * *(float *)(param_4 + 0x28) + *param_2 * 0.961;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = param_2[1] * 0.961 - *param_2 * 0.276 * *(float *)(param_4 + 0x28);
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    break;
  case 2:
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    iVar4 = local_24;
    uVar14 = 0;
    local_48 = *param_1 + *(float *)(param_4 + 0x60);
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_48,param_2,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = *param_2 * 0.961 * 0.9 - param_2[1] * 0.276 * 0.9 * *(float *)(param_4 + 0x28);
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = *param_2 * 0.276 * 0.9 * *(float *)(param_4 + 0x28) + param_2[1] * 0.961 * 0.9;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,iVar4,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    local_48 = param_2[1] * 0.276 * 0.9 * *(float *)(param_4 + 0x28) + *param_2 * 0.961 * 0.9;
    local_44 = param_2[1] * 0.961 * 0.9 - *param_2 * 0.276 * 0.9 * *(float *)(param_4 + 0x28);
    goto LAB_006cb713;
  case 3:
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    iVar4 = local_24;
    uVar14 = 0;
    local_48 = *(float *)(param_4 + 0x60) + *param_1;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_48,param_2,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = *param_2 * 0.914 - param_2[1] * 0.407 * *(float *)(param_4 + 0x28);
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = *param_2 * 0.407 * *(float *)(param_4 + 0x28) + param_2[1] * 0.914;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,iVar4,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    local_48 = param_2[1] * 0.407 * *(float *)(param_4 + 0x28) + *param_2 * 0.914;
    local_44 = param_2[1] * 0.914 - *param_2 * 0.407 * *(float *)(param_4 + 0x28);
    goto LAB_006cb8ff;
  case 4:
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    iVar4 = local_24;
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = *param_2 * 0.99 - param_2[1] * 0.139 * *(float *)(param_4 + 0x28);
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = *param_2 * 0.139 * *(float *)(param_4 + 0x28) + param_2[1] * 0.99;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = param_2[1] * 0.139 * *(float *)(param_4 + 0x28) + *param_2 * 0.99;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_44 = param_2[1] * 0.99 - *param_2 * 0.139 * *(float *)(param_4 + 0x28);
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,iVar4,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = *param_2 * 0.914 * 0.9 - param_2[1] * 0.407 * 0.9 * *(float *)(param_4 + 0x28);
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = *param_2 * 0.407 * 0.9 * *(float *)(param_4 + 0x28) + param_2[1] * 0.914 * 0.9;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = param_2[1] * 0.407 * 0.9 * *(float *)(param_4 + 0x28) + *param_2 * 0.914 * 0.9;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = param_2[1] * 0.914 * 0.9 - *param_2 * 0.407 * 0.9 * *(float *)(param_4 + 0x28);
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    break;
  case 5:
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    iVar4 = local_24;
    uVar14 = 0;
    local_48 = *(float *)(param_4 + 0x60) + *param_1;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_48,param_2,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = *param_2 * 0.978 - param_2[1] * 0.208 * *(float *)(param_4 + 0x28);
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = *param_2 * 0.208 * *(float *)(param_4 + 0x28) + param_2[1] * 0.978;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,iVar4,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = param_2[1] * 0.208 * *(float *)(param_4 + 0x28) + *param_2 * 0.978;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_44 = param_2[1] * 0.978 - *param_2 * 0.208 * *(float *)(param_4 + 0x28);
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = *param_2 * 0.914 - param_2[1] * 0.407 * *(float *)(param_4 + 0x28);
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = *param_2 * 0.407 * *(float *)(param_4 + 0x28) + param_2[1] * 0.914;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = param_2[1] * 0.407 * *(float *)(param_4 + 0x28) + *param_2 * 0.914;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = param_2[1] * 0.914 - *param_2 * 0.407 * *(float *)(param_4 + 0x28);
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    break;
  case 6:
    local_28 = *param_2;
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    iVar4 = local_24;
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = 0.0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    local_48 = -local_28;
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_44 = 0.0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    local_30 = local_48;
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,iVar4,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_48 = 0.0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    local_44 = local_30;
    local_48 = 0.0;
LAB_006cb8ff:
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    break;
  case 7:
    local_28 = *param_2 * 0.70710677;
    puStack_20 = &stack0xfffffffc;
    uVar7 = FUN_006eef60();
    iVar4 = local_24;
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = local_28;
    local_44 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_48 = -local_28;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    local_2c = local_48;
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,iVar4,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    local_48 = local_28;
    uVar11 = 0;
    local_44 = local_2c;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    local_48 = local_2c;
    local_44 = local_2c;
    goto LAB_006cb713;
  case 8:
    local_28 = *param_2;
    uVar7 = FUN_006eef60();
    iVar4 = local_24;
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_44 = 0.0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    local_48 = -local_28;
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_44 = 0.0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    local_30 = local_48;
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,iVar4,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_48 = 0.0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = local_30;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_48 = 0.0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    local_28 = local_28 * 0.70710677;
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_48 = local_28;
    local_44 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar11 = 0;
    local_44 = local_28;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    local_48 = -local_28;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    local_2c = local_48;
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    local_48 = local_28;
    uVar11 = 0;
    local_44 = local_2c;
    local_40 = *(float *)(param_4 + 0x60) + *param_1;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    FUN_0042c920(0,&local_34);
    uVar7 = FUN_006eef60();
    local_48 = local_2c;
    local_44 = local_48;
LAB_006cb713:
    uVar14 = 0;
    pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
    pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    local_40 = *param_1 + *(float *)(param_4 + 0x60);
    uVar11 = 0;
    local_3c = *(float *)(param_4 + 100) + param_1[1];
    uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_40,&local_48,local_24,0,uVar7);
    local_34 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    break;
  case 9:
    local_34 = *(float *)(param_4 + 0x18);
    local_30 = (float)(int)(param_2[1] + 0.5);
    local_3c = 6.2831855 / (float)(int)local_30;
    local_2c = *param_2;
    puStack_20 = &stack0xfffffffc;
    puVar5 = &stack0xfffffffc;
    if (0 < (int)local_30) {
      do {
        fVar8 = local_34 + local_3c;
        local_34 = fVar8;
        FUN_0041d540(uVar6);
        local_48 = fVar8 * local_2c;
        fVar8 = local_34;
        local_28 = local_48;
        FUN_0041d520();
        local_38 = *(float *)(param_4 + 0x70);
        local_44 = fVar8 * local_2c;
        if ((local_38 == DAT_00c7b640) && (*(float *)(param_4 + 0x74) == DAT_00c7b644)) {
LAB_006cc917:
          uVar7 = FUN_006eef60();
          uVar14 = 0;
          pTVar13 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
          pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          local_50 = *param_1 + *(float *)(param_4 + 0x60);
          uVar11 = 0;
          local_4c = *(float *)(param_4 + 100) + param_1[1];
          uVar7 = FUN_00428b20(9,*(undefined4 *)(param_4 + 0x94),&local_50,&local_48,local_24,0,
                               uVar7);
          local_38 = (float)__RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
          if (pfVar9 == (float *)0x0) {
            FUN_0042c920(0,&local_38);
            pfVar9 = local_58;
          }
          else {
            *pfVar9 = local_38;
            local_58 = pfVar9 + 1;
            pfVar9 = local_58;
          }
        }
        else {
          fVar10 = local_44 * local_44 + local_28 * local_28;
          FUN_00435a50();
          fVar8 = local_44;
          if (0.0 < fVar10) {
            local_28 = (1.0 / fVar10) * local_28;
            fVar8 = local_44 * (1.0 / fVar10);
          }
          fVar8 = fVar8 * *(float *)(param_4 + 0x74) + local_38 * local_28;
          if (*(float *)(param_4 + 0x78) <= fVar8 && fVar8 != *(float *)(param_4 + 0x78))
          goto LAB_006cc917;
        }
        local_30 = (float)((int)local_30 + -1);
      } while (local_30 != 0.0);
      local_30 = 0.0;
      puVar5 = puStack_20;
    }
  default:
    goto switchD_006cb33c_default;
  }
  local_58 = (float *)0x0;
  FUN_0042c920(0,&local_34);
  pfVar9 = local_58;
  puVar5 = puStack_20;
switchD_006cb33c_default:
  puStack_20 = puVar5;
  fVar8 = (float)((int)pfVar9 >> 2);
  local_34 = 0.0;
  local_2c = fVar8;
  if (fVar8 != 0.0) {
    do {
      if (*(int *)((int)local_34 * 4) == 0) {
        FUN_00a112c0(0x10,"Failed to spawn Projectile");
        fVar8 = local_2c;
      }
      local_34 = (float)((int)local_34 + 1);
    } while ((uint)local_34 < (uint)fVar8);
  }
  if ((((*(char *)(param_4 + 0x98) == '\0') && (param_3 != 6)) && (param_3 != 7)) &&
     ((param_3 != 8 && (param_3 != 9)))) {
    if (fVar8 != 0.0) {
      fVar10 = 0.0;
      do {
        *(undefined4 *)(*(int *)((int)fVar10 * 4) + 0x414) = 0xc0400000;
        piVar2 = (int *)((int)fVar10 * 4);
        fVar10 = (float)((int)fVar10 + 1);
        *(undefined4 *)(*piVar2 + 0x418) = 0x3dcccccd;
        pfVar9 = local_58;
      } while ((uint)fVar10 < (uint)fVar8);
    }
    if (((param_3 != 2) && (param_3 != 4)) && (param_3 != 5)) goto LAB_006ccaf9;
    if (fVar8 == 0.0) goto LAB_006ccd46;
    fVar10 = 0.0;
    do {
      iVar4 = *(int *)((int)fVar10 * 4);
      fVar10 = (float)((int)fVar10 + 1);
      *(float *)(iVar4 + 0x414) = *(float *)(iVar4 + 0x414) - 1.0;
      fVar3 = *(float *)(local_24 + 0x364);
      *(float *)(iVar4 + 0x360) =
           *(float *)(local_24 + 0x360) * 0.4 + *(float *)(iVar4 + 0x360) * 1.2;
      *(float *)(iVar4 + 0x364) = fVar3 * 0.4 + *(float *)(iVar4 + 0x364) * 1.2;
    } while ((uint)fVar10 < (uint)fVar8);
  }
  else {
LAB_006ccaf9:
    if (fVar8 == 0.0) goto LAB_006ccd46;
  }
  local_28 = 0.0;
  do {
    iVar4 = *(int *)((int)local_28 * 4);
    *(float *)(iVar4 + 0x410) = *(float *)(param_4 + 4) + *(float *)(iVar4 + 0x410);
    *(float *)(iVar4 + 0x414) = *(float *)(param_4 + 8) + *(float *)(iVar4 + 0x414);
    *(float *)(iVar4 + 0x418) = *(float *)(iVar4 + 0x418) + *(float *)(param_4 + 0xc);
    *(undefined4 *)(iVar4 + 0x420) = *(undefined4 *)(param_4 + 0x14);
    fVar8 = *(float *)(param_4 + 0x9c);
    if (fVar8 < 0.0) {
      if (*(float *)(param_4 + 0x14) <= 1.15) {
        fVar8 = 1.0;
      }
      else {
        fVar8 = 2.0;
      }
    }
    (**(code **)(**(int **)((int)local_28 * 4) + 0x40))(fVar8);
    iVar4 = *(int *)((int)local_28 * 4);
    fVar8 = *(float *)(param_4 + 0x10);
    *(float *)(iVar4 + 0x360) = *(float *)(iVar4 + 0x360) * *(float *)(param_4 + 0x10);
    *(float *)(iVar4 + 0x364) = *(float *)(iVar4 + 0x364) * fVar8;
    *(uint *)(iVar4 + 0x438) = *(uint *)(iVar4 + 0x438) | *(uint *)(param_4 + 0x58);
    *(uint *)(iVar4 + 0x43c) = *(uint *)(iVar4 + 0x43c) | *(uint *)(param_4 + 0x5c);
    (**(code **)(**(int **)((int)local_28 * 4) + 0x3c))(param_4 + 0x2c,0xffffffff,0xff,0,1);
    fVar10 = local_28;
    uVar7 = *(undefined4 *)(param_4 + 0x6c);
    iVar4 = *(int *)((int)local_28 * 4);
    *(undefined4 *)(iVar4 + 0x334) = *(undefined4 *)(param_4 + 0x68);
    *(undefined4 *)(iVar4 + 0x338) = uVar7;
    *(undefined4 *)(iVar4 + 0x424) = *(undefined4 *)(param_4 + 0x1c);
    *(undefined4 *)(*(int *)((int)local_28 * 4) + 0x428) = *(undefined4 *)(param_4 + 0x20);
    *(undefined4 *)(*(int *)((int)local_28 * 4) + 0x42c) = *(undefined4 *)(param_4 + 0x24);
    *(undefined4 *)(*(int *)((int)local_28 * 4) + 0x448) = *(undefined4 *)(param_4 + 0x7c);
    iVar4 = *(int *)((int)local_28 * 4);
    puVar1 = (uint *)(iVar4 + 0x450);
    *puVar1 = *puVar1 | *(uint *)(param_4 + 0x80);
    puVar1 = (uint *)(iVar4 + 0x454);
    *puVar1 = *puVar1 | *(uint *)(param_4 + 0x84);
    *(undefined4 *)(*(int *)((int)local_28 * 4) + 0x458) = *(undefined4 *)(param_4 + 0x88);
    *(undefined4 *)(*(int *)((int)local_28 * 4) + 0x45c) = *(undefined4 *)(param_4 + 0x8c);
    *(undefined1 *)(*(int *)((int)local_28 * 4) + 0x440) = *(undefined1 *)(param_4 + 0xa4);
    *(float *)(*(int *)((int)local_28 * 4) + 0x358) =
         *(float *)(param_4 + 0x90) - *(float *)(param_4 + 100);
    fVar8 = *(float *)((int)local_28 * 4);
    if ((*(float *)((int)fVar8 + 0x410) <= -50.0 && *(float *)((int)fVar8 + 0x410) != -50.0) &&
       ((*(uint *)((int)fVar8 + 0x438) & 0x20000) == 0)) {
      *(undefined4 *)(*(int *)((int)local_28 * 4) + 0x188) = 0;
      fVar8 = (float)*(int *)((int)local_28 * 4);
    }
    local_28 = fVar8;
    fVar10 = (float)((int)fVar10 + 1);
    *(undefined4 *)((int)local_28 + 0x470) = *(undefined4 *)(param_4 + 0xa0);
    local_28 = fVar10;
  } while ((uint)fVar10 < (uint)local_2c);
  fVar8 = 0.0;
  do {
    FUN_006cb2a0(*(undefined4 *)((int)fVar8 * 4));
    fVar8 = (float)((int)fVar8 + 1);
    pfVar9 = local_58;
  } while ((uint)fVar8 < (uint)local_2c);
LAB_006ccd46:
  uVar7 = uRam00000000;
  if (pfVar9 == (float *)0x0) {
    uVar7 = 0;
  }
  ExceptionList = local_1c;
  return uVar7;
}

