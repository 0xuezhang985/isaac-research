/* Static decompiler output; not original source. Address 0x007a0970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_007a0970(float *param_1,float *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  float unaff_EDI;
  undefined4 uVar9;
  bool bVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  int *piStack_c8;
  undefined1 *puStack_c4;
  int *piStack_c0;
  int *local_bc;
  int iStack_b8;
  int *piStack_b4;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c [2];
  float *local_94;
  float fStack_90;
  float local_88;
  float local_84 [3];
  undefined1 local_78 [36];
  float fStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  float fStack_44;
  float fStack_40;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_a8;
  local_a0 = 0x1e;
  local_88 = *param_1 + *(float *)(in_ECX + 0x164c);
  piStack_b4 = (int *)0x0;
  local_94 = param_2;
  iStack_b8 = 0xe9;
  local_84[0] = *(float *)(in_ECX + 0x1650) + param_1[1];
  local_9c[0] = *param_2;
  local_a8 = param_2[1];
  local_bc = (int *)0x7a09ef;
  cVar3 = FUN_007706e0();
  if (cVar3 != '\0') {
    piStack_b4 = (int *)0x7a09f8;
    iVar4 = FUN_006eef60();
    local_a0 = 0x28;
    fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
             0.2 + 2.4;
    local_a8 = fVar13 * local_a8;
    local_9c[0] = fVar13 * local_9c[0];
  }
  piStack_b4 = (int *)0x0;
  iStack_b8 = 0xe0;
  local_bc = (int *)0x7a0a59;
  cVar3 = FUN_007706e0();
  if (cVar3 != '\0') {
    local_9c[0] = local_9c[0] * 1.2;
    local_a8 = local_a8 * 1.2;
  }
  iStack_b8 = (int)*(char *)(in_ECX + 0x1578);
  piStack_b4 = param_3;
  local_bc = (int *)0x3f800000;
  puStack_c4 = local_78;
  piStack_c0 = (int *)&DAT_00000005;
  local_a4 = 1.0;
  piStack_c8 = (int *)0x7a0ab2;
  FUN_007bf6c0();
  uVar9 = 0;
  piStack_c8 = (int *)0x0;
  cVar3 = FUN_007706e0(0x247);
  if (cVar3 != '\0') {
    uVar9 = 0x13;
  }
  piStack_c8 = piStack_48;
  fVar13 = fStack_54;
  FUN_00780ec0(fStack_54,iStack_50,iStack_4c);
  if (0.55 < fStack_40) {
    if (fStack_40 <= 0.75) {
      fVar13 = fVar13 * 0.6;
      iStack_b8 = 0x3f4ccccd;
    }
    else if (2.0 < fStack_40) {
      fVar13 = fVar13 * 1.2;
    }
  }
  else {
    fVar13 = fVar13 * 0.45;
    iStack_b8 = 0x3f266666;
  }
  fVar12 = fStack_44 * 10.0;
  fStack_44 = fStack_44 * 5.0 + 30.0;
  if (fVar12 <= fStack_44) {
    fStack_44 = fVar12;
  }
  if (1.5 <= fVar13) {
    fStack_44 = fStack_44 + 25.0;
  }
  piStack_c8 = (int *)0x7a0ba8;
  local_a4 = fVar13;
  uVar5 = FUN_006eef60();
  fStack_90 = -*(float *)(in_ECX + 0x1474) / 23.75;
  piStack_c8 = (int *)0x0;
  local_94 = (float *)(unaff_EDI * fStack_90);
  fStack_90 = (float)local_bc * fStack_90;
  uVar9 = FUN_006fe410(4,uVar9,local_9c,&local_94,in_ECX,0,uVar5);
  piStack_c8 = (int *)0x0;
  piVar6 = (int *)__RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor);
  piVar6[0x5a] = piVar6[0x5a] | 0x4000000;
  piVar6[0x61] = 6;
  piVar6[0x5b] = piVar6[0x5b];
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x85)) {
    piStack_c8 = (int *)0x85;
    iVar4 = FUN_007cb6e0();
    bVar11 = false;
    bVar10 = iVar4 == 0;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) != '\0') {
      bVar10 = true;
      goto LAB_007a0c76;
    }
    piStack_c8 = (int *)0x85;
    iVar7 = FUN_007cb6e0();
    bVar11 = SBORROW4(iVar7,1);
    iVar4 = iVar7 + -1;
    bVar10 = iVar7 == 1;
  }
  bVar10 = !bVar10 && bVar11 == iVar4 < 0;
LAB_007a0c76:
  piStack_c8 = (int *)0x1;
  piVar6[0x10e] = (int)fStack_54;
  piVar6[0x10f] = iStack_50;
  piVar6[0x110] = iStack_4c;
  piVar6[0x111] = (int)piStack_48;
  *(undefined1 *)((int)piVar6 + 0x463) = 1;
  local_bc = (int *)((int)piStack_b4 + -0xf);
  if (!bVar10) {
    local_bc = piStack_b4;
  }
  piVar6[0x104] = (int)local_bc;
  piVar6[0x105] = (int)local_bc;
  piVar6[0x10d] = (int)local_a4;
  iVar4 = 0xff;
  piVar6[0x106] = (int)fStack_44;
  piVar6[0x113] = iStack_b8;
  *(undefined1 *)(piVar6 + 0x112) = 1;
  (**(code **)(*piVar6 + 0x3c))(local_84,0xffffffff,0xff,0);
  if (piVar6[0xef] != 0) {
    piStack_c8 = piVar6 + 0xef;
    FUN_004cf210(&piStack_c8);
  }
  piVar6[0xef] = in_ECX;
  FUN_004cdcf0(piVar6 + 0xef);
  piStack_c8 = (int *)(piVar6[0x111] & DAT_00c34b5c);
  if (((piVar6[0x10e] & DAT_00c34b50) != 0 || (piVar6[0x10f] & DAT_00c34b54) != 0) ||
     ((piVar6[0x110] & DAT_00c34b58) != 0 || piStack_c8 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x40))((float)piStack_c0 * 2.5);
  }
  if ((piVar6[0xb] == 0x13) || (piVar6[0xb] == 0x14)) {
    fVar13 = (float)local_bc[1];
    FUN_00499d60();
    piVar6[0x104] = iVar4 + 0x3c;
    piVar6[0x10a] = (int)(fVar13 * 57.295776);
    piVar6[0x105] = iVar4 + 0x3c;
  }
  cVar3 = FUN_007706e0(0x18b,0);
  if (cVar3 != '\0') {
    uVar9 = FUN_006eef60();
    cVar3 = FUN_007706e0(0x76,0);
    piVar2 = piStack_b4;
    uVar9 = FUN_006fe410(7,2 - (uint)(cVar3 != '\0'),&stack0xffffff50,&DAT_00c7b640,piStack_b4,3,
                         uVar9,0);
    piVar8 = (int *)__RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
    piVar8[0xd3] = 0;
    piVar8[0xd4] = -0x3f600000;
    piStack_c0 = piVar8 + 0xef;
    if (*piStack_c0 != 0) {
      local_bc = piStack_c0;
      FUN_004cf210(&local_bc);
    }
    *piStack_c0 = (int)piVar6;
    FUN_004cdcf0(piStack_c0);
    piVar14 = (int *)0x0;
    piVar8[0xd6] = 0x453b8000;
    iVar4 = piVar2[0x523];
    iVar7 = piVar2[0x524];
    iVar1 = piVar2[0x525];
    piVar8[0x10a] = piVar2[0x522];
    piVar8[0x10b] = iVar4;
    piVar8[0x10c] = iVar7;
    piVar8[0x10d] = iVar1;
    (**(code **)(*piVar8 + 0x3c))(piVar2 + 0x531,0xffffffff,0xff,0,1);
    (**(code **)(*piVar14 + 0x40))(piVar2[0x51c]);
    piVar8[0x12f] = 0x42480000;
    piStack_c0 = piVar8 + 0xf2;
    if (piVar8[0xf2] != 0) {
      local_bc = piStack_c0;
      FUN_004cf210(&local_bc);
    }
    *piStack_c0 = (int)piVar2;
    FUN_004cdcf0(piStack_c0);
  }
  if ((piVar6[0xb] == 0x13) || (piVar6[0xb] == 0x14)) {
    (**(code **)(*piVar6 + 0xc))();
  }
  return piVar6;
}

