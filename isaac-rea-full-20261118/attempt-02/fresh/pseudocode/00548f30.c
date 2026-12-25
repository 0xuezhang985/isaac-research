/* Static decompiler output; not original source. Address 0x00548f30 */

uint FUN_00548f30(float *param_1,float *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint local_24;
  uint local_20;
  float local_1c;
  short *local_18;
  int *local_14;
  float local_c;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  local_24 = 0xffffffff;
  local_1c = -1e+06;
  iVar3 = *(int *)(iVar1 + 0xc);
  local_20 = 0;
  if (iVar3 * *(int *)(iVar1 + 0x10) < 1) {
    return 0xffffffff;
  }
  local_18 = (short *)(iVar1 + 0xe6c);
  local_14 = (int *)(iVar1 + 0x24);
  do {
    if ((((local_20 < 0x1c0) && (iVar4 = *local_14, iVar4 != 0)) && (*(int *)(iVar4 + 4) == 7)) &&
       ((*(int *)(iVar4 + 0xc) == 0 && (*local_18 == 0)))) {
      iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      fVar6 = (float)(*(int *)(iVar4 + 0x24) % iVar5) * 40.0 + 40.0;
      fVar8 = (float)(*(int *)(iVar4 + 0x24) / iVar5) * 40.0 + 120.0;
      fVar7 = (param_2[1] - fVar8) * (param_2[1] - fVar8) + (*param_2 - fVar6) * (*param_2 - fVar6);
      FUN_00435a50();
      local_c = (param_1[1] - fVar8) * (param_1[1] - fVar8) +
                (*param_1 - fVar6) * (*param_1 - fVar6);
      FUN_00435a50();
      local_c = 2000.0 - local_c;
      if (-1 < (int)param_3) {
        if (fVar7 < 60.0) goto LAB_0054926c;
        local_c = local_c - fVar7 * 3.0;
        if (param_3 == local_20) {
          local_c = local_c - 2000.0;
        }
        iVar4 = (int)(((fVar6 + 40.0) - 40.0) / 40.0 + 0.5);
        iVar5 = (int)(((fVar8 + 0.0) - 120.0) / 40.0 + 0.5);
        if (((iVar4 < 0) || (iVar3 <= iVar4)) || ((iVar5 < 0 || (*(int *)(iVar1 + 0x10) <= iVar5))))
        {
          iVar3 = *(int *)(iVar1 + 0xc);
          iVar4 = -1;
        }
        else {
          iVar4 = iVar3 * iVar5 + iVar4;
        }
        iVar4 = FUN_007f0800(iVar4);
        if (iVar4 == 1) {
          iVar4 = (int)(((fVar6 - 40.0) - 40.0) / 40.0 + 0.5);
          if ((((iVar4 < 0) || (iVar3 <= iVar4)) || (iVar5 < 0)) ||
             (*(int *)(iVar1 + 0x10) <= iVar5)) {
            iVar4 = -1;
          }
          else {
            iVar4 = iVar4 + iVar5 * iVar3;
          }
          iVar4 = FUN_007f0800(iVar4);
          if (iVar4 == 1) {
            iVar4 = (int)(((fVar6 + 0.0) - 40.0) / 40.0 + 0.5);
            iVar5 = (int)(((fVar8 + 40.0) - 120.0) / 40.0 + 0.5);
            if (((iVar4 < 0) || (iVar3 <= iVar4)) ||
               ((iVar5 < 0 || (*(int *)(iVar1 + 0x10) <= iVar5)))) {
              iVar2 = -1;
            }
            else {
              iVar2 = iVar5 * iVar3 + iVar4;
            }
            iVar2 = FUN_007f0800(iVar2);
            if (iVar2 == 1) {
              if (((iVar4 < 0) || (iVar3 <= iVar4)) ||
                 ((iVar5 < 0 || (*(int *)(iVar1 + 0x10) <= iVar5)))) {
                iVar4 = -1;
              }
              else {
                iVar4 = iVar4 + iVar5 * iVar3;
              }
              iVar3 = FUN_007f0800(iVar4);
              if (iVar3 == 1) {
                local_c = local_c + 200.0;
              }
            }
          }
        }
        iVar3 = FUN_006eef60();
        local_c = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                  * 500.0 + local_c;
      }
      if (local_1c < local_c) {
        local_24 = local_20;
        local_1c = local_c;
      }
    }
LAB_0054926c:
    iVar3 = *(int *)(iVar1 + 0xc);
    local_20 = local_20 + 1;
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
    if (iVar3 * *(int *)(iVar1 + 0x10) <= (int)local_20) {
      return local_24;
    }
  } while( true );
}

