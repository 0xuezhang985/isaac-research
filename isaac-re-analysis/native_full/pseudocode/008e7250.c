/* Static decompiler output; not original source. Address 0x008e7250 */

void FUN_008e7250(void)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  bool bVar6;
  undefined4 local_8;
  
  local_8 = 0xf;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_8,0,0);
  if (cVar3 != '\0') {
    iVar5 = DAT_00c72a20[1];
    if (1 < (uint)(iVar5 - *DAT_00c72a20 >> 2)) {
      iVar5 = iVar5 + -4;
      DAT_00c72a20[1] = iVar5;
    }
    FUN_0098aa30(*(undefined4 *)(iVar5 + -4),0);
  }
  local_8 = 0x16;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
  if (cVar3 == '\0') {
    iVar5 = 0;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x114);
    if (uVar1 == 0) {
LAB_008e72f6:
      iVar2 = *(int *)(in_ECX + 0x124);
      iVar5 = iVar2 + 6;
      if (iVar2 % 7 != 0) {
        iVar5 = iVar2 + -1;
      }
      *(int *)(in_ECX + 0x124) = iVar5;
    }
    else if (0x27 < (int)uVar1) {
      uVar4 = uVar1 & 0x80000007;
      bVar6 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar6 = (uVar4 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (bVar6) goto LAB_008e72f6;
    }
    iVar5 = uVar1 + 1;
  }
  *(int *)(in_ECX + 0x114) = iVar5;
  local_8 = 0x17;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
  if (cVar3 == '\0') {
    iVar5 = 0;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x118);
    if (uVar1 == 0) {
LAB_008e7366:
      iVar2 = *(int *)(in_ECX + 0x124);
      iVar5 = iVar2 + -6;
      if (iVar2 % 7 != 6) {
        iVar5 = iVar2 + 1;
      }
      *(int *)(in_ECX + 0x124) = iVar5;
    }
    else if (0x27 < (int)uVar1) {
      uVar4 = uVar1 & 0x80000007;
      bVar6 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar6 = (uVar4 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (bVar6) goto LAB_008e7366;
    }
    iVar5 = uVar1 + 1;
  }
  *(int *)(in_ECX + 0x118) = iVar5;
  local_8 = 0x14;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
  if (cVar3 == '\0') {
    iVar5 = 0;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x11c);
    if (uVar1 == 0) {
LAB_008e73d7:
      iVar2 = *(int *)(in_ECX + 0x124);
      if (iVar2 < 7) {
        iVar5 = uVar1 + 1;
        *(int *)(in_ECX + 0x124) = iVar2 + 0xe;
        goto LAB_008e73fc;
      }
      *(int *)(in_ECX + 0x124) = iVar2 + -7;
    }
    else if (0x27 < (int)uVar1) {
      uVar4 = uVar1 & 0x80000007;
      bVar6 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar6 = (uVar4 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (bVar6) goto LAB_008e73d7;
    }
    iVar5 = uVar1 + 1;
  }
LAB_008e73fc:
  *(int *)(in_ECX + 0x11c) = iVar5;
  local_8 = 0x15;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_8,0,0);
  if (cVar3 == '\0') {
    *(undefined4 *)(in_ECX + 0x120) = 0;
    return;
  }
  uVar1 = *(uint *)(in_ECX + 0x120);
  if (uVar1 != 0) {
    if ((int)uVar1 < 0x28) goto LAB_008e7479;
    uVar4 = uVar1 & 0x80000007;
    bVar6 = uVar4 == 0;
    if ((int)uVar4 < 0) {
      bVar6 = (uVar4 - 1 | 0xfffffff8) == 0xffffffff;
    }
    if (!bVar6) goto LAB_008e7479;
  }
  iVar5 = *(int *)(in_ECX + 0x124);
  if (0xd < iVar5) {
    *(int *)(in_ECX + 0x124) = iVar5 + -0xe;
    *(uint *)(in_ECX + 0x120) = uVar1 + 1;
    return;
  }
  *(int *)(in_ECX + 0x124) = iVar5 + 7;
LAB_008e7479:
  *(uint *)(in_ECX + 0x120) = uVar1 + 1;
  return;
}

