/* Static decompiler output; not original source. Address 0x00790af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00790af0(float *param_1,float param_2,float param_3,uint param_4,void *param_5,
                  undefined4 param_6)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  void *in_ECX;
  TypeDescriptor *pTVar9;
  float unaff_EDI;
  float fVar10;
  TypeDescriptor *pTStack_c0;
  TypeDescriptor *pTStack_bc;
  float fStack_b8;
  undefined1 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  void *local_a4;
  undefined1 auStack_98 [4];
  float local_94;
  float fStack_90;
  float local_8c;
  undefined1 auStack_88 [4];
  float *local_84;
  undefined1 auStack_78 [32];
  undefined4 uStack_58;
  uint uStack_54;
  TypeDescriptor *pTStack_50;
  TypeDescriptor *pTStack_4c;
  uint uStack_48;
  float fStack_44;
  float fStack_3c;
  float fStack_30;
  uint local_c;
  
  pvVar1 = param_5;
  local_c = DAT_00bf93b4 ^ (uint)auStack_98;
  local_84 = param_1;
  if ((*(int *)((int)in_ECX + 0x2c) == 1) && (*(int *)((int)in_ECX + 0x1aec) == 0x10)) {
    local_a4 = (void *)0x790b2c;
    uVar3 = FUN_006eef60();
    fStack_a8 = (float)(uVar3 % 3);
    if (fStack_a8 == 0.0) {
      local_a4 = (void *)0x3f800000;
      uStack_ac = 1;
      uStack_b0 = 1;
      puStack_b4 = (undefined1 *)0x790b52;
      puStack_b4 = (undefined1 *)FUN_0067f170();
      fStack_b8 = 0.0;
      pTStack_bc = (TypeDescriptor *)((int)in_ECX + 0x33c);
      pTStack_c0 = (TypeDescriptor *)0x790b63;
      piVar4 = (int *)FUN_007aab70();
      local_a4 = (void *)0x790b6a;
      (**(code **)(*piVar4 + 0xc))();
    }
  }
  local_8c = *local_84;
  local_94 = local_84[1];
  if ((pvVar1 != (void *)0x0) && (pvVar1 == in_ECX)) {
    local_8c = local_8c + *(float *)((int)in_ECX + 0x164c);
    local_94 = local_94 + *(float *)((int)in_ECX + 0x1650);
  }
  fStack_a8 = (float)(int)*(char *)((int)in_ECX + 0x1578);
  local_a4 = pvVar1;
  uStack_ac = param_6;
  puStack_b4 = auStack_78;
  uStack_b0 = 1;
  fStack_b8 = 1.1116323e-38;
  FUN_007bf6c0();
  fStack_b8 = 0.0;
  pTStack_bc = (TypeDescriptor *)0x18a;
  pTStack_c0 = (TypeDescriptor *)0x790bd7;
  cVar2 = FUN_007706e0();
  if (cVar2 != '\0') {
    uStack_54 = uStack_54 & ~DAT_00c34b40;
    pTStack_50 = (TypeDescriptor *)((uint)pTStack_50 & ~DAT_00c34b44);
    pTStack_4c = (TypeDescriptor *)((uint)pTStack_4c & ~DAT_00c34b48);
    uStack_48 = uStack_48 & ~DAT_00c34b4c;
  }
  local_a4 = (void *)param_4;
  if ((param_4 & 2) != 0) {
    uStack_54 = uStack_54 & ~DAT_00c34580;
    pTStack_50 = (TypeDescriptor *)((uint)pTStack_50 & ~DAT_00c34584);
    pTStack_4c = (TypeDescriptor *)((uint)pTStack_4c & ~DAT_00c34588);
    uStack_48 = uStack_48 & ~DAT_00c3458c;
  }
  fStack_b8 = 1.1116522e-38;
  pTStack_bc = (TypeDescriptor *)FUN_006eef60();
  local_94 = param_2 + unaff_EDI;
  fStack_b8 = 0.0;
  pTStack_c0 = (TypeDescriptor *)0x0;
  fStack_90 = param_3 + fStack_a8;
  uVar5 = FUN_006fe410(2,local_8c,&local_94,&param_2,in_ECX);
  fStack_b8 = 0.0;
  pTStack_bc = &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor;
  pTStack_c0 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  piVar4 = (int *)__RTDynamicCast(uVar5,0);
  piVar4[0xd9] = (int)((float)piVar4[0xd9] * fStack_30);
  piVar4[0xd8] = (int)((float)piVar4[0xd8] * fStack_30);
  fStack_a8 = fStack_3c;
  piVar4[0x104] = (int)fStack_3c;
  fStack_b8 = 1.1116761e-38;
  FUN_00676020();
  iVar6 = DAT_00c71678;
  piVar4[0xd4] = (int)fStack_3c;
  if ((*(int *)(*(int *)(iVar6 + 0x18300) + 8) == 0x10) &&
     (piVar4[0xd4] = -0x3e700000, -5.1 < fStack_a8)) {
    piVar4[0x104] = -0x3f5ccccd;
  }
  fStack_a8 = (float)(uStack_48 & DAT_00c345bc);
  if (((uStack_54 & DAT_00c345b0) == 0 && ((uint)pTStack_50 & DAT_00c345b4) == 0) &&
     (((uint)pTStack_4c & DAT_00c345b8) == 0 && fStack_a8 == 0.0)) {
    fStack_b8 = 1.1116928e-38;
    iVar6 = FUN_006eef60();
    fVar10 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             0.2 - *(float *)((int)in_ECX + 0x1478);
  }
  else {
    fVar10 = -*(float *)((int)in_ECX + 0x1478);
  }
  piVar4[0x105] = (int)fVar10;
  fStack_b8 = fStack_44;
  pTStack_bc = (TypeDescriptor *)0x790dd7;
  (**(code **)(*piVar4 + 0x40))();
  pTStack_c0 = pTStack_50;
  pTStack_bc = pTStack_4c;
  FUN_00676150(uStack_58,uStack_54);
  fVar10 = fStack_44;
  if (fStack_44 <= 0.01) {
    fVar10 = 0.01;
  }
  piVar4[0x109] = (int)fVar10;
  piVar4[0x108] = (int)fVar10;
  pTStack_bc = (TypeDescriptor *)0x790e10;
  FUN_00677780();
  pTStack_bc = (TypeDescriptor *)0x1;
  pTStack_c0 = (TypeDescriptor *)0x0;
  piVar4[0x106] = *(int *)((int)in_ECX + 0x147c);
  (**(code **)(*piVar4 + 0x3c))(auStack_88,0xffffffff,0xff);
  piVar4[0x208] = *(int *)((int)in_ECX + 0x1480);
  if (piVar4[0xef] != 0) {
    pTStack_c0 = (TypeDescriptor *)(piVar4 + 0xef);
    FUN_004cf210(&pTStack_c0);
  }
  piVar4[0xef] = (int)in_ECX;
  FUN_004cdcf0(piVar4 + 0xef);
  if (((uint)pTStack_bc & 4) != 0) {
    *(undefined1 *)(piVar4 + 0x1fa) = 0;
  }
  iVar6 = *(int *)((int)in_ECX + 0x18b0);
  fStack_b8 = 0.0;
  if (0 < iVar6) {
    iVar8 = 8;
    if (iVar6 < 8) {
      iVar8 = iVar6;
    }
    fStack_b8 = (float)iVar8 * 0.125;
    if ((float)iVar8 * 0.125 <= 0.0) {
      fStack_b8 = 0.0;
    }
  }
  fVar10 = fStack_b8;
  if (*(char *)((int)in_ECX + 0x1519) == '\0') {
    for (piVar7 = *(int **)((int)in_ECX + 0x150c); piVar7 != *(int **)((int)in_ECX + 0x1510);
        piVar7 = piVar7 + 4) {
      if ((*(int *)*piVar7 == 0) && (((int *)*piVar7)[1] == 0x6f)) {
        iVar6 = piVar7[1];
        if (0 < iVar6) {
          iVar8 = 0x10;
          if (iVar6 < 0x10) {
            iVar8 = iVar6;
          }
          fVar10 = (float)iVar8 * 0.0625;
          if ((float)iVar8 * 0.0625 <= fStack_b8) {
            fVar10 = fStack_b8;
          }
        }
        break;
      }
    }
  }
  fStack_b8 = fVar10;
  cVar2 = FUN_007706e0(0x2db,0);
  if ((cVar2 != '\0') && (0 < (int)fStack_44)) {
    piVar4[0x106] = (int)((float)piVar4[0x106] * 0.5);
    piVar4[0x105] = (int)((float)piVar4[0x105] - 4.0);
  }
  if (0.0 < fStack_b8) {
    FUN_00679e80(fStack_b8);
  }
  piVar4[0xdf] = (int)((float)pTStack_50 * (float)piVar4[0xdf]);
  piVar4[0x118] = (int)pTStack_4c;
  iVar6 = *(int *)((int)in_ECX + 0x146c);
  *(int *)((int)in_ECX + 0x146c) = iVar6 + 1;
  piVar4[0x114] = iVar6;
  (**(code **)(*piVar4 + 0xc))();
  piVar4[0xcf] = (int)((float)piVar4[0xcf] - (float)piVar4[0xd8]);
  piVar4[0xd0] = (int)((float)piVar4[0xd0] - (float)piVar4[0xd9]);
  FUN_00863f70(piVar4);
  cVar2 = FUN_007706e0(0x19a,0);
  if ((cVar2 != '\0') && (((uint)pTStack_bc & 1) == 0)) {
    pTVar9 = (TypeDescriptor *)(0x1e - (int)*(float *)((int)in_ECX + 0x156c));
    pTStack_bc = (TypeDescriptor *)0xa;
    if (10 < (int)pTVar9) {
      pTStack_bc = pTVar9;
    }
    if ((pTStack_bc == (TypeDescriptor *)0x0) ||
       (uVar3 = FUN_006eef60(), uVar3 % (uint)pTStack_bc == 0)) {
      uVar5 = FUN_006eef60();
      fStack_b8 = param_2 * 0.3;
      puStack_b4 = (undefined1 *)(param_3 * 0.3);
      iVar6 = FUN_006fe410(1000,0x54,uStack_b0,&fStack_b8,0,0,uVar5,0);
      pTStack_c0 = (TypeDescriptor *)(iVar6 + 0x3bc);
      if (*(int *)(iVar6 + 0x3bc) != 0) {
        pTStack_bc = pTStack_c0;
        FUN_004cf210(&pTStack_bc);
      }
      pTStack_c0->pVFTable = in_ECX;
      FUN_004cdcf0(pTStack_c0);
      (**(code **)(*piVar4 + 0x28))();
    }
  }
  return piVar4;
}

