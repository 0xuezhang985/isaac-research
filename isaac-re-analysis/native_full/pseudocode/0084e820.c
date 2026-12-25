/* Static decompiler output; not original source. Address 0x0084e820 */

int FUN_0084e820(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_c;
  
  iVar1 = in_ECX[1];
  if (iVar1 == 0) {
    return (in_ECX[0xc] - in_ECX[0xb]) / 0x68;
  }
  iVar5 = 0;
  uVar7 = 0;
  local_c = 0;
  iVar6 = *(int *)(DAT_00c7169c + 0x2a44c);
  iVar2 = *(int *)(DAT_00c7169c + 0x2a448);
  if (iVar6 - iVar2 >> 2 != 0) {
    do {
      if (((-1 < (int)uVar7) && ((int)uVar7 < iVar6 - iVar2 >> 2)) &&
         (piVar3 = *(int **)(iVar2 + uVar7 * 4), piVar3 != (int *)0x0)) {
        if (piVar3[2] == 0 && piVar3[3] == 0) {
          if (*piVar3 == 0xf) {
            if (*in_ECX == 0) {
              if ((iVar1 == 0x23) || (iVar1 == 0x106)) {
LAB_0084e8f3:
                local_c = iVar5 + 1;
                iVar5 = local_c;
              }
            }
            else if ((*in_ECX == 1) && (iVar1 == 0x30)) goto LAB_0084e8f3;
          }
        }
        else {
          if (*in_ECX == 0) {
            cVar4 = FUN_0072fe80(piVar3[2],piVar3[3]);
          }
          else {
            if (*in_ECX != 1) goto LAB_0084e8fa;
            cVar4 = FUN_0072fec0(piVar3[2],piVar3[3]);
          }
          iVar5 = local_c;
          if (cVar4 != '\0') goto LAB_0084e8f3;
        }
      }
LAB_0084e8fa:
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(iVar6 - iVar2 >> 2));
  }
  iVar1 = (in_ECX[9] - in_ECX[8]) / 0x68;
  iVar6 = iVar1 + local_c;
  if (iVar1 == 0) {
    iVar6 = local_c;
  }
  uVar7 = 0;
  iVar1 = in_ECX[0xc] - in_ECX[0xb] >> 0x1f;
  if ((in_ECX[0xc] - in_ECX[0xb]) / 0x68 + iVar1 != iVar1) {
    do {
      cVar4 = FUN_0084e5b0(uVar7,param_1,param_2);
      if (cVar4 != '\0') {
        iVar6 = iVar6 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((in_ECX[0xc] - in_ECX[0xb]) / 0x68));
  }
  return iVar6;
}

