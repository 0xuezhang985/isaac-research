/* Static decompiler output; not original source. Address 0x00aa7a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aa7a10(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  float *pfVar5;
  byte *pbVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int in_EDX;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int local_9c;
  int local_98;
  float local_88 [32];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_98 = 0;
  if (0 < param_3) {
    local_9c = param_3;
    iVar12 = param_2 * 4 + 8;
    iVar10 = 0x10;
    do {
      memset(local_88,0,0x80);
      iVar7 = local_9c;
      if (local_98 + iVar10 <= param_3) {
        iVar7 = iVar10;
      }
      iVar10 = 0;
      if (0 < in_EDX) {
        pbVar6 = &DAT_00b4eca0 + in_EDX * 6;
        do {
          bVar4 = *pbVar6 & 6;
          if (bVar4 == 6) {
            iVar8 = 0;
            if (0 < iVar7) {
              pfVar5 = (float *)(*(int *)(param_1 + iVar10 * 4) + -8 + iVar12);
              do {
                fVar2 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                fVar3 = local_88[iVar8 * 2 + 1];
                local_88[iVar8 * 2] = fVar2 + local_88[iVar8 * 2];
                local_88[iVar8 * 2 + 1] = fVar2 + fVar3;
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar7);
            }
          }
          else if (bVar4 == 2) {
            iVar8 = 0;
            if (iVar7 < 4) {
              if (0 < iVar7) {
                iVar9 = *(int *)(param_1 + iVar10 * 4);
                goto LAB_00aa7b9a;
              }
            }
            else {
              iVar9 = *(int *)(param_1 + iVar10 * 4);
              pfVar5 = (float *)(iVar12 + iVar9);
              do {
                local_88[iVar8 * 2] = pfVar5[-2] + local_88[iVar8 * 2];
                local_88[iVar8 * 2 + 2] = pfVar5[-1] + local_88[iVar8 * 2 + 2];
                local_88[iVar8 * 2 + 4] = local_88[iVar8 * 2 + 4] + *pfVar5;
                pfVar1 = pfVar5 + 1;
                pfVar5 = pfVar5 + 4;
                local_88[iVar8 * 2 + 6] = *pfVar1 + local_88[iVar8 * 2 + 6];
                iVar8 = iVar8 + 4;
              } while (iVar8 < iVar7 + -3);
              if (iVar8 < iVar7) {
LAB_00aa7b9a:
                pfVar5 = (float *)(iVar9 + (local_98 + iVar8 + param_2) * 4);
                do {
                  fVar2 = *pfVar5;
                  pfVar5 = pfVar5 + 1;
                  local_88[iVar8 * 2] = local_88[iVar8 * 2] + fVar2;
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar7);
              }
            }
          }
          else if (bVar4 == 4) {
            iVar8 = 0;
            if (iVar7 < 4) {
              if (0 < iVar7) {
                iVar9 = *(int *)(param_1 + iVar10 * 4);
                goto LAB_00aa7c50;
              }
            }
            else {
              iVar9 = *(int *)(param_1 + iVar10 * 4);
              pfVar5 = (float *)(iVar12 + iVar9);
              do {
                local_88[iVar8 * 2 + 1] = pfVar5[-2] + local_88[iVar8 * 2 + 1];
                local_88[iVar8 * 2 + 3] = pfVar5[-1] + local_88[iVar8 * 2 + 3];
                local_88[iVar8 * 2 + 5] = local_88[iVar8 * 2 + 5] + *pfVar5;
                pfVar1 = pfVar5 + 1;
                pfVar5 = pfVar5 + 4;
                local_88[iVar8 * 2 + 7] = *pfVar1 + local_88[iVar8 * 2 + 7];
                iVar8 = iVar8 + 4;
              } while (iVar8 < iVar7 + -3);
              if (iVar8 < iVar7) {
LAB_00aa7c50:
                pfVar5 = (float *)(iVar9 + (local_98 + iVar8 + param_2) * 4);
                do {
                  fVar2 = *pfVar5;
                  pfVar5 = pfVar5 + 1;
                  local_88[iVar8 * 2 + 1] = fVar2 + local_88[iVar8 * 2 + 1];
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar7);
              }
            }
          }
          iVar10 = iVar10 + 1;
          pbVar6 = pbVar6 + 1;
        } while (iVar10 < in_EDX);
      }
      iVar10 = 0;
      if (3 < iVar7 * 2) {
        puVar11 = (undefined2 *)(in_ECX + (local_98 * 2 + 2) * 2);
        do {
          iVar8 = (int)(local_88[iVar10] + 384.0) + -0x43c00000;
          if (0xffff < (int)(local_88[iVar10] + 384.0) + 0xbc408000U) {
            iVar8 = (iVar8 >> 0x1f & 0xffff0001U) + 0x7fff;
          }
          fVar2 = local_88[iVar10 + 1];
          puVar11[-2] = (short)iVar8;
          iVar8 = (int)(fVar2 + 384.0) + -0x43c00000;
          if (0xffff < (int)(fVar2 + 384.0) + 0xbc408000U) {
            iVar8 = (iVar8 >> 0x1f & 0xffff0001U) + 0x7fff;
          }
          fVar2 = local_88[iVar10 + 2];
          puVar11[-1] = (short)iVar8;
          iVar8 = (int)(fVar2 + 384.0) + -0x43c00000;
          if (0xffff < (int)(fVar2 + 384.0) + 0xbc408000U) {
            iVar8 = (iVar8 >> 0x1f & 0xffff0001U) + 0x7fff;
          }
          fVar2 = local_88[iVar10 + 3];
          *puVar11 = (short)iVar8;
          iVar8 = (int)(fVar2 + 384.0) + -0x43c00000;
          if (0xffff < (int)(fVar2 + 384.0) + 0xbc408000U) {
            iVar8 = (iVar8 >> 0x1f & 0xffff0001U) + 0x7fff;
          }
          puVar11[1] = (short)iVar8;
          iVar10 = iVar10 + 4;
          puVar11 = puVar11 + 4;
        } while (iVar10 < iVar7 * 2 + -3);
      }
      if (iVar10 < iVar7 * 2) {
        puVar11 = (undefined2 *)(in_ECX + (local_98 * 2 + iVar10) * 2);
        do {
          iVar8 = (int)(local_88[iVar10] + 384.0) + -0x43c00000;
          if (0xffff < (int)(local_88[iVar10] + 384.0) + 0xbc408000U) {
            iVar8 = (iVar8 >> 0x1f & 0xffff0001U) + 0x7fff;
          }
          *puVar11 = (short)iVar8;
          iVar10 = iVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar10 < iVar7 * 2);
      }
      local_98 = local_98 + 0x10;
      local_9c = local_9c + -0x10;
      iVar12 = iVar12 + 0x40;
      iVar10 = iVar7;
    } while (local_98 < param_3);
  }
  return;
}

