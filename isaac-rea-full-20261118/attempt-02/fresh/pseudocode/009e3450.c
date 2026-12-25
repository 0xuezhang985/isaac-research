/* Static decompiler output; not original source. Address 0x009e3450 */

uint FUN_009e3450(uint param_1,int param_2)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  
  iVar3 = *(int *)(*in_ECX + 0xc);
  uVar4 = param_2 / iVar3 - (int)param_1 / iVar3;
  uVar8 = param_2 % iVar3 - (int)param_1 % iVar3;
  uVar5 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
  if ((((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) + uVar5 == 1) && (param_1 < 0x1c0)) {
    bVar2 = *(byte *)(param_1 + 4 + (int)in_ECX);
    uVar5 = CONCAT31((int3)((uint)in_ECX >> 8),bVar2);
    if (bVar2 != 0xff) {
      iVar10 = 0;
      uVar5 = bVar2 & 0xf;
      iVar3 = uVar5 * 0x44;
      if (0 < *(int *)(&DAT_00c37610 + iVar3)) {
        pfVar9 = (float *)(&DAT_00c37614 + uVar5 * 0x44);
        do {
          if (*pfVar9 == -13.0) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = 0;
            if (*pfVar9 == 13.0) {
              uVar7 = 1;
            }
          }
          fVar1 = pfVar9[1];
          uVar5 = (uint)(byte)((fVar1 == -13.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -13.0) << 8;
          if (fVar1 == -13.0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = 0;
            uVar5 = 0;
            if (fVar1 == 13.0) {
              uVar6 = 1;
            }
          }
          if ((uVar7 == uVar8) && (uVar6 == uVar4)) {
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 2;
        } while (iVar10 < *(int *)(&DAT_00c37610 + iVar3));
      }
    }
  }
  return uVar5 & 0xffffff00;
}

