/* Static decompiler output; not original source. Address 0x008cd3f0 */

void FUN_008cd3f0(void)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
  byte bVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_c;
  undefined2 local_8;
  undefined2 uStack_6;
  
  iVar1 = DAT_00c7169c;
  _local_8 = 0xf;
  puVar8 = (undefined4 *)(DAT_00c7169c + 0x4b0f0);
  *(undefined1 *)(in_ECX + 0x589) = 1;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_8,0,0);
  if (cVar2 != '\0') {
    *(undefined1 *)(in_ECX + 0x7e4) = 0;
    if (0xf < *(uint *)(iVar1 + 0x4b104)) {
      puVar8 = (undefined4 *)*puVar8;
    }
    *(undefined4 *)(iVar1 + 0x4b100) = 0;
    *(undefined1 *)puVar8 = 0;
    *(undefined1 *)(DAT_00c7169c + 0x4abc7) = 1;
    *(undefined1 *)(in_ECX + 0x589) = 0;
    return;
  }
  _local_8 = 0xe;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_8,0,0);
  if (cVar2 != '\0') {
    FUN_008cddf0();
    return;
  }
  if (*(uint *)(iVar1 + 0x4b100) < 9) {
    bVar7 = 0x41;
    iVar9 = 0x41;
    do {
      local_c = iVar9;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_c,0,0);
      if (cVar2 != '\0') {
        pcVar5 = (char *)&local_8;
        local_8 = (ushort)bVar7;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        FUN_004997f0(&local_8,(int)pcVar5 - ((int)&local_8 + 1));
      }
      bVar7 = bVar7 + 1;
      iVar9 = iVar9 + 1;
    } while ((char)bVar7 < '[');
    bVar7 = 0x30;
    iVar9 = 0x30;
    do {
      local_c = iVar9;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_c,0,0);
      if (cVar2 != '\0') {
        pcVar5 = (char *)&local_8;
        local_8 = (ushort)bVar7;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        FUN_004997f0(&local_8,(int)pcVar5 - ((int)&local_8 + 1));
      }
      bVar7 = bVar7 + 1;
      iVar9 = iVar9 + 1;
    } while ((char)bVar7 < ':');
    if (*(int *)(iVar1 + 0x4b100) == 4) {
      pcVar5 = (char *)&local_8;
      _local_8 = CONCAT22(uStack_6,0x20);
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      FUN_004997f0(&local_8,(int)pcVar5 - ((int)&local_8 + 1));
    }
  }
  local_c = 0x103;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_c,0,0);
  if ((cVar2 != '\0') && (uVar4 = *(uint *)(iVar1 + 0x4b100), uVar4 != 0)) {
    if (uVar4 == 5) {
      puVar3 = puVar8;
      if (0xf < *(uint *)(iVar1 + 0x4b104)) {
        puVar3 = (undefined4 *)*puVar8;
      }
      *(undefined4 *)(iVar1 + 0x4b100) = 3;
      *(undefined1 *)((int)puVar3 + 3) = 0;
    }
    else {
      uVar6 = uVar4 - 1;
      if (uVar4 < uVar6) {
        FUN_00414870(0xffffffff,0);
      }
      else {
        puVar3 = puVar8;
        if (0xf < *(uint *)(iVar1 + 0x4b104)) {
          puVar3 = (undefined4 *)*puVar8;
        }
        *(uint *)(iVar1 + 0x4b100) = uVar6;
        *(undefined1 *)((int)puVar3 + uVar6) = 0;
      }
    }
  }
  uVar4 = 0;
  if (*(int *)(iVar1 + 0x4b100) != 0) {
    do {
      uVar6 = *(uint *)(iVar1 + 0x4b104);
      puVar3 = puVar8;
      if (0xf < uVar6) {
        puVar3 = (undefined4 *)*puVar8;
      }
      if (*(char *)((int)puVar3 + uVar4) == 'O') {
        puVar3 = puVar8;
        if (0xf < uVar6) {
          puVar3 = (undefined4 *)*puVar8;
        }
        *(undefined1 *)((int)puVar3 + uVar4) = 0x30;
        uVar6 = *(uint *)(iVar1 + 0x4b104);
      }
      puVar3 = puVar8;
      if (0xf < uVar6) {
        puVar3 = (undefined4 *)*puVar8;
      }
      if (*(char *)((int)puVar3 + uVar4) == 'I') {
        puVar3 = puVar8;
        if (0xf < uVar6) {
          puVar3 = (undefined4 *)*puVar8;
        }
        *(undefined1 *)((int)puVar3 + uVar4) = 0x31;
        uVar6 = *(uint *)(iVar1 + 0x4b104);
      }
      puVar3 = puVar8;
      if (0xf < uVar6) {
        puVar3 = (undefined4 *)*puVar8;
      }
      if (*(char *)((int)puVar3 + uVar4) == 'U') {
        puVar3 = puVar8;
        if (0xf < uVar6) {
          puVar3 = (undefined4 *)*puVar8;
        }
        *(undefined1 *)((int)puVar3 + uVar4) = 0x56;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(iVar1 + 0x4b100));
  }
  return;
}

