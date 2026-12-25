/* Static decompiler output; not original source. Address 0x006790c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006790c0(float *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  int iVar14;
  int in_ECX;
  float fVar15;
  double dVar16;
  double dVar17;
  undefined4 local_6c [26];
  
  if ((*(char *)(in_ECX + 0x172) != '\0') && (*(char *)(in_ECX + 0x171) != '\0')) {
    fVar15 = DAT_00bf941c * DAT_00bf93e8;
    dVar16 = floor((double)((((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) *
                             0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar15 + 0.5));
    dVar17 = floor((double)((((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) *
                             0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar15 + 0.5));
    pfVar1 = (float *)(in_ECX + 0x1a4);
    fVar2 = param_1[1];
    *pfVar1 = (float)dVar16 / fVar15 + *param_1;
    *(float *)(in_ECX + 0x1a8) = (float)dVar17 / fVar15 + fVar2;
    if (((*(uint *)(in_ECX + 0x428) & _DAT_00c34920) != 0 ||
         (*(uint *)(in_ECX + 0x42c) & DAT_00c34924) != 0) ||
       ((*(uint *)(in_ECX + 0x430) & _DAT_00c34928) != 0 ||
        (*(uint *)(in_ECX + 0x434) & DAT_00c3492c) != 0)) {
      FUN_0040a0d0(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
    }
    if ((*(char *)(in_ECX + 0x6c9) != '\0') && ((*(uint *)(in_ECX + 0x6d0) >> 0xd & 1) != 0)) {
      FUN_0040a0d0(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
    }
    iVar14 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0x3c8),0,
                             &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                             &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
    uVar5 = *(undefined4 *)(in_ECX + 0xf0);
    uVar6 = *(undefined4 *)(in_ECX + 0xf4);
    uVar7 = *(undefined4 *)(in_ECX + 0xf8);
    uVar8 = *(undefined4 *)(in_ECX + 0xfc);
    uVar4 = *(undefined4 *)(in_ECX + 0x118);
    uVar9 = *(undefined4 *)(in_ECX + 0x100);
    uVar10 = *(undefined4 *)(in_ECX + 0x104);
    uVar11 = *(undefined4 *)(in_ECX + 0x108);
    uVar12 = *(undefined4 *)(in_ECX + 0x10c);
    uVar3 = *(undefined8 *)(in_ECX + 0x110);
    if ((iVar14 != 0) && (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) {
      cVar13 = FUN_0090b100();
      if (cVar13 == '\0') {
        FUN_00925df0();
        FUN_004073d0();
      }
    }
    FUN_006b10f0();
    if ((undefined4 *)(in_ECX + 0xf0) != local_6c) {
      *(undefined4 *)(in_ECX + 0xf0) = uVar5;
      *(undefined4 *)(in_ECX + 0xf4) = uVar6;
      *(undefined4 *)(in_ECX + 0xf8) = uVar7;
      *(undefined4 *)(in_ECX + 0xfc) = uVar8;
      *(undefined4 *)(in_ECX + 0x100) = uVar9;
      *(undefined4 *)(in_ECX + 0x104) = uVar10;
      *(undefined4 *)(in_ECX + 0x108) = uVar11;
      *(undefined4 *)(in_ECX + 0x10c) = uVar12;
      *(undefined8 *)(in_ECX + 0x110) = uVar3;
      *(undefined4 *)(in_ECX + 0x118) = uVar4;
    }
    if ((*(char *)(in_ECX + 0x6c9) != '\0') && ((*(uint *)(in_ECX + 0x6d0) >> 0xd & 1) == 0)) {
      FUN_0040a0d0(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
    }
    if (*(float *)(in_ECX + 0x464) != 0.0) {
      FUN_0040a0d0(pfVar1,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_00862b80();
  }
  return;
}

