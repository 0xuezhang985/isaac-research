/* Static decompiler output; not original source. Address 0x00a9a6d0 */

void FUN_00a9a6d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte *pbVar4;
  uint *in_ECX;
  int in_EDX;
  undefined1 *puVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  byte *local_14;
  
  uVar9 = *in_ECX;
  if ((char)in_ECX[2] != '\x03') {
    return;
  }
  bVar2 = *(byte *)((int)in_ECX + 9);
  if (bVar2 < 8) {
    if (bVar2 == 1) {
      pbVar7 = (byte *)((uVar9 - 1 >> 3) + in_EDX);
      local_14 = (byte *)(in_EDX + -1 + uVar9);
      iVar6 = 7 - (uVar9 - 1 & 7);
      uVar8 = uVar9;
      if (uVar9 != 0) {
        do {
          *local_14 = *pbVar7 >> ((byte)iVar6 & 0x1f) & 1;
          local_14 = local_14 + -1;
          iVar1 = iVar6 + 1;
          pbVar4 = pbVar7 + -1;
          if (iVar6 != 7) {
            pbVar4 = pbVar7;
          }
          bVar10 = iVar6 != 7;
          iVar6 = 0;
          if (bVar10) {
            iVar6 = iVar1;
          }
          uVar8 = uVar8 - 1;
          pbVar7 = pbVar4;
        } while (uVar8 != 0);
        *(undefined1 *)((int)in_ECX + 9) = 8;
        *(undefined1 *)((int)in_ECX + 0xb) = 8;
        in_ECX[1] = uVar9;
        goto LAB_00a9a86c;
      }
    }
    else if (bVar2 == 2) {
      local_14 = (byte *)(in_EDX + -1 + uVar9);
      iVar6 = (3 - (uVar9 - 1 & 3)) * 2;
      pbVar7 = (byte *)((uVar9 - 1 >> 2) + in_EDX);
      uVar8 = uVar9;
      if (uVar9 != 0) {
        do {
          *local_14 = *pbVar7 >> ((byte)iVar6 & 0x1f) & 3;
          local_14 = local_14 + -1;
          pbVar4 = pbVar7 + -1;
          if (iVar6 != 6) {
            pbVar4 = pbVar7;
          }
          bVar10 = iVar6 != 6;
          iVar1 = iVar6 + 2;
          iVar6 = 0;
          if (bVar10) {
            iVar6 = iVar1;
          }
          uVar8 = uVar8 - 1;
          pbVar7 = pbVar4;
        } while (uVar8 != 0);
        *(undefined1 *)((int)in_ECX + 9) = 8;
        *(undefined1 *)((int)in_ECX + 0xb) = 8;
        in_ECX[1] = uVar9;
        goto LAB_00a9a86c;
      }
    }
    else if (bVar2 == 4) {
      local_14 = (byte *)(in_EDX + -1 + uVar9);
      iVar6 = (uVar9 & 1) << 2;
      pbVar7 = (byte *)((uVar9 - 1 >> 1) + in_EDX);
      uVar8 = uVar9;
      if (uVar9 != 0) {
        do {
          *local_14 = *pbVar7 >> ((byte)iVar6 & 0x1f) & 0xf;
          local_14 = local_14 + -1;
          pbVar4 = pbVar7 + -1;
          if (iVar6 != 4) {
            pbVar4 = pbVar7;
          }
          bVar10 = iVar6 != 4;
          iVar1 = iVar6 + 4;
          iVar6 = 0;
          if (bVar10) {
            iVar6 = iVar1;
          }
          uVar8 = uVar8 - 1;
          pbVar7 = pbVar4;
        } while (uVar8 != 0);
        *(undefined1 *)((int)in_ECX + 9) = 8;
        *(undefined1 *)((int)in_ECX + 0xb) = 8;
        in_ECX[1] = uVar9;
        goto LAB_00a9a86c;
      }
    }
    *(undefined1 *)((int)in_ECX + 9) = 8;
    *(undefined1 *)((int)in_ECX + 0xb) = 8;
    in_ECX[1] = uVar9;
  }
  else if (bVar2 != 8) {
    return;
  }
LAB_00a9a86c:
  pbVar7 = (byte *)(in_EDX + -1 + uVar9);
  if (param_2 == 0) {
    uVar8 = uVar9 * 3;
    puVar5 = (undefined1 *)(in_EDX + -1 + uVar8);
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar5 = *(undefined1 *)((uint)*pbVar7 * 3 + 2 + param_1);
      puVar5[-1] = *(undefined1 *)((uint)*pbVar7 * 3 + 1 + param_1);
      puVar5[-2] = *(undefined1 *)(param_1 + (uint)*pbVar7 * 3);
      pbVar7 = pbVar7 + -1;
      puVar5 = puVar5 + -3;
    }
    in_ECX[2] = 0x18030802;
    in_ECX[1] = uVar8;
    return;
  }
  uVar8 = uVar9 * 4;
  puVar5 = (undefined1 *)(in_EDX + -1 + uVar8);
  for (; uVar9 != 0; uVar9 = uVar9 - 1) {
    if ((int)(uint)*pbVar7 < param_3) {
      uVar3 = *(undefined1 *)((uint)*pbVar7 + param_2);
    }
    else {
      uVar3 = 0xff;
    }
    *puVar5 = uVar3;
    puVar5[-1] = *(undefined1 *)((uint)*pbVar7 * 3 + 2 + param_1);
    puVar5[-2] = *(undefined1 *)((uint)*pbVar7 * 3 + 1 + param_1);
    bVar2 = *pbVar7;
    pbVar7 = pbVar7 + -1;
    puVar5[-3] = *(undefined1 *)(param_1 + (uint)bVar2 * 3);
    puVar5 = puVar5 + -4;
  }
  in_ECX[2] = 0x20040806;
  in_ECX[1] = uVar8;
  return;
}

