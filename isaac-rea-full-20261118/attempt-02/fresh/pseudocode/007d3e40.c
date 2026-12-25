/* Static decompiler output; not original source. Address 0x007d3e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d3e40(void)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_3c;
  float local_28;
  float local_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar3 = FUN_006eef60();
  dVar1 = (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)];
  local_3c = 0;
  do {
    fVar8 = (float)((double)iVar3 + dVar1) * 2.3283064e-10 * 360.0 - (float)local_3c * 51.42857;
    fVar6 = fVar8 * 0.017453292;
    fVar7 = fVar6;
    FUN_0041d540();
    local_28 = fVar7 * 4.0 + *(float *)(in_ECX + 0x33c);
    FUN_0041d520();
    local_24 = fVar6 * 4.0 + *(float *)(in_ECX + 0x340);
    fVar8 = (fVar8 + 90.0) * 0.017453292;
    fVar6 = *(float *)(in_ECX + 0x1464) * 10.0;
    fVar7 = fVar8;
    FUN_0041d540();
    FUN_0041d520();
    piVar4 = (int *)FUN_00790af0(&local_28,fVar7 * fVar6,fVar8 * fVar6,0x47,0,0x3fc00000);
    (**(code **)(*piVar4 + 0x40))((float)piVar4[0xe2] + 5.0);
    piVar4[0x114] = 1;
    uVar5 = ~(DAT_00c34ba0 | DAT_00c34b80 | DAT_00c34860 | DAT_00c34b60 | DAT_00c34c50 |
             DAT_00c34b70) & (piVar4[0x10a] | _DAT_00c346f0 | DAT_00c34bb0 | DAT_00c34600);
    uStack_1c = ~(DAT_00c34ba4 | DAT_00c34b84 | DAT_00c34864 | DAT_00c34b64 | DAT_00c34c54 |
                 DAT_00c34b74) & (piVar4[0x10b] | _DAT_00c346f4 | DAT_00c34bb4 | DAT_00c34604);
    uStack_18 = ~(DAT_00c34ba8 | DAT_00c34b88 | DAT_00c34868 | DAT_00c34b68 | DAT_00c34c58 |
                 DAT_00c34b78) & (piVar4[0x10c] | _DAT_00c346f8 | DAT_00c34bb8 | DAT_00c34608);
    uStack_14 = ~(DAT_00c34bac | DAT_00c34b8c | DAT_00c3486c | DAT_00c34b6c | DAT_00c34c5c |
                 DAT_00c34b7c) & (piVar4[0x10d] | _DAT_00c346fc | DAT_00c34bbc | DAT_00c3460c);
    uStack_20 = uVar5;
    FUN_00676150(uVar5,uStack_1c,uStack_18,uStack_14);
    piVar4[0x104] = -0x3e600000;
    FUN_00676020();
    iVar2 = DAT_00c71678;
    piVar4[0xd4] = uVar5;
    if (*(int *)(*(int *)(iVar2 + 0x18300) + 8) == 0x10) {
      piVar4[0xd4] = -0x3e700000;
    }
    local_3c = local_3c + 1;
    piVar4[0x105] = 0;
    piVar4[0x106] = -0x423b645a;
  } while (local_3c < 7);
  return;
}

