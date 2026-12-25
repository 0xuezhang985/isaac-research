/* Static decompiler output; not original source. Address 0x005a7010 */

void FUN_005a7010(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  float *in_ECX;
  float *in_EDX;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 *puVar15;
  float fVar16;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  uVar5 = FUN_006eef60();
  fVar10 = 1.5707964;
  FUN_0041d540();
  fVar11 = 1.5707964;
  FUN_0041d520();
  fVar1 = *in_EDX;
  fVar2 = in_EDX[1];
  for (iVar9 = (uVar5 & 3) + 5; iVar9 != 0; iVar9 = iVar9 + -1) {
    uVar6 = FUN_006eef60();
    iVar7 = FUN_006eef60();
    fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
    fVar14 = *in_EDX;
    fVar13 = in_EDX[1];
    iVar7 = FUN_006eef60();
    fVar16 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
    fVar16 = (fVar16 + fVar16) - 1.0;
    local_14 = fVar12 * fVar13 * 5.0 + fVar16 * (fVar2 * fVar10 + fVar1 * fVar11);
    local_18 = fVar12 * fVar14 * 5.0 + fVar16 * (fVar1 * fVar10 - fVar2 * fVar11);
    iVar7 = FUN_006eef60();
    fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar12 = fVar12 + fVar12;
    iVar7 = FUN_006eef60();
    fVar13 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
    fVar14 = fVar12;
    FUN_0041d540();
    local_10 = fVar14 * fVar13 * 20.0 + *in_ECX;
    FUN_0041d520();
    local_c = fVar12 * fVar13 * 20.0 + in_ECX[1];
    piVar8 = (int *)FUN_006fe410(1000,0x3b,&local_10,&local_18,0,0,uVar6,0);
    fVar14 = (float)piVar8[0xcf];
    fVar13 = (float)piVar8[0xd0];
    fVar12 = *in_ECX;
    fVar16 = in_ECX[1];
    fVar3 = *in_EDX;
    fVar4 = in_EDX[1];
    iVar7 = FUN_006eef60();
    if (((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 * 10.0 +
        2.0) * (float)((fVar14 - fVar12) * fVar3 + (fVar13 - fVar16) * fVar4 < 0.0) == 0.0) {
      puVar15 = (undefined1 *)0x3f800000;
    }
    else {
      puVar15 = &DAT_bf800000;
    }
    piVar8[0x11d] = (int)puVar15;
    uVar5 = FUN_006eef60();
    piVar8[0xd3] = 0;
    piVar8[0xd4] = -0x3e800000;
    iVar7 = uVar5 % 10 + 0x1e;
    piVar8[0x117] = iVar7;
    piVar8[0x118] = iVar7;
    (**(code **)(*piVar8 + 0xc))();
  }
  return;
}

