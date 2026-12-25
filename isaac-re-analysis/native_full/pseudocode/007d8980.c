/* Static decompiler output; not original source. Address 0x007d8980 */

void FUN_007d8980(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  int iStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0045d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x202c) == '\0') {
    if ((*(int *)(in_ECX + 0x1e6c) != 0) && (*(char *)(in_ECX + 0x170) != '\0')) {
      FUN_007d8980(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    }
    *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) & 0xfffffffb;
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x168);
    *(undefined4 *)(in_ECX + 0x138c) = 0;
    *(undefined1 *)(in_ECX + 0x202c) = 1;
    FUN_0075bf00();
    if (*(char *)(in_ECX + 0x170) != '\0') {
      *(undefined4 *)(in_ECX + 0x2030) = *(undefined4 *)(in_ECX + 0x1368);
      *(undefined4 *)(in_ECX + 0x2034) = *(undefined4 *)(in_ECX + 0x135c);
      *(undefined4 *)(in_ECX + 0x2038) = *(undefined4 *)(in_ECX + 0x1364);
      *(undefined1 *)(in_ECX + 0x203c) = *(undefined1 *)(in_ECX + 0x1360);
      *(undefined1 *)(in_ECX + 0x203d) = *(undefined1 *)(in_ECX + 0x1361);
      *(undefined4 *)(in_ECX + 0x2044) = *(undefined4 *)(in_ECX + 0x1dd4);
      *(undefined4 *)(in_ECX + 0x2040) = *(undefined4 *)(in_ECX + 0x1da8);
      *(undefined4 *)(in_ECX + 0x204c) = *(undefined4 *)(in_ECX + 0x1dac);
      *(undefined4 *)(in_ECX + 0x2048) = *(undefined4 *)(in_ECX + 0x1f54);
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      FUN_00759950(&local_34);
      *(undefined4 *)(in_ECX + 0x2054) = *(undefined4 *)(in_ECX + 0x2050);
      FUN_0041af60(&local_24,3,0xffffffff,0xffffffff,0,0);
      local_8 = 0;
      local_14 = 0;
      iVar4 = iStack_20;
      if (uStack_18 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(iVar4 + local_14 * 4) + 0x2c);
          if (((iVar1 == 0x58) || (iVar1 == 0xca)) || (iVar1 == 0xe7)) {
            puVar2 = *(undefined4 **)(in_ECX + 0x2054);
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            uStack_40 = 0;
            local_38 = 0;
            uStack_44 = 0;
            local_48 = 0;
            if (puVar2 == *(undefined4 **)(in_ECX + 0x2058)) {
              FUN_007ddd20(puVar2,&local_68);
              iVar4 = iStack_20;
            }
            else {
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0;
              puVar2[3] = 0;
              puVar2[4] = 0;
              puVar2[5] = 0;
              puVar2[6] = 0;
              puVar2[7] = 0;
              puVar2[8] = 0;
              puVar2[9] = 0;
              puVar2[10] = 0;
              puVar2[0xb] = 0;
              puVar2[0xc] = 0;
              *(int *)(in_ECX + 0x2054) = *(int *)(in_ECX + 0x2054) + 0x34;
            }
            iVar1 = *(int *)(in_ECX + 0x2054);
            __RTDynamicCast(*(undefined4 *)(iVar4 + local_14 * 4),0,
                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
            FUN_00630450(iVar1 + -0x34);
            piVar3 = *(int **)(iStack_20 + local_14 * 4);
            iVar4 = iStack_20;
            if (piVar3[0xb] == 0xe7) {
              (**(code **)(*piVar3 + 0x28))();
              iVar4 = iStack_20;
            }
          }
          local_14 = local_14 + 1;
        } while (local_14 < uStack_18);
      }
      local_8 = 0xffffffff;
      if ((char)local_24 == '\0') {
        local_8 = 1;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
      }
    }
    *(undefined4 *)(in_ECX + 0x2064) = *(undefined4 *)(in_ECX + 0x17a4);
    *(undefined4 *)(in_ECX + 0x2060) = *(undefined4 *)(in_ECX + 0x17a0);
    *(undefined4 *)(in_ECX + 0x17a0) = 0;
    *(undefined4 *)(in_ECX + 0x17a4) = 1;
    *(undefined4 *)(in_ECX + 0x206c) = *(undefined4 *)(in_ECX + 0x17ac);
    *(undefined4 *)(in_ECX + 0x2068) = *(undefined4 *)(in_ECX + 0x17a8);
    *(undefined4 *)(in_ECX + 0x17a8) = 0;
    *(undefined4 *)(in_ECX + 0x17ac) = 1;
    *(undefined4 *)(in_ECX + 0x2074) = *(undefined4 *)(in_ECX + 0x17b4);
    *(undefined4 *)(in_ECX + 0x2070) = *(undefined4 *)(in_ECX + 0x17b0);
    *(undefined4 *)(in_ECX + 0x17b0) = 0;
    *(undefined4 *)(in_ECX + 0x17b4) = 1;
    *(undefined4 *)(in_ECX + 0x207c) = *(undefined4 *)(in_ECX + 0x17bc);
    *(undefined4 *)(in_ECX + 0x2078) = *(undefined4 *)(in_ECX + 0x17b8);
    *(undefined4 *)(in_ECX + 0x17b8) = 0;
    *(undefined4 *)(in_ECX + 0x17bc) = 1;
    *(undefined4 *)(in_ECX + 0x2080) = *(undefined4 *)(in_ECX + 0x16c0);
    *(undefined4 *)(in_ECX + 0x16c0) = 0;
    *(undefined4 *)(in_ECX + 0x2084) = *(undefined4 *)(in_ECX + 0x16c4);
    *(undefined4 *)(in_ECX + 0x16c4) = 0;
    FUN_00763570();
    if (*(int *)(in_ECX + 0x13c0) == 0xe) {
      *(undefined4 *)(in_ECX + 0x205c) = *(undefined4 *)(in_ECX + 0x1344);
      FUN_007588a0(0,0);
    }
  }
  ExceptionList = local_10;
  return;
}

