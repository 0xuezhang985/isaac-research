/* Static decompiler output; not original source. Address 0x00abf7f0 */

void FUN_00abf7f0(undefined1 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int *in_EDX;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint local_18;
  byte *local_c;
  byte *local_8;
  
  iVar3 = *(int *)(in_ECX + 0x1b0);
  iVar4 = *(int *)(in_ECX + 0x124);
  iVar5 = *(int *)(iVar3 + 0x18);
  iVar6 = *(int *)(iVar3 + 0x1c);
  iVar11 = *(int *)(iVar3 + 0x20);
  iVar3 = *(int *)(iVar3 + 0x24);
  local_8 = *(byte **)(*in_EDX + (int)param_1 * 8);
  local_c = *(byte **)(*in_EDX + 4 + (int)param_1 * 8);
  pbVar12 = *(byte **)(in_EDX[1] + (int)param_1 * 4);
  pbVar13 = *(byte **)(in_EDX[2] + (int)param_1 * 4);
  param_1 = (undefined1 *)*param_2;
  param_2 = (undefined4 *)param_2[1];
  uVar9 = *(uint *)(in_ECX + 0x5c);
  local_18 = uVar9 >> 1;
  if (local_18 != 0) {
    do {
      bVar1 = *pbVar13;
      pbVar13 = pbVar13 + 1;
      bVar2 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      iVar7 = *(int *)(iVar5 + (uint)bVar1 * 4);
      iVar10 = *(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)(iVar11 + (uint)bVar1 * 4) >> 0x10;
      iVar8 = *(int *)(iVar6 + (uint)bVar2 * 4);
      uVar9 = (uint)*local_8;
      param_1[3] = *(undefined1 *)(uVar9 + iVar7 + iVar4);
      param_1[2] = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      param_1[1] = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      *param_1 = 0xff;
      uVar9 = (uint)local_8[1];
      local_8 = local_8 + 2;
      param_1[7] = *(undefined1 *)(uVar9 + iVar7 + iVar4);
      param_1[6] = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      param_1[5] = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      param_1[4] = 0xff;
      param_1 = param_1 + 8;
      uVar9 = (uint)*local_c;
      *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(iVar7 + uVar9 + iVar4);
      *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      *(undefined1 *)param_2 = 0xff;
      uVar9 = (uint)local_c[1];
      local_c = local_c + 2;
      *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(iVar7 + uVar9 + iVar4);
      *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      *(undefined1 *)((int)param_2 + 4) = 0xff;
      param_2 = (undefined4 *)((int)param_2 + 8);
      local_18 = local_18 - 1;
    } while (local_18 != 0);
    uVar9 = *(uint *)(in_ECX + 0x5c);
  }
  if ((uVar9 & 1) != 0) {
    iVar5 = *(int *)(iVar5 + (uint)*pbVar13 * 4);
    iVar11 = *(int *)(iVar3 + (uint)*pbVar12 * 4) + *(int *)(iVar11 + (uint)*pbVar13 * 4) >> 0x10;
    iVar3 = *(int *)(iVar6 + (uint)*pbVar12 * 4);
    uVar9 = (uint)*local_8;
    param_1[3] = *(undefined1 *)(uVar9 + iVar5 + iVar4);
    param_1[2] = *(undefined1 *)(uVar9 + iVar11 + iVar4);
    param_1[1] = *(undefined1 *)(uVar9 + iVar3 + iVar4);
    *param_1 = 0xff;
    uVar9 = (uint)*local_c;
    *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(iVar5 + uVar9 + iVar4);
    *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)(uVar9 + iVar11 + iVar4);
    *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)(uVar9 + iVar3 + iVar4);
    *(undefined1 *)param_2 = 0xff;
  }
  return;
}

