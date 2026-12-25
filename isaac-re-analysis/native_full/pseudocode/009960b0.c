/* Static decompiler output; not original source. Address 0x009960b0 */

void FUN_009960b0(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  int in_ECX;
  undefined1 local_38 [4];
  int *local_34;
  int *local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d62d;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((undefined4 *)(in_ECX + 0x84) != param_1) {
    uVar9 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *(undefined4 *)(in_ECX + 0x84) = *param_1;
    *(undefined4 *)(in_ECX + 0x88) = uVar9;
    *(undefined4 *)(in_ECX + 0x8c) = uVar3;
    *(undefined4 *)(in_ECX + 0x90) = uVar4;
    uVar9 = param_1[5];
    uVar3 = param_1[6];
    uVar4 = param_1[7];
    *(undefined4 *)(in_ECX + 0x94) = param_1[4];
    *(undefined4 *)(in_ECX + 0x98) = uVar9;
    *(undefined4 *)(in_ECX + 0x9c) = uVar3;
    *(undefined4 *)(in_ECX + 0xa0) = uVar4;
    *(undefined8 *)(in_ECX + 0xa4) = *(undefined8 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0xac) = param_1[10];
  }
  iVar5 = DAT_00c71678;
  iVar1 = *(int *)(in_ECX + 0x34);
  if (iVar1 < 1) {
    *(undefined4 *)(in_ECX + 0x34) = 0xb4;
    *(undefined1 *)(in_ECX + 0x71) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 3;
    *(undefined4 *)(in_ECX + 0x54) = 0x3dcccccd;
    *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x5c) = 0xbf000000;
    *(undefined4 *)(in_ECX + 0x60) = 0x3f000000;
    iVar1 = *(int *)(*(int *)(iVar5 + 0x18300) + 4);
    uVar10 = 0;
    if (iVar1 != 0) {
      uVar10 = *(uint *)(iVar1 + 0x58);
    }
    local_24 = 7;
    puVar6 = &stack0xfffffffc;
    if (*(int *)(in_ECX + 0x3c) == 0) {
      uVar9 = FUN_009588a0(local_38,"gfx/backdrop/pooclouds.png");
      local_14 = 0;
      FUN_0040c3b0(uVar9);
      local_14 = 1;
      if (local_34 != (int *)0x0) {
        cVar7 = (**(code **)(*local_34 + 0xc))();
        if ((cVar7 != '\0') && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_38);
        }
      }
      local_14 = 0xffffffff;
      local_30 = *(int **)(in_ECX + 0x3c);
      if (local_30 == (int *)0x0) {
        *(undefined4 *)(in_ECX + 0x34) = 0;
        FUN_00a112c0(1,"[warn] failed to load pooclouds.png\n");
        puVar6 = puStack_20;
      }
      else if ((local_30[0xe] != 0) || (puVar6 = puStack_20, local_30[0xf] != 0)) {
        (**(code **)(*local_30 + 0x48))(0,0);
        local_30[0xe] = 0;
        local_30[0xf] = 0;
        puVar6 = puStack_20;
      }
    }
    puStack_20 = puVar6;
    FUN_00997510(*(undefined4 *)(in_ECX + 0x50));
    local_30 = (int *)0x0;
    if (0 < *(int *)(in_ECX + 0x50)) {
      local_28 = 0;
      do {
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        uVar10 = uVar10 >> 5 ^ uVar10;
        uVar10 = uVar10 << 9 ^ uVar10;
        bVar11 = (byte)local_24;
        uVar10 = uVar10 >> (bVar11 & 0x1f) ^ uVar10;
        *(float *)(*(int *)(in_ECX + 0x44) + 8 + local_28) =
             (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) *
             2.3283062e-10 * (*(float *)(in_ECX + 0x58) - *(float *)(in_ECX + 0x54)) +
             *(float *)(in_ECX + 0x54);
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        uVar10 = uVar10 >> 5 ^ uVar10;
        uVar10 = uVar10 << 9 ^ uVar10;
        uVar10 = uVar10 >> (bVar11 & 0x1f) ^ uVar10;
        *(float *)(*(int *)(in_ECX + 0x44) + 0xc + local_28) =
             (*(float *)(in_ECX + 0x60) - *(float *)(in_ECX + 0x5c)) *
             (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) *
             2.3283062e-10 + *(float *)(in_ECX + 0x5c);
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        uVar10 = uVar10 >> 5 ^ uVar10;
        uVar10 = uVar10 << 9 ^ uVar10;
        local_2c = uVar10 >> (bVar11 & 0x1f) ^ uVar10;
        iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x10);
        *(float *)(local_28 + *(int *)(in_ECX + 0x44)) =
             (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) *
             (float)((double)(int)local_2c + (double)(&DAT_00bacb00)[-((int)local_2c >> 0x1f)]) *
             2.3283062e-10;
        if (local_2c == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        local_2c = local_2c >> 5 ^ local_2c;
        local_2c = local_2c << 9 ^ local_2c;
        local_2c = local_2c >> (bVar11 & 0x1f) ^ local_2c;
        iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x14);
        *(float *)(*(int *)(in_ECX + 0x44) + 4 + local_28) =
             (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) *
             (float)((double)(int)local_2c + (double)(&DAT_00bacb00)[-((int)local_2c >> 0x1f)]) *
             2.3283062e-10;
        if (local_2c == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        uVar10 = local_2c >> 5 ^ local_2c;
        uVar10 = uVar10 << 9 ^ uVar10;
        uVar10 = uVar10 >> (bVar11 & 0x1f) ^ uVar10;
        *(bool *)(*(int *)(in_ECX + 0x44) + 0x10 + local_28) =
             (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) *
             2.3283062e-10 < 0.5;
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        uVar10 = uVar10 >> 5 ^ uVar10;
        uVar10 = uVar10 << 9 ^ uVar10;
        uVar10 = uVar10 >> (bVar11 & 0x1f) ^ uVar10;
        *(bool *)(*(int *)(in_ECX + 0x44) + 0x11 + local_28) =
             (float)((double)(int)uVar10 + (double)(&DAT_00bacb00)[-((int)uVar10 >> 0x1f)]) *
             2.3283062e-10 < 0.5;
        local_28 = local_28 + 0x14;
        local_30 = (int *)((int)local_30 + 1);
      } while ((int)local_30 < *(int *)(in_ECX + 0x50));
    }
  }
  else if (iVar1 < 0x96) {
    *(int *)(in_ECX + 0x34) = (int)(180.0 - (((float)iVar1 - 0.0) / 150.0) * 30.0);
  }
  ExceptionList = local_1c;
  return;
}

