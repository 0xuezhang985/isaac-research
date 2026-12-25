/* Static decompiler output; not original source. Address 0x00ab7e70 */

undefined4 FUN_00ab7e70(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  int in_EDX;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_14;
  
  local_14 = 0;
  if (0 < in_ECX[2]) {
    iVar3 = param_1 / param_2;
    iVar8 = iVar3;
    while (iVar8 < (param_1 + param_4) / param_2) {
      iVar11 = in_ECX[10];
      iVar4 = FUN_00ab7010();
      if (iVar4 < 0) {
        iVar4 = in_ECX[2];
        uVar9 = 0;
LAB_00ab7f0b:
        uVar5 = FUN_00ab7010();
        while ((int)uVar5 < 0) {
          if (iVar11 < 2) {
            return 0xffffffff;
          }
          iVar11 = iVar11 + -1;
          uVar5 = FUN_00ab7010();
        }
        uVar5 = uVar5 << 0x10 | uVar5 >> 0x10;
        uVar5 = (uVar5 >> 8 ^ uVar5 << 8) & 0xff00ff ^ uVar5 << 8;
        uVar5 = (uVar5 >> 4 ^ uVar5 << 4) & 0xf0f0f0f ^ uVar5 << 4;
        uVar5 = (uVar5 >> 2 ^ uVar5 * 4) & 0x33333333 ^ uVar5 * 4;
        uVar5 = (uVar5 >> 1 ^ uVar5 * 2) & 0x55555555 ^ uVar5 * 2;
        uVar7 = iVar4 - uVar9;
        if (1 < (int)uVar7) {
          do {
            uVar7 = uVar7 >> 1;
            uVar2 = *(uint *)(in_ECX[5] + (uVar7 + uVar9) * 4);
            uVar6 = uVar7;
            if (uVar5 < uVar2) {
              uVar6 = 0;
            }
            uVar9 = uVar9 + uVar6;
            iVar4 = iVar4 - (-(uint)(uVar5 < uVar2) & uVar7);
            uVar7 = iVar4 - uVar9;
            iVar8 = iVar3;
          } while (1 < (int)uVar7);
        }
        if (iVar11 < *(char *)(in_ECX[7] + uVar9)) {
          FUN_00ab70d0();
          return 0xffffffff;
        }
      }
      else {
        uVar5 = *(uint *)(in_ECX[8] + iVar4 * 4);
        if ((int)uVar5 < 0) {
          uVar9 = (int)uVar5 >> 0xf & 0x7fff;
          iVar4 = in_ECX[2] - (uVar5 & 0x7fff);
          goto LAB_00ab7f0b;
        }
        uVar9 = uVar5 - 1;
      }
      FUN_00ab70d0();
      if (uVar9 == 0xffffffff) {
        return 0xffffffff;
      }
      iVar11 = *in_ECX;
      iVar4 = in_ECX[4];
      iVar10 = 0;
      if (0 < iVar11) {
        do {
          iVar1 = local_14 + 1;
          iVar3 = *(int *)(in_EDX + local_14 * 4);
          *(float *)(iVar3 + iVar8 * 4) =
               *(float *)(iVar4 + iVar11 * uVar9 * 4 + iVar10 * 4) + *(float *)(iVar3 + iVar8 * 4);
          iVar3 = iVar8 + 1;
          if (iVar1 != param_2) {
            iVar3 = iVar8;
          }
          local_14 = 0;
          if (iVar1 != param_2) {
            local_14 = iVar1;
          }
          iVar10 = iVar10 + 1;
          iVar8 = iVar3;
        } while (iVar10 < *in_ECX);
      }
    }
  }
  return 0;
}

