/* Static decompiler output; not original source. Address 0x008e5260 */

void FUN_008e5260(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  byte *pbVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined **local_28;
  undefined4 local_24;
  int *local_20;
  undefined **local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06a35;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pbVar2 = *(byte **)(in_ECX + 0x38);
  if (pbVar2 == (byte *)0x0) {
LAB_008e52d3:
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x48) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_008e52c0:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_008e52c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_008e52c0;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_008e52c5:
    if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x48) == '\0'))))
    goto LAB_008e52d3;
  }
  iVar10 = DAT_00c7169c;
  *(undefined4 *)(in_ECX + 0x230) = 0;
  *(undefined4 *)(in_ECX + 0x22c) = 1;
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(iVar10 + 0x4cc6c);
  local_8 = 1;
  if (local_18 != (int *)0x0) {
    cVar3 = (**(code **)(*local_18 + 0xc))(uVar4);
    if (cVar3 != '\0') {
      bVar8 = true;
      goto LAB_008e5354;
    }
  }
  bVar8 = false;
LAB_008e5354:
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 2;
  if (local_14 != (int *)0x0) {
    cVar3 = (**(code **)(*local_14 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_18);
    }
  }
  if (bVar8) {
    local_28 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_24 = 0;
    local_20 = (int *)0x0;
    iVar10 = DAT_00c7169c + 0x4cc6c;
    local_8 = 3;
    uVar9 = 0x8e53c2;
    FUN_00a288a0(iVar10);
    local_8 = 4;
    FUN_0090bbf0(&local_28,uVar9,iVar10);
    local_28 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 5;
    if (local_20 != (int *)0x0) {
      cVar3 = (**(code **)(*local_20 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_24);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

