/* Static decompiler output; not original source. Address 0x00a1c7d0 */

void FUN_00a1c7d0(int param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  char *in_ECX;
  int iVar6;
  byte *pbVar7;
  ushort *puVar8;
  uint uVar9;
  float in_XMM2_Da;
  float fVar10;
  float in_XMM3_Da;
  float fVar11;
  float fVar12;
  float local_3c;
  int local_38;
  float local_34;
  undefined4 local_30;
  uint local_2c;
  byte *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  float local_18;
  uint local_14;
  ushort *local_10;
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
    iVar4 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc;
    local_3c = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * local_c * 0.5;
    break;
  case 6:
  case 7:
  case 8:
    iVar4 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc;
    local_3c = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * local_c;
    break;
  default:
    goto switchD_00a1c825_default;
  }
  local_3c = in_XMM3_Da - local_3c;
switchD_00a1c825_default:
  local_18 = in_XMM2_Da;
  FUN_00a140c0("KAGE_ColorTextureShader");
  local_1c = (uint)*(ushort *)(param_9 + 1);
  uVar9 = 0;
  local_2c = 0;
  iVar4 = *(int *)(param_1 + 8);
  iVar6 = iVar4 - *(int *)(param_1 + 4);
  iVar2 = iVar6 >> 0x1f;
  if (iVar6 / 0xc + iVar2 != iVar2) {
    local_24 = 0;
    do {
      fVar12 = 3.0;
      if ((local_2c < (uint)((iVar4 - *(int *)(param_1 + 4)) / 0xc)) &&
         (pbVar7 = (byte *)(local_24 + *(int *)(param_1 + 4)), local_28 = pbVar7,
         pbVar7 != (byte *)0x0)) {
        local_34 = local_18;
        fVar10 = param_2;
        switch(*param_9) {
        case 1:
        case 4:
        case 7:
          iVar4 = FUN_00a1ba10(*(undefined4 *)(pbVar7 + 4),*(undefined2 *)(pbVar7 + 8));
          bVar3 = *pbVar7;
          fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * param_2;
          if ((bVar3 & 2) != 0) {
            iVar4 = FUN_00a1b510(0x2d);
            bVar3 = *pbVar7;
            fVar11 = fVar11 + (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                              fVar10;
          }
          if ((bVar3 & 1) != 0) {
            iVar4 = FUN_00a1b510(0x2e);
            fVar11 = fVar11 + (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                              fVar12 * fVar10;
          }
          local_34 = local_34 - fVar11 * 0.5;
          break;
        case 2:
        case 5:
        case 8:
          iVar4 = FUN_00a1ba10(*(undefined4 *)(pbVar7 + 4),*(undefined2 *)(pbVar7 + 8));
          bVar3 = *pbVar7;
          fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * param_2;
          if ((bVar3 & 2) != 0) {
            iVar4 = FUN_00a1b510(0x2d);
            bVar3 = *pbVar7;
            fVar11 = fVar11 + (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                              fVar10;
          }
          if ((bVar3 & 1) != 0) {
            iVar4 = FUN_00a1b510(0x2e);
            fVar11 = fVar11 + (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                              fVar12 * fVar10;
          }
          local_34 = local_34 - fVar11;
          break;
        default:
        }
        puVar8 = *(ushort **)(pbVar7 + 4);
        local_10 = puVar8 + *(ushort *)(pbVar7 + 8);
        if (puVar8 < local_10) {
          uVar1 = *puVar8;
          local_30 = 0xffffffff;
          iVar4 = 0;
          while (local_20 = (uint)uVar1, pbVar7 = local_28, local_38 = iVar4, local_20 != 0) {
            puVar8 = puVar8 + 1;
            local_14 = uVar9;
            if ((ushort)local_1c <= (ushort)uVar9) goto LAB_00a1ce18;
            local_38 = iVar4 + 1;
            fVar12 = local_3c;
            FUN_00a1b580(local_20,iVar4,&local_30,local_34,local_3c,fVar10,param_3,param_4,param_5,
                         param_6,param_7,param_8,param_9);
            local_34 = local_34 + fVar12;
            uVar9 = local_14 + 1 & 0xffff;
            pbVar7 = local_28;
            if (local_10 <= puVar8) break;
            iVar4 = local_38;
            fVar10 = param_2;
            uVar1 = *puVar8;
          }
        }
        else {
          local_30 = 0xffffffff;
          local_38 = 0;
        }
        if ((ushort)local_1c <= (ushort)uVar9) break;
        bVar3 = *pbVar7;
        if ((bVar3 & 2) != 0) {
          fVar12 = local_3c;
          FUN_00a1b580(0x2d,local_38,&local_30,local_34,local_3c,param_2,param_3,param_4,param_5,
                       param_6,param_7,param_8,param_9);
          bVar3 = *pbVar7;
          local_34 = local_34 + fVar12;
          local_38 = local_38 + 1;
        }
        if ((bVar3 & 1) != 0) {
          fVar12 = local_3c;
          FUN_00a1b580(0x2e,local_38,&local_30,local_34,local_3c,param_2,param_3,param_4,param_5,
                       param_6,param_7,param_8,param_9);
          local_10 = (ushort *)(fVar12 + local_34);
          fVar12 = local_3c;
          FUN_00a1b580(0x2e,local_38 + 1,&local_30,local_10,local_3c,param_2,param_3,param_4,param_5
                       ,param_6,param_7,param_8,param_9);
          FUN_00a1b580(0x2e,local_38 + 2,&local_30,fVar12 + (float)local_10,local_3c,param_2,param_3
                       ,param_4,param_5,param_6,param_7,param_8,param_9);
        }
        local_3c = local_c + local_3c;
      }
      local_2c = local_2c + 1;
      local_24 = local_24 + 0xc;
      iVar4 = *(int *)(param_1 + 8);
    } while (local_2c < (uint)((iVar4 - *(int *)(param_1 + 4)) / 0xc));
  }
LAB_00a1ce18:
  if (DAT_00c379dc == 0) {
    FUN_00a112c0(0x10,"Shader stack empty\n");
  }
  iVar4 = DAT_00c379dc;
  puVar5 = (undefined4 *)FUN_00684fc0();
  if (iVar4 + -1 == 0) {
    DAT_00c379d8 = 0;
  }
  DAT_00c379b8 = *puVar5;
  DAT_00c379dc = iVar4 + -1;
  return;
}

