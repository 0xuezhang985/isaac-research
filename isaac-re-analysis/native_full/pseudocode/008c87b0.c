/* Static decompiler output; not original source. Address 0x008c87b0 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_008c87b0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int local_24 [3];
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  char local_8 [4];
  
  uVar6 = *(uint *)(in_ECX + 0x34c);
  iVar4 = *(int *)(in_ECX + 0x360) - *(int *)(in_ECX + 0x35c) >> 2;
  uVar3 = iVar4 - 1;
  local_18 = uVar6 + 1 + ((-(uint)(uVar3 != 0) & uVar3) >> 2);
  local_24[2] = (*(int *)(in_ECX + 0x354) - *(int *)(in_ECX + 0x350) >> 2) - 1U & 0x8000000f;
  if (local_24[2] < 0) {
    local_24[2] = (local_24[2] - 1U | 0xfffffff0) + 1;
  }
  uVar3 = *(uint *)(in_ECX + 0x344);
  local_14 = 0xf;
  if ((int)uVar6 < (int)uVar3) {
    local_c = 2;
    if (uVar3 == local_18) {
      local_10 = iVar4 - 1U & 0x80000003;
      if ((int)local_10 < 0) {
        local_10 = (local_10 - 1 | 0xfffffffc) + 1;
      }
    }
    else {
      local_10 = 3;
    }
  }
  else {
    local_10 = 0xf;
    local_c = 4;
    if (uVar3 == uVar6) {
      local_10 = local_24[2];
    }
  }
  puVar8 = (uint *)(in_ECX + 0x368);
  local_8[0] = '\x14';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  local_24[0] = in_ECX;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,local_8,0,0);
  if (cVar2 == '\0') {
    *puVar8 = 0;
  }
  else {
    *puVar8 = *puVar8 + 1;
  }
  local_8[0] = '\x16';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,local_8,0,0);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x36c) = 0;
  }
  else {
    *(int *)(in_ECX + 0x36c) = *(int *)(in_ECX + 0x36c) + 1;
  }
  local_8[0] = '\x15';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,local_8,0,0);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x370) = 0;
  }
  else {
    *(int *)(in_ECX + 0x370) = *(int *)(in_ECX + 0x370) + 1;
  }
  local_8[0] = '\x17';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,local_8,0,0);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x374) = 0;
    iVar4 = 0;
  }
  else {
    *(int *)(in_ECX + 0x374) = *(int *)(in_ECX + 0x374) + 1;
    iVar4 = *(int *)(in_ECX + 0x374);
  }
  if (*puVar8 == 0) {
    if (*(int *)(in_ECX + 0x370) != 0) {
      *(undefined4 *)(in_ECX + 0x374) = 0;
      *puVar8 = 0;
      goto LAB_008c89a7;
    }
    if (*(int *)(in_ECX + 0x36c) == 0) {
      if (iVar4 != 0) {
        *puVar8 = 0;
        goto LAB_008c899d;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x374) = 0;
      *(undefined4 *)(in_ECX + 0x370) = 0;
      *puVar8 = 0;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x374) = 0;
LAB_008c899d:
    *(undefined4 *)(in_ECX + 0x370) = 0;
LAB_008c89a7:
    *(undefined4 *)(in_ECX + 0x36c) = 0;
  }
  iVar4 = 0;
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  do {
    uVar3 = *puVar8;
    if ((((uVar3 != 0) && (uVar3 % local_14 == 0)) || ((0x3c < uVar3 && (uVar3 % 10 == 0)))) ||
       ((0xb4 < uVar3 && (uVar3 % 5 == 0)))) {
      local_8[iVar4] = '\x01';
    }
    iVar4 = iVar4 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar4 < 4);
  local_24[1] = 0x14;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_24 + 1,0,0);
  iVar4 = local_24[0];
  if ((cVar2 == '\0') && (local_8[0] == '\0')) {
    local_24[0] = 0x15;
    uVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_24,0,0);
    if (((char)uVar3 != '\0') || (local_8[2] != '\0')) {
      iVar5 = *(int *)(iVar4 + 0x348);
      iVar1 = iVar5 + 1;
      *(int *)(iVar4 + 0x348) = iVar1;
      if ((iVar1 <= (int)local_10) && (uVar3 = iVar1 / local_c, iVar1 % local_c != 0)) {
        return uVar3;
      }
      if ((int)local_18 <= *(int *)(iVar4 + 0x344)) {
        *(int *)(iVar4 + 0x348) = iVar5;
        return uVar3;
      }
      uVar6 = iVar1 - local_c;
      uVar7 = *(int *)(iVar4 + 0x344) + 1;
      *(uint *)(iVar4 + 0x344) = uVar7;
      *(uint *)(iVar4 + 0x348) = uVar6;
      uVar3 = *(uint *)(iVar4 + 0x34c) + 1;
      if (uVar7 != uVar3) {
        if (uVar7 == local_18) {
          uVar3 = *(int *)(iVar4 + 0x360) - *(int *)(iVar4 + 0x35c) >> 2 & 0x80000003;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
          }
          if ((int)uVar3 <= (int)uVar6) goto LAB_008c8be2;
        }
        if (uVar7 != *(uint *)(iVar4 + 0x34c)) {
          return uVar3;
        }
        if (local_24[2] < (int)uVar6) {
          uVar6 = local_24[2];
        }
        *(uint *)(iVar4 + 0x348) = uVar6;
        return uVar3;
      }
LAB_008c8be2:
      *(undefined4 *)(iVar4 + 0x348) = 0;
      return uVar3;
    }
    local_24[0] = 0x16;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_24,0,0);
    if ((cVar2 == '\0') && (local_8[1] == '\0')) {
      local_24[0] = 0x17;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_24,0,0);
      if ((cVar2 == '\0') && (local_8[3] == '\0')) {
        local_24[0] = 0xf;
        uVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,local_24,0,0);
        if ((char)uVar3 == '\0') {
          return uVar3;
        }
        uVar3 = FUN_0098aec0();
        return uVar3;
      }
      iVar1 = *(int *)(iVar4 + 0x348);
      if (local_c + -1 <= iVar1 / local_c) {
        return iVar1 / local_c;
      }
      uVar3 = iVar1 + local_c;
      *(uint *)(iVar4 + 0x348) = uVar3;
      if ((int)uVar3 <= (int)local_10) {
        return uVar3;
      }
      *(int *)(iVar4 + 0x348) = iVar1;
      return uVar3;
    }
    uVar3 = *(int *)(iVar4 + 0x348) / local_c;
    if ((int)uVar3 < 1) {
      return uVar3;
    }
    iVar5 = *(int *)(iVar4 + 0x348) - local_c;
  }
  else {
    iVar5 = *(int *)(local_24[0] + 0x348);
    iVar1 = iVar5 + -1;
    *(int *)(local_24[0] + 0x348) = iVar1;
    if ((-1 < iVar1) && (iVar1 % local_c != local_c - 1U)) {
      return local_c - 1U;
    }
    uVar3 = *(uint *)(local_24[0] + 0x344);
    if (0 < (int)uVar3) {
      *(uint *)(local_24[0] + 0x344) = uVar3 - 1;
      *(int *)(local_24[0] + 0x348) = iVar1 + local_c;
      if (uVar3 - 1 != *(int *)(local_24[0] + 0x34c)) {
        return iVar1 + local_c;
      }
      *(int *)(local_24[0] + 0x348) = local_24[2];
      return local_24[2];
    }
  }
  *(int *)(iVar4 + 0x348) = iVar5;
  return uVar3;
}

