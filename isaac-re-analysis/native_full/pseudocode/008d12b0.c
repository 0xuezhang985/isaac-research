/* Static decompiler output; not original source. Address 0x008d12b0 */

void FUN_008d12b0(void)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint *in_ECX;
  byte *pbVar10;
  bool bVar11;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  
  if (*(char *)(DAT_00c71678 + 0x22ed0) == '\0') {
    return;
  }
  FUN_008d19a0();
  if (*(char *)((int)in_ECX + 0x10d) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(char *)((int)in_ECX + 0x221) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  iVar5 = FUN_00907b60();
  iVar1 = iVar5 + -1;
  if (iVar1 <= (int)*in_ECX) {
    *in_ECX = iVar5 - 2;
  }
  uVar6 = DAT_00bf9444;
  if (DAT_00c72a20 == 0) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar7 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
      uVar6 = *(undefined4 *)(iVar7 + 0x1618);
    }
    else {
      uVar6 = FUN_0090aeb0();
    }
  }
  local_8 = (byte *)0xf;
  cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar6,FUN_00a209e0,&local_8,0,0);
  if ((cVar4 == '\0') && (0 < iVar1)) {
    local_8 = (byte *)0xe;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar6,FUN_00a209e0,&local_8,0,0);
    if (cVar4 == '\0') {
      if (iVar1 < 2) goto LAB_008d1434;
      local_8 = (byte *)*in_ECX;
      local_c = 0x16;
      cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar6,FUN_00a209e0,&local_c,0,0);
      if (cVar4 == '\0') {
        local_10 = 0x17;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar6,FUN_00a209e0,&local_10,0,0);
        if (cVar4 != '\0') goto LAB_008d154d;
        local_14 = 0x14;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar6,FUN_00a209e0,&local_14,0,0);
        if (cVar4 != '\0') {
          *in_ECX = *in_ECX - 1;
          if (-1 < (int)*in_ECX) goto LAB_008d156b;
          uVar9 = iVar5 - 2;
          goto LAB_008d1569;
        }
        local_18 = 0x15;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar6,FUN_00a209e0,&local_18,0,0);
        if (cVar4 != '\0') {
          *in_ECX = (int)(*in_ECX + 1) % iVar1;
        }
      }
      else {
LAB_008d154d:
        if (iVar1 == 2) {
          uVar9 = (uint)(*in_ECX == 0);
        }
        else {
          uVar9 = 2;
          if (0 < (int)*in_ECX) {
            uVar9 = 0;
          }
        }
LAB_008d1569:
        *in_ECX = uVar9;
      }
LAB_008d156b:
      if ((byte *)*in_ECX != local_8) {
        local_8 = (byte *)0x11a;
        FUN_00956780();
        FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
      }
      goto LAB_008d1434;
    }
    FUN_00909c40(*(undefined4 *)(in_ECX[0x8b] + *in_ECX * 8),
                 *(undefined4 *)(in_ECX[0x8b] + 4 + *in_ECX * 8));
    local_8 = (byte *)0x25;
    FUN_00956780();
    FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
  }
  FUN_009b7500();
LAB_008d1434:
  local_8 = (byte *)0xb75850;
  pbVar3 = (byte *)in_ECX[0x53];
  if (*in_ECX != 0) {
    local_8 = (byte *)0xb75860;
  }
  if (pbVar3 != (byte *)0x0) {
    pbVar8 = pbVar3;
    pbVar10 = local_8;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar8 = *(byte **)pbVar3;
    }
    do {
      bVar2 = *pbVar8;
      bVar11 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_008d15bc:
        uVar9 = -(uint)bVar11 | 1;
        goto LAB_008d15c1;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar8[1];
      bVar11 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_008d15bc;
      pbVar8 = pbVar8 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    uVar9 = 0;
LAB_008d15c1:
    if (uVar9 == 0) {
      if (pbVar3[0x34] == 0) {
        return;
      }
      if ((char)in_ECX[0x57] != '\0') {
        return;
      }
    }
  }
  cVar4 = FUN_0040a5d0(local_8,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x57) = 1;
  }
  return;
}

