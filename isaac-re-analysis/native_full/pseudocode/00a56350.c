/* Static decompiler output; not original source. Address 0x00a56350 */

void FUN_00a56350(int param_1,code *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  void *pvVar5;
  uint uVar6;
  char cVar7;
  byte *in_ECX;
  uint in_EDX;
  uint *puVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  byte local_50 [4];
  byte *local_4c;
  short local_48;
  undefined1 local_44 [4];
  byte *local_40;
  short local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  byte *local_2c;
  void *local_28;
  uint local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b1286d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar13 = 0;
  bVar1 = *in_ECX;
  pbVar12 = in_ECX;
  while (bVar1 != 0) {
    pbVar12 = pbVar12 + 1;
    iVar13 = iVar13 + 1;
    bVar1 = *pbVar12;
  }
  local_2c = in_ECX + iVar13;
  local_30 = 0x40;
  local_24 = 0;
  local_20 = in_EDX;
  local_1c = in_ECX;
  local_18 = in_ECX;
  local_38 = (*param_2)(&DAT_00b656ec,1,param_3,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_28 = (void *)FUN_00a0f4e0();
  pbVar12 = in_ECX;
  if (in_ECX < local_2c) {
    do {
      pbVar12 = local_18;
      bVar1 = *in_ECX;
      uVar10 = (uint)bVar1 << 8;
      local_11 = 0;
      if (bVar1 != 0) {
        uVar10 = (uint)CONCAT11(bVar1,bVar1);
        pbVar9 = in_ECX;
        do {
          if ((char)uVar10 == ' ') goto LAB_00a56414;
          pbVar11 = pbVar9 + 1;
          uVar10 = CONCAT31((int3)(uVar10 >> 8),*pbVar11);
          pbVar9 = pbVar9 + 1;
        } while (*pbVar11 != 0);
      }
      pbVar9 = (byte *)0x0;
      if ((char)(uVar10 >> 8) != '\0') {
LAB_00a56414:
        uVar10 = CONCAT31((int3)(uVar10 >> 8),(char)(uVar10 >> 8));
        pbVar11 = in_ECX;
        do {
          if ((char)uVar10 == '\n') goto LAB_00a56436;
          pbVar3 = pbVar11 + 1;
          uVar10 = CONCAT31((int3)(uVar10 >> 8),*pbVar3);
          pbVar11 = pbVar11 + 1;
        } while (*pbVar3 != 0);
      }
      pbVar11 = (byte *)0x0;
      if ((char)(uVar10 >> 8) != '\0') {
LAB_00a56436:
        uVar10 = CONCAT31((int3)(uVar10 >> 8),(char)(uVar10 >> 8));
        do {
          uVar6 = 0;
          while ((char)uVar10 == (&DAT_00b65584)[uVar6]) {
            uVar6 = uVar6 + 1;
            if (1 < uVar6) goto LAB_00a5645c;
          }
          pbVar3 = in_ECX + 1;
          uVar10 = CONCAT31((int3)(uVar10 >> 8),*pbVar3);
          in_ECX = in_ECX + 1;
        } while (*pbVar3 != 0);
      }
      in_ECX = (byte *)0x0;
LAB_00a5645c:
      if ((pbVar11 != (byte *)0x0) && (pbVar11 < pbVar9)) {
        pbVar9 = pbVar11;
      }
      if ((in_ECX != (byte *)0x0) && (in_ECX < pbVar9)) {
        pbVar9 = in_ECX;
      }
      pbVar11 = local_2c;
      if (pbVar9 != (byte *)0x0) {
        pbVar11 = pbVar9;
      }
      cVar7 = (char)(uVar10 >> 8);
      if (cVar7 == '\n') {
        uVar10 = 1;
        local_11 = 1;
      }
      else if ((cVar7 == '\\') && (local_18[1] == 0x6e)) {
        uVar10 = 2;
        local_11 = 1;
      }
      else {
        uVar10 = (int)pbVar11 - (int)local_18;
      }
      if (local_30 <= uVar10) {
        if (local_28 != (void *)0x0) {
          if (DAT_00c7de78 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          else {
            puVar8 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)((int)local_28 + -4);
          uVar6 = *puVar8;
          *puVar8 = *puVar8 - uVar2;
          puVar8[1] = puVar8[1] - (uint)(uVar6 < uVar2);
          free((uint *)((int)local_28 + -4));
          local_8 = local_8 & 0xffffff00;
        }
        local_30 = uVar10 + 1;
        local_28 = (void *)FUN_00a0f4e0();
      }
      pvVar5 = local_28;
      memcpy(local_28,pbVar12,uVar10);
      *(undefined1 *)((int)pvVar5 + uVar10) = 0;
      local_34 = (*param_2)(pvVar5,uVar10,param_3);
      pbVar12 = local_18;
      uVar6 = CONCAT11(local_11,local_11) ^ 1;
      pbVar9 = local_18 + (uVar6 & 0xff) + uVar10;
      if ((local_20 < local_24 + local_34) || (local_11 != 0)) {
        if (local_24 != 0) {
          local_44[0] = 0;
          local_3c = ((short)local_18 - ((ushort)uVar6 & 0xff)) - (short)local_1c;
          local_40 = local_1c;
          puVar4 = *(undefined1 **)(param_1 + 4);
          if (puVar4 == *(undefined1 **)(param_1 + 8)) {
            local_18 = pbVar9;
            FUN_00a561f0(puVar4,local_44);
          }
          else {
            *puVar4 = 0;
            *(byte **)(puVar4 + 4) = local_1c;
            *(short *)(puVar4 + 8) = local_3c;
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
            local_18 = pbVar9;
          }
          uVar6 = (uint)local_11 << 8;
          local_1c = pbVar12;
          pbVar9 = local_18;
          if (local_11 != 0) {
            local_1c = local_18;
          }
        }
        local_18 = pbVar9;
        pbVar12 = local_1c;
        local_24 = local_34;
        if ((char)(uVar6 >> 8) != '\0') {
          local_24 = 0;
        }
        if (local_20 < local_24) {
          if (uVar10 == 0xffffffff) {
            bVar1 = *local_1c;
            pbVar9 = local_1c;
            while (bVar1 != 0) {
              pbVar9 = pbVar9 + 1;
              bVar1 = *pbVar9;
            }
          }
          else {
            pbVar9 = local_1c + uVar10;
          }
          local_34 = (*param_2)(&DAT_00b6d4f8,1,param_3);
          do {
            if (pbVar9 <= local_1c) break;
            pbVar11 = local_1c;
            if (local_34 < local_20) {
              local_24 = (int)pbVar12 - (int)local_1c;
              do {
                if (pbVar9 <= pbVar11) break;
                pbVar11 = pbVar12;
                if (pbVar12 < pbVar9) {
                  local_24 = local_24 + 1;
                  pbVar11 = pbVar12 + 1;
                }
                iVar13 = (*param_2)(local_1c,local_24,param_3);
                pbVar12 = pbVar11;
              } while (iVar13 + local_34 < local_20);
              if (pbVar11 == local_1c) goto LAB_00a5663d;
            }
            else {
LAB_00a5663d:
              pbVar11 = pbVar11 + 1;
            }
            local_24 = (int)pbVar11 - (int)local_1c;
            local_48 = (short)local_24;
            pbVar3 = *(byte **)(param_1 + 4);
            local_50[0] = -(pbVar11 < pbVar9) & 2;
            local_4c = local_1c;
            if (pbVar3 == *(byte **)(param_1 + 8)) {
              FUN_00a561f0(pbVar3,local_50);
            }
            else {
              *pbVar3 = local_50[0];
              *(byte **)(pbVar3 + 4) = local_1c;
              *(short *)(pbVar3 + 8) = local_48;
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
            }
            local_1c = pbVar11;
            local_24 = (*param_2)(pbVar11,(int)pbVar9 - (int)pbVar11,param_3);
          } while (local_20 < local_24);
        }
      }
      else {
        local_24 = local_24 + local_38 + local_34;
        local_18 = pbVar9;
      }
      in_ECX = local_18;
      pbVar12 = local_1c;
    } while (local_18 < local_2c);
  }
  pvVar5 = local_28;
  if (local_2c != pbVar12 && -1 < (int)local_2c - (int)pbVar12) {
    local_48 = (short)local_2c - (short)pbVar12;
    local_50[0] = 0;
    puVar4 = *(undefined1 **)(param_1 + 4);
    local_4c = pbVar12;
    if (puVar4 == *(undefined1 **)(param_1 + 8)) {
      FUN_00a561f0(puVar4,local_50);
    }
    else {
      *puVar4 = 0;
      *(byte **)(puVar4 + 4) = pbVar12;
      *(short *)(puVar4 + 8) = local_48;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
    }
  }
  if (pvVar5 != (void *)0x0) {
    if (DAT_00c7de78 == 0) {
      puVar8 = &DAT_00c7f618;
    }
    else {
      puVar8 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar6 = *(uint *)((int)pvVar5 + -4);
    uVar10 = *puVar8;
    *puVar8 = *puVar8 - uVar6;
    puVar8[1] = puVar8[1] - (uint)(uVar10 < uVar6);
    free((void *)((int)pvVar5 + -4));
  }
  ExceptionList = local_10;
  return;
}

