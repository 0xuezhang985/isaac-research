/* Static decompiler output; not original source. Address 0x005150b0 */

float * FUN_005150b0(float *param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *in_ECX;
  int iVar6;
  int iVar7;
  float *in_EDX;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_c;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  cVar3 = FUN_00813360(in_EDX,0);
  if (cVar3 != '\0') {
    cVar3 = FUN_00813360(param_1,0);
    if (cVar3 != '\0') {
      iVar4 = (int)((*in_EDX - 40.0) / 40.0 + 0.5);
      iVar10 = (int)((in_EDX[1] - 120.0) / 40.0 + 0.5);
      iVar6 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
      iVar9 = (int)((param_1[1] - 120.0) / 40.0 + 0.5);
      if (iVar4 == iVar6) {
        if (iVar10 != iVar9) goto LAB_00515190;
      }
      else if (iVar10 == iVar9) {
LAB_00515190:
        uVar8 = iVar9 - iVar10 >> 0x1f;
        iVar7 = (iVar9 - iVar10 ^ uVar8) - uVar8;
        uVar8 = iVar6 - iVar4 >> 0x1f;
        iVar5 = (iVar6 - iVar4 ^ uVar8) - uVar8;
        if (iVar5 < iVar7) {
          iVar5 = iVar7;
        }
        if (iVar4 < iVar6) {
          iVar6 = 1;
        }
        else {
          iVar6 = (iVar4 <= iVar6) - 1;
        }
        if (iVar10 < iVar9) {
          iVar9 = 1;
        }
        else {
          iVar9 = (iVar10 <= iVar9) - 1;
        }
        local_c = 0;
        if (0 < iVar5 + -1) {
          do {
            iVar10 = iVar10 + iVar9;
            iVar4 = iVar6 + iVar4;
            if ((((iVar4 < 0) || (*(int *)(iVar1 + 0xc) <= iVar4)) || (iVar10 < 0)) ||
               (*(int *)(iVar1 + 0x10) <= iVar10)) {
              iVar7 = -1;
            }
            else {
              iVar7 = *(int *)(iVar1 + 0xc) * iVar10 + iVar4;
            }
            iVar7 = FUN_007f0800(iVar7);
            if ((iVar7 != 0) ||
               ((((-1 < iVar4 && (iVar4 < *(int *)(iVar1 + 0xc))) &&
                 ((-1 < iVar10 &&
                  ((iVar10 < *(int *)(iVar1 + 0x10) &&
                   (uVar8 = *(int *)(iVar1 + 0xc) * iVar10 + iVar4, uVar8 < 0x1c0)))))) &&
                (0x28a < *(int *)(iVar1 + 0x76c + uVar8 * 4))))) goto LAB_00515170;
            local_c = local_c + 1;
          } while (local_c < iVar5 + -1);
        }
        *in_ECX = (float)iVar6;
        in_ECX[1] = (float)iVar9;
        return in_ECX;
      }
    }
  }
LAB_00515170:
  fVar2 = DAT_00c7b644;
  *in_ECX = DAT_00c7b640;
  in_ECX[1] = fVar2;
  return in_ECX;
}

