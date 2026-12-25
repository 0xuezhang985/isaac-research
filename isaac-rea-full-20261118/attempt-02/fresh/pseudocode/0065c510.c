/* Static decompiler output; not original source. Address 0x0065c510 */

void FUN_0065c510(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(uint *)(in_ECX + 0x168) & 2) != 0) {
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffd;
    return;
  }
  *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x348) = *(undefined4 *)(in_ECX + 0x340);
  *(float *)(in_ECX + 0x33c) =
       *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x39c) * 0.5 +
       *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x340) =
       *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x39c) * 0.5 +
       *(float *)(in_ECX + 0x340);
  if (*(code **)(in_ECX + 0x470) != (code *)0x0) {
    (**(code **)(in_ECX + 0x470))();
  }
  uVar2 = *(uint *)(in_ECX + 0x438);
  uVar3 = *(uint *)(in_ECX + 0x43c);
  if ((uVar2 & 0x200000) != 0) {
    fVar4 = *(float *)(in_ECX + 0x3a4) * 3.1415927;
    fVar4 = (fVar4 + fVar4) / 30.0;
    FUN_0041d520();
    *(float *)(in_ECX + 0x33c) =
         fVar4 * *(float *)(in_ECX + 0x360) * 0.5 + *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x340) =
         *(float *)(in_ECX + 0x364) * fVar4 * 0.5 + *(float *)(in_ECX + 0x340);
    uVar2 = *(uint *)(in_ECX + 0x438);
    uVar3 = *(uint *)(in_ECX + 0x43c);
  }
  if ((uVar2 & 0x20) != 0) {
    uStack_20 = *(float *)(in_ECX + 0x364);
    uStack_24 = -*(float *)(in_ECX + 0x360);
    fVar4 = uStack_24 * uStack_24 + uStack_20 * uStack_20;
    FUN_00435a50();
    if (0.0 < fVar4) {
      uStack_20 = (1.0 / fVar4) * uStack_20;
      uStack_24 = uStack_24 * (1.0 / fVar4);
    }
    fVar4 = 1.0;
    if (*(int *)(in_ECX + 0x34) == 0x390) {
      fVar4 = 2.0;
    }
    fVar4 = ((float)*(int *)(in_ECX + 0x448) + *(float *)(in_ECX + 0x3a4)) * fVar4 * 3.1415927;
    fVar4 = (fVar4 + fVar4) / 30.0;
    FUN_0041d540();
    *(float *)(in_ECX + 0x33c) = uStack_20 * fVar4 * 3.0 * 0.5 + *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x340) = uStack_24 * fVar4 * 3.0 * 0.5 + *(float *)(in_ECX + 0x340);
    uVar2 = *(uint *)(in_ECX + 0x438);
    uVar3 = *(uint *)(in_ECX + 0x43c);
  }
  if ((uVar2 & 0x400000) != 0) {
    uStack_20 = *(float *)(in_ECX + 0x364);
    uStack_24 = -*(float *)(in_ECX + 0x360);
    fVar4 = uStack_24 * uStack_24 + uStack_20 * uStack_20;
    FUN_00435a50();
    if (0.0 < fVar4) {
      uStack_20 = uStack_20 * (1.0 / fVar4);
      uStack_24 = uStack_24 * (1.0 / fVar4);
    }
    fVar5 = (float)*(int *)(in_ECX + 0x448) + *(float *)(in_ECX + 0x3a4);
    fVar4 = fVar5 * 3.1415927;
    fVar6 = (fVar4 + fVar4) / 30.0;
    FUN_0041d540();
    fVar5 = fVar5 * 0.04;
    fVar4 = 4.0;
    if (fVar5 <= 4.0) {
      fVar4 = fVar5;
    }
    fVar6 = fVar6 * (fVar4 + 3.0);
    *(float *)(in_ECX + 0x33c) = uStack_20 * fVar6 * 0.5 + *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x340) = uStack_24 * fVar6 * 0.5 + *(float *)(in_ECX + 0x340);
    uVar3 = *(uint *)(in_ECX + 0x43c);
  }
  if (((uVar3 & 0x200) != 0) && (iVar1 = *(int *)(in_ECX + 0x3c8), iVar1 != 0)) {
    fVar4 = *(float *)(iVar1 + 0x334);
    if ((fVar4 != DAT_00c7b640) || (*(float *)(iVar1 + 0x338) != DAT_00c7b644)) {
      fVar5 = *(float *)(iVar1 + 0x338);
      fVar6 = fVar5 * fVar5 + fVar4 * fVar4;
      FUN_00435a50();
      fVar4 = fVar4 / fVar6;
      fVar8 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar1 + 0x33c);
      fVar5 = fVar5 / fVar6;
      fVar7 = *(float *)(in_ECX + 0x340) - *(float *)(iVar1 + 0x340);
      uStack_1c = fVar7 * fVar7 + fVar8 * fVar8;
      FUN_00435a50();
      if (fVar7 * fVar5 + fVar8 * fVar4 < 0.0) {
        uStack_1c = uStack_1c * -1.0;
      }
      fVar7 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
              *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      if ((0.0 <= uStack_1c) && (uStack_1c <= fVar6)) {
        fVar6 = *(float *)(iVar1 + 0x33c);
        *(float *)(in_ECX + 0x340) = fVar5 * uStack_1c + *(float *)(iVar1 + 0x340);
        *(float *)(in_ECX + 0x33c) = fVar4 * uStack_1c + fVar6;
        *(float *)(in_ECX + 0x360) = fVar7 * fVar4;
        *(float *)(in_ECX + 0x364) = fVar7 * fVar5;
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x175) = 1;
  FUN_006a9c90(1);
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
    *(undefined4 *)(in_ECX + 0x350) = 0xc1700000;
    return;
  }
  if ((*(uint *)(in_ECX + 0x43c) & 4) == 0) {
    fVar4 = *(float *)(in_ECX + 0x414) * *(float *)(in_ECX + 0x39c) * 0.5;
  }
  else {
    fVar4 = (-23.0 - *(float *)(in_ECX + 0x410)) * 0.2;
  }
  fVar4 = fVar4 + *(float *)(in_ECX + 0x410);
  if (*(float *)(in_ECX + 0x418) <= 0.0 && *(float *)(in_ECX + 0x418) != 0.0) {
    fVar5 = fVar4 + 8.5;
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    fVar4 = (fVar4 * 0.5 - 15.0) + fVar5 * fVar5;
  }
  if ((*(uint *)(in_ECX + 0x43c) & 0x100) != 0) {
    fVar4 = (*(float *)(in_ECX + 0x39c) * 0.5 + *(float *)(in_ECX + 0x3a4)) * 0.2;
    FUN_0041d520();
    fVar4 = fVar4 + fVar4 + *(float *)(in_ECX + 0x410);
  }
  *(float *)(in_ECX + 0x350) = fVar4;
  return;
}

