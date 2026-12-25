/* Static decompiler output; not original source. Address 0x0084e5b0 */

uint FUN_0084e5b0(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined3 uVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  
  piVar1 = (int *)((in_ECX[0xc] - in_ECX[0xb]) / 0x68);
  if (param_1 < piVar1) {
    if (in_ECX[1] == 0) {
LAB_0084e5e9:
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
    uVar3 = 0;
    iVar7 = (int)param_1 * 0x68 + in_ECX[0xb];
    piVar1 = *(int **)(iVar7 + 0x18);
    uVar5 = *(int *)(iVar7 + 0x1c) - (int)piVar1 >> 2;
    if (uVar5 != 0) {
      do {
        if (*piVar1 == *(int *)(param_2 + 0x13c0)) goto LAB_0084e62d;
        uVar3 = uVar3 + 1;
        piVar1 = piVar1 + 1;
      } while (uVar3 < uVar5);
      if (uVar5 != 0) goto LAB_0084e812;
    }
LAB_0084e62d:
    uVar3 = 0;
    piVar1 = *(int **)(iVar7 + 0x24);
    uVar5 = *(int *)(iVar7 + 0x28) - (int)piVar1 >> 2;
    if (uVar5 != 0) {
      do {
        if (*piVar1 == *(int *)(param_2 + 0x13c0)) goto LAB_0084e812;
        uVar3 = uVar3 + 1;
        piVar1 = piVar1 + 1;
      } while (uVar3 < uVar5);
    }
    uVar3 = 0;
    iVar4 = *(int *)(iVar7 + 0x30);
    if (*(int *)(iVar7 + 0x34) - iVar4 >> 2 != 0) {
      do {
        piVar1 = (int *)FUN_007706e0(*(undefined4 *)(iVar4 + uVar3 * 4),0);
        if ((char)piVar1 == '\0') goto LAB_0084e812;
        uVar3 = uVar3 + 1;
        iVar4 = *(int *)(iVar7 + 0x30);
      } while (uVar3 < (uint)(*(int *)(iVar7 + 0x34) - iVar4 >> 2));
    }
    uVar3 = 0;
    iVar4 = *(int *)(iVar7 + 0x3c);
    if (*(int *)(iVar7 + 0x40) - iVar4 >> 2 != 0) {
      do {
        piVar1 = (int *)FUN_007706e0(*(undefined4 *)(iVar4 + uVar3 * 4),0);
        if ((char)piVar1 != '\0') goto LAB_0084e812;
        uVar3 = uVar3 + 1;
        iVar4 = *(int *)(iVar7 + 0x3c);
      } while (uVar3 < (uint)(*(int *)(iVar7 + 0x40) - iVar4 >> 2));
    }
    uVar3 = 0;
    iVar4 = *(int *)(iVar7 + 0x48);
    if (*(int *)(iVar7 + 0x4c) - iVar4 >> 2 != 0) {
      do {
        piVar1 = (int *)FUN_00771550(*(undefined4 *)(iVar4 + uVar3 * 4),0);
        if ((char)piVar1 == '\0') goto LAB_0084e812;
        uVar3 = uVar3 + 1;
        iVar4 = *(int *)(iVar7 + 0x48);
      } while (uVar3 < (uint)(*(int *)(iVar7 + 0x4c) - iVar4 >> 2));
    }
    uVar3 = 0;
    iVar4 = *(int *)(iVar7 + 0x54);
    if (*(int *)(iVar7 + 0x58) - iVar4 >> 2 != 0) {
      do {
        piVar1 = (int *)FUN_00771550(*(undefined4 *)(iVar4 + uVar3 * 4),0);
        if ((char)piVar1 != '\0') goto LAB_0084e812;
        uVar3 = uVar3 + 1;
        iVar4 = *(int *)(iVar7 + 0x54);
      } while (uVar3 < (uint)(*(int *)(iVar7 + 0x58) - iVar4 >> 2));
    }
    piVar1 = *(int **)(iVar7 + 0x60);
    if ((piVar1 == (int *)0x0) ||
       ((piVar1 != (int *)0xfffffffe &&
        (((int)piVar1 < 0 ||
         ((piVar1 < (int *)0x282 &&
          ((*(char *)((int)piVar1 + DAT_00c7169c + 0x4c) != '\0' ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
            ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))
            ))))))))))) {
      iVar7 = *(int *)(iVar7 + 100);
      uVar2 = (undefined3)((uint)piVar1 >> 8);
      uVar3 = CONCAT31(uVar2,1);
      if (iVar7 == 0) {
        return uVar3;
      }
      iVar4 = *in_ECX;
      if (iVar4 == 0) {
        return uVar3;
      }
      if (iVar4 == 1) {
        if (iVar7 == 1) {
          return CONCAT31((uint3)(param_3 >> 0x17),(char)(param_3 >> 0xf)) & 0xffffff01;
        }
        if (iVar7 != 2) {
          return uVar3;
        }
        return CONCAT31(uVar2,~(byte)(param_3 >> 0xf)) & 0xffffff01;
      }
      if (iVar4 == 2) {
        bVar6 = (byte)(param_3 >> 0xb);
        if (iVar7 != 1) {
          if (iVar7 != 2) {
            return uVar3;
          }
          bVar6 = ~bVar6;
        }
        return CONCAT31(uVar2,bVar6) & 0xffffff01;
      }
      if (iVar4 != 3) {
        return uVar3;
      }
      if (iVar7 != 1) {
        return uVar3;
      }
      piVar1 = *(int **)(DAT_00c71678 + 0x269c8);
      if ((piVar1 == (int *)0x2) || (piVar1 == (int *)0x3)) goto LAB_0084e5e9;
    }
  }
LAB_0084e812:
  return (uint)piVar1 & 0xffffff00;
}

