/* Static decompiler output; not original source. Address 0x0068bba0 */

uint FUN_0068bba0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  piVar2 = (int *)in_ECX[0x10];
  for (uVar6 = in_ECX[0x13]; uVar4 = in_ECX[0x14] + in_ECX[0x13], uVar6 != uVar4; uVar6 = uVar6 + 1)
  {
    if (piVar2 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar2;
    }
    uVar4 = *(uint *)(*(int *)(iVar5 + 4) + (*(int *)(iVar5 + 8) - 1U & uVar6) * 4);
    if (*(int *)(uVar4 + 0x18) == 0) break;
    if (piVar2 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar2;
    }
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + (*(int *)(iVar5 + 8) - 1U & uVar6) * 4) + 0x18);
    *piVar1 = *piVar1 + -1;
  }
  if (*in_ECX != 0) {
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (iVar5 = FUN_009be080(0x2b1,DAT_00c71678 + 0x1baa8,1), iVar5 != 0)) {
      uVar6 = 0;
      iVar5 = *(int *)(DAT_00c71678 + 0x18300);
      if (*(int *)(iVar5 + 0x1264) != 0) {
        do {
          iVar3 = *(int *)(*(int *)(iVar5 + 0x125c) + uVar6 * 4);
          if ((*(int *)(iVar3 + 0x28) == 5) && (*(int *)(iVar3 + 0x2c) == 100)) {
            FUN_006edfa0(0);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(iVar5 + 0x1264));
      }
    }
    iVar5 = *in_ECX;
    fVar8 = DAT_00c78edc - 1.0;
    switch(iVar5) {
    case 1:
      *in_ECX = 2;
      iVar5 = 2;
    case 2:
      if ((0xe < in_ECX[1]) ||
         (fVar7 = 1.0 - (float)in_ECX[1] / 14.0, fVar7 = (1.0 - fVar7 * fVar7) * fVar8,
         in_ECX[4] = (int)fVar7, fVar8 <= fVar7)) {
        in_ECX[4] = (int)fVar8;
      }
      break;
    case 3:
      *in_ECX = 2;
      iVar5 = 2;
      break;
    case 4:
      fVar8 = (1.0 - (float)in_ECX[1] / 14.0) * fVar8;
      in_ECX[4] = (int)fVar8;
      if (fVar8 <= 0.0) {
        *in_ECX = 0;
        iVar5 = 0;
      }
    }
    in_ECX[0x43] = in_ECX[0x43] + 1;
    in_ECX[1] = in_ECX[1] + 1;
    uVar4 = -(uint)((uint)in_ECX[0x43] < 0x1e) & in_ECX[0x43];
    in_ECX[0x43] = uVar4;
    if (iVar5 != 0) {
      uVar4 = *(uint *)(DAT_00c7169c + 0x4b3dc);
      if ((*(uint *)(DAT_00c7169c + 0x4b3d8) == uVar4) ||
         (uVar4 = uVar4 - *(uint *)(DAT_00c7169c + 0x4b3d8) & 0xfffffffc, uVar4 == 4)) {
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}

