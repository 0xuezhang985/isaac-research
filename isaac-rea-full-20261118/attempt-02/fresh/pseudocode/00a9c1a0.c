/* Static decompiler output; not original source. Address 0x00a9c1a0 */

undefined4 FUN_00a9c1a0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  ushort uVar6;
  int *in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  ushort *puVar12;
  int local_18;
  int *local_14;
  
  puVar2 = (undefined4 *)in_ECX[6];
  iVar9 = puVar2[1];
  pbVar11 = (byte *)*puVar2;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar2[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar11 = (byte *)*puVar2;
    iVar9 = puVar2[1];
  }
  bVar1 = *pbVar11;
  pbVar11 = pbVar11 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar2[3])(in_ECX);
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar11 = (byte *)*puVar2;
    iVar9 = puVar2[1];
  }
  iVar7 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar11;
  iVar9 = iVar9 + -1;
  pbVar11 = pbVar11 + 1;
  do {
    if (iVar7 < 1) {
      if (iVar7 != 0) {
        *(undefined4 *)(*in_ECX + 0x14) = 0xc;
        (**(code **)*in_ECX)(in_ECX);
      }
      *puVar2 = pbVar11;
      puVar2[1] = iVar9;
      return 1;
    }
    if (iVar9 == 0) {
      cVar4 = (*(code *)puVar2[3])(in_ECX);
      if (cVar4 == '\0') {
        return 0;
      }
      pbVar11 = (byte *)*puVar2;
      iVar9 = puVar2[1];
    }
    iVar9 = iVar9 + -1;
    uVar5 = (uint)(*pbVar11 >> 4);
    uVar8 = *pbVar11 & 0xf;
    pbVar11 = pbVar11 + 1;
    *(undefined4 *)(*in_ECX + 0x14) = 0x53;
    *(uint *)(*in_ECX + 0x18) = uVar8;
    *(uint *)(*in_ECX + 0x1c) = uVar5;
    (**(code **)(*in_ECX + 4))(in_ECX,1);
    if (3 < uVar8) {
      *(undefined4 *)(*in_ECX + 0x14) = 0x20;
      *(uint *)(*in_ECX + 0x18) = uVar8;
      (**(code **)*in_ECX)(in_ECX);
    }
    local_18 = in_ECX[uVar8 + 0x24];
    if (local_18 == 0) {
      local_18 = (**(code **)in_ECX[1])(in_ECX,0,0x82);
      *(undefined1 *)(local_18 + 0x80) = 0;
      in_ECX[uVar8 + 0x24] = local_18;
    }
    local_14 = &DAT_00b4fd00;
    do {
      if (uVar5 == 0) {
        if (iVar9 == 0) {
          cVar4 = (*(code *)puVar2[3])(in_ECX);
          if (cVar4 == '\0') {
            return 0;
          }
          pbVar11 = (byte *)*puVar2;
          iVar9 = puVar2[1];
        }
        uVar6 = (ushort)*pbVar11;
      }
      else {
        if (iVar9 == 0) {
          cVar4 = (*(code *)puVar2[3])(in_ECX);
          if (cVar4 == '\0') {
            return 0;
          }
          pbVar11 = (byte *)*puVar2;
          iVar9 = puVar2[1];
        }
        bVar1 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) {
          cVar4 = (*(code *)puVar2[3])(in_ECX);
          if (cVar4 == '\0') {
            return 0;
          }
          pbVar11 = (byte *)*puVar2;
          iVar9 = puVar2[1];
        }
        uVar6 = (ushort)bVar1 * 0x100 + (ushort)*pbVar11;
      }
      iVar9 = iVar9 + -1;
      iVar10 = *local_14;
      pbVar11 = pbVar11 + 1;
      local_14 = local_14 + 1;
      *(ushort *)(local_18 + iVar10 * 2) = uVar6;
    } while ((int)local_14 < 0xb4fe00);
    if (1 < *(int *)(*in_ECX + 0x68)) {
      iVar10 = 8;
      puVar12 = (ushort *)(local_18 + 4);
      do {
        iVar3 = *in_ECX;
        *(uint *)(iVar3 + 0x18) = (uint)puVar12[-2];
        *(uint *)(iVar3 + 0x1c) = (uint)puVar12[-1];
        *(uint *)(iVar3 + 0x20) = (uint)*puVar12;
        *(uint *)(iVar3 + 0x24) = (uint)puVar12[1];
        *(uint *)(iVar3 + 0x28) = (uint)puVar12[2];
        *(uint *)(iVar3 + 0x2c) = (uint)puVar12[3];
        *(uint *)(iVar3 + 0x30) = (uint)puVar12[4];
        *(uint *)(iVar3 + 0x34) = (uint)puVar12[5];
        *(undefined4 *)(*in_ECX + 0x14) = 0x5f;
        (**(code **)(*in_ECX + 4))(in_ECX,2);
        puVar12 = puVar12 + 8;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar10 = 0x81;
    if (uVar5 == 0) {
      iVar10 = 0x41;
    }
    iVar7 = iVar7 - iVar10;
  } while( true );
}

