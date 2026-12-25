/* Static decompiler output; not original source. Address 0x009956e0 */

void FUN_009956e0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  int iVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  double dVar10;
  int local_c0;
  int local_bc;
  uint local_b8;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined1 local_7c;
  undefined1 local_78 [44];
  float local_4c;
  float local_38;
  float local_24;
  float local_10;
  
  fVar5 = DAT_00c78edc;
  fVar4 = DAT_00c78dc4;
  if (*(char *)(in_ECX + 8) != '\0') {
    bVar3 = false;
    local_ac = DAT_00c78dc4;
    local_a8 = DAT_00c78edc;
    local_a0 = in_ECX;
    FUN_00a10e70(&DAT_00c7b640,&local_ac,param_1);
    iVar8 = *(int *)(in_ECX + 0x18);
    iVar6 = *(int *)(in_ECX + 0x1c) - iVar8;
    local_b8 = 0;
    iVar7 = iVar6 >> 0x1f;
    if (iVar6 / 0x4c + iVar7 != iVar7) {
      local_c0 = 0;
      do {
        if (*(int *)(iVar8 + 0x2c + local_c0) == 4) {
          fVar9 = DAT_00bf941c * DAT_00bf93e8;
          dVar10 = floor((double)((((*(float *)(in_ECX + 0xb8) + *(float *)(in_ECX + 0xb0)) * 0.5 -
                                   60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar9 + 0.5));
          local_a4 = (float)dVar10 / fVar9;
          dVar10 = floor((double)((((*(float *)(in_ECX + 0xb4) + *(float *)(in_ECX + 0xbc)) * 0.5 -
                                   140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar9 + 0.5));
          local_ac = (float)dVar10 / fVar9;
          local_bc = 0;
          if (0 < *(int *)(iVar8 + 0x18 + local_c0)) {
            bVar3 = true;
            iVar7 = 0;
            do {
              piVar2 = *(int **)(iVar8 + 4 + local_c0);
              local_9c = (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204) +
                         *(float *)(DAT_00c71678 + 0x2650c)) -
                         ((float)((double)piVar2[4] + (double)(&DAT_00bacb00)[-(piVar2[4] >> 0x1f)])
                          * 0.5 - local_a4);
              iVar6 = *(int *)(iVar8 + 0xc + local_c0);
              cVar1 = *(char *)(iVar6 + 0x10 + iVar7);
              local_98 = (*(float *)(DAT_00c71678 + 0x26510) +
                         *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208)) -
                         ((float)((double)piVar2[5] + (double)(&DAT_00bacb00)[-(piVar2[5] >> 0x1f)])
                          * 0.5 - local_ac);
              if (cVar1 != '\0') {
                local_9c = local_9c * -1.0;
              }
              local_88 = fVar5;
              if (*(char *)(iVar6 + 0x11 + iVar7) != '\0') {
                local_98 = local_98 * -1.0;
                local_88 = -fVar5;
              }
              local_94 = fVar4;
              if (cVar1 != '\0') {
                local_94 = -fVar4;
              }
              local_9c = *(float *)(iVar6 + iVar7) - local_9c;
              local_98 = *(float *)(iVar6 + 4 + iVar7) - local_98;
              local_7c = 1;
              local_94 = local_9c + local_94;
              local_88 = local_98 + local_88;
              local_90 = local_98;
              local_8c = local_9c;
              local_84 = local_94;
              local_80 = local_88;
              (**(code **)(*piVar2 + 0x14))(&local_9c,local_78,&DAT_00c37944);
              iVar7 = iVar7 + 0x14;
              local_bc = local_bc + 1;
              in_ECX = local_a0;
            } while (local_bc < *(int *)(iVar8 + 0x18 + local_c0));
          }
        }
        iVar8 = *(int *)(in_ECX + 0x18);
        local_c0 = local_c0 + 0x4c;
        local_b8 = local_b8 + 1;
      } while (local_b8 < (uint)((*(int *)(in_ECX + 0x1c) - iVar8) / 0x4c));
      if (bVar3) {
        return;
      }
    }
    if ((local_4c + local_38 + local_24 + local_10) * 0.25 != 0.0) {
      FUN_00a140c0();
      FUN_00a11080();
      FUN_00a13750();
      FUN_00a671b0(&local_9c,local_78,1,extraout_ECX);
      FUN_00a14200();
    }
  }
  return;
}

