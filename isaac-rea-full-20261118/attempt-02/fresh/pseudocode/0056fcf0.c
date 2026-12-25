/* Static decompiler output; not original source. Address 0x0056fcf0 */

void FUN_0056fcf0(float *param_1)

{
  undefined4 *puVar1;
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
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int in_ECX;
  int iVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  undefined4 local_6c [26];
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    fVar18 = DAT_00bf941c * DAT_00bf93e8;
    dVar19 = floor((double)((((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) *
                             0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar18 + 0.5));
    dVar20 = floor((double)((((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) *
                             0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar18 + 0.5));
    fVar2 = param_1[1];
    *(float *)(in_ECX + 0x1a4) = (float)dVar19 / fVar18 + *param_1;
    *(float *)(in_ECX + 0x1a8) = (float)dVar20 / fVar18 + fVar2;
    iVar17 = *(int *)(in_ECX + 0x30);
    if ((iVar17 == 0) || (iVar16 = *(int *)(in_ECX + 0x3bc), *(int *)(in_ECX + 0x3bc) == 0)) {
      iVar16 = in_ECX;
    }
    uVar5 = *(undefined4 *)(iVar16 + 0xf0);
    uVar6 = *(undefined4 *)(iVar16 + 0xf4);
    uVar7 = *(undefined4 *)(iVar16 + 0xf8);
    uVar8 = *(undefined4 *)(iVar16 + 0xfc);
    uVar4 = *(undefined4 *)(iVar16 + 0x118);
    puVar1 = (undefined4 *)(iVar16 + 0xf0);
    uVar9 = *(undefined4 *)(iVar16 + 0x100);
    uVar10 = *(undefined4 *)(iVar16 + 0x104);
    uVar11 = *(undefined4 *)(iVar16 + 0x108);
    uVar12 = *(undefined4 *)(iVar16 + 0x10c);
    uVar3 = *(undefined8 *)(iVar16 + 0x110);
    if (puVar1 != (undefined4 *)(in_ECX + 0xf0)) {
      uVar13 = *(undefined4 *)(in_ECX + 0xf4);
      uVar14 = *(undefined4 *)(in_ECX + 0xf8);
      uVar15 = *(undefined4 *)(in_ECX + 0xfc);
      *puVar1 = *(undefined4 *)(in_ECX + 0xf0);
      *(undefined4 *)(iVar16 + 0xf4) = uVar13;
      *(undefined4 *)(iVar16 + 0xf8) = uVar14;
      *(undefined4 *)(iVar16 + 0xfc) = uVar15;
      uVar13 = *(undefined4 *)(in_ECX + 0x104);
      uVar14 = *(undefined4 *)(in_ECX + 0x108);
      uVar15 = *(undefined4 *)(in_ECX + 0x10c);
      *(undefined4 *)(iVar16 + 0x100) = *(undefined4 *)(in_ECX + 0x100);
      *(undefined4 *)(iVar16 + 0x104) = uVar13;
      *(undefined4 *)(iVar16 + 0x108) = uVar14;
      *(undefined4 *)(iVar16 + 0x10c) = uVar15;
      *(undefined8 *)(iVar16 + 0x110) = *(undefined8 *)(in_ECX + 0x110);
      *(undefined4 *)(iVar16 + 0x118) = *(undefined4 *)(in_ECX + 0x118);
      iVar17 = *(int *)(in_ECX + 0x30);
    }
    FUN_0040a140(iVar17,in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
    if (puVar1 != local_6c) {
      *puVar1 = uVar5;
      *(undefined4 *)(iVar16 + 0xf4) = uVar6;
      *(undefined4 *)(iVar16 + 0xf8) = uVar7;
      *(undefined4 *)(iVar16 + 0xfc) = uVar8;
      *(undefined4 *)(iVar16 + 0x100) = uVar9;
      *(undefined4 *)(iVar16 + 0x104) = uVar10;
      *(undefined4 *)(iVar16 + 0x108) = uVar11;
      *(undefined4 *)(iVar16 + 0x10c) = uVar12;
      *(undefined8 *)(iVar16 + 0x110) = uVar3;
      *(undefined4 *)(iVar16 + 0x118) = uVar4;
      return;
    }
  }
  else {
    FUN_006b10f0();
  }
  return;
}

