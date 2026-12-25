/* Static decompiler output; not original source. Address 0x00a1bd80 */

/* WARNING: Removing unreachable block (ram,0x00a1c0b0) */
/* WARNING: Removing unreachable block (ram,0x00a1c0c2) */
/* WARNING: Removing unreachable block (ram,0x00a1c186) */
/* WARNING: Removing unreachable block (ram,0x00a1c157) */
/* WARNING: Removing unreachable block (ram,0x00a1c17c) */

void FUN_00a1bd80(int param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  char *in_ECX;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float in_XMM2_Da;
  float in_XMM3_Da;
  float fVar10;
  float local_3c;
  float local_34;
  undefined4 local_30;
  uint local_2c;
  byte *local_28;
  int local_24;
  undefined4 local_20;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*in_ECX == '\0') {
    return;
  }
  local_c = (float)*(ushort *)(in_ECX + 0x14) * (float)param_9[3] * param_3;
  local_3c = in_XMM3_Da;
  switch(*param_9) {
  case 3:
  case 4:
  case 5:
    iVar3 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc;
    local_3c = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * local_c * 0.5;
    break;
  case 6:
  case 7:
  case 8:
    iVar3 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc;
    local_3c = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * local_c;
    break;
  default:
    goto switchD_00a1bdd5_default;
  }
  local_3c = in_XMM3_Da - local_3c;
switchD_00a1bdd5_default:
  local_14 = in_XMM2_Da;
  FUN_00a140c0("KAGE_ColorTextureShader");
  local_18 = (uint)*(ushort *)(param_9 + 1);
  local_2c = 0;
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = iVar3 - *(int *)(param_1 + 4);
  iVar1 = iVar5 >> 0x1f;
  if (iVar5 / 0xc + iVar1 != iVar1) {
    local_24 = 0;
    do {
      fVar9 = 3.0;
      if ((local_2c < (uint)((iVar3 - *(int *)(param_1 + 4)) / 0xc)) &&
         (pbVar6 = (byte *)(local_24 + *(int *)(param_1 + 4)), local_28 = pbVar6,
         pbVar6 != (byte *)0x0)) {
        local_34 = local_14;
        switch(*param_9) {
        case 1:
        case 4:
        case 7:
          iVar3 = FUN_00a1b8e0(*(undefined4 *)(pbVar6 + 4),*(undefined2 *)(pbVar6 + 8));
          bVar2 = *pbVar6;
          fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * param_2;
          fVar8 = param_2;
          if ((bVar2 & 2) != 0) {
            iVar3 = FUN_00a1b510(0x2d);
            bVar2 = *pbVar6;
            fVar10 = fVar10 + (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                              fVar8;
          }
          if ((bVar2 & 1) != 0) {
            iVar3 = FUN_00a1b510(0x2e);
            fVar10 = fVar10 + (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                              fVar9 * fVar8;
          }
          local_34 = local_34 - fVar10 * 0.5;
          break;
        case 2:
        case 5:
        case 8:
          iVar3 = FUN_00a1b8e0(*(undefined4 *)(pbVar6 + 4),*(undefined2 *)(pbVar6 + 8));
          bVar2 = *pbVar6;
          fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * param_2;
          fVar8 = param_2;
          if ((bVar2 & 2) != 0) {
            iVar3 = FUN_00a1b510(0x2d);
            bVar2 = *pbVar6;
            fVar10 = fVar10 + (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                              fVar8;
          }
          if ((bVar2 & 1) != 0) {
            iVar3 = FUN_00a1b510(0x2e);
            fVar10 = fVar10 + (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                              fVar9 * fVar8;
          }
          local_34 = local_34 - fVar10;
          break;
        default:
        }
        local_10 = (float)((uint)*(ushort *)(pbVar6 + 8) + (int)*(float *)(pbVar6 + 4));
        fVar9 = local_34;
        if ((uint)*(float *)(pbVar6 + 4) < (uint)local_10) {
          local_20 = FUN_00a2bfe0(local_10);
          pbVar6 = local_28;
        }
        local_30 = 0xffffffff;
        if ((short)local_18 == 0) break;
        bVar2 = *pbVar6;
        bVar7 = (bVar2 & 2) != 0;
        if (bVar7) {
          fVar8 = local_3c;
          FUN_00a1b580(0x2d,0,&local_30,fVar9,local_3c,param_2,param_3,param_4,param_5,param_6,
                       param_7,param_8,param_9);
          bVar2 = *pbVar6;
          fVar9 = local_34 + fVar8;
          local_34 = fVar9;
        }
        if ((bVar2 & 1) != 0) {
          fVar8 = local_3c;
          FUN_00a1b580(0x2e,bVar7,&local_30,fVar9,local_3c,param_2,param_3,param_4,param_5,param_6,
                       param_7,param_8,param_9);
          local_10 = fVar8 + local_34;
          fVar9 = local_3c;
          FUN_00a1b580(0x2e,bVar7 + '\x01',&local_30,local_10,local_3c,param_2,param_3,param_4,
                       param_5,param_6,param_7,param_8,param_9);
          FUN_00a1b580(0x2e,bVar7 + '\x02',&local_30,fVar9 + local_10,local_3c,param_2,param_3,
                       param_4,param_5,param_6,param_7,param_8,param_9);
        }
        local_3c = local_c + local_3c;
      }
      local_2c = local_2c + 1;
      local_24 = local_24 + 0xc;
      iVar3 = *(int *)(param_1 + 8);
    } while (local_2c < (uint)((iVar3 - *(int *)(param_1 + 4)) / 0xc));
  }
  if (DAT_00c379dc == 0) {
    FUN_00a112c0(0x10,"Shader stack empty\n");
  }
  iVar3 = DAT_00c379dc;
  puVar4 = (undefined4 *)FUN_00684fc0();
  if (iVar3 + -1 == 0) {
    DAT_00c379d8 = 0;
  }
  DAT_00c379b8 = *puVar4;
  DAT_00c379dc = iVar3 + -1;
  return;
}

