/* Static decompiler output; not original source. Address 0x007d8d20 */

void FUN_007d8d20(void)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  uint *puVar13;
  char local_38 [4];
  int local_34;
  int local_2c;
  undefined1 local_28 [8];
  int local_20;
  int local_1c [3];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00495;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x202c) != '\0') {
    if ((*(int *)(in_ECX + 0x1e6c) != 0) && (*(char *)(in_ECX + 0x170) != '\0')) {
      FUN_007d8d20(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    }
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    *(undefined1 *)(in_ECX + 0x202c) = 0;
    FUN_0075bf00();
    cVar11 = '\0';
    if (*(char *)(in_ECX + 0x170) != '\0') {
      piVar8 = (int *)(in_ECX + 0x2030);
      iVar12 = *(int *)(in_ECX + 0x1368) + *piVar8;
      iVar3 = FUN_009be080(0x1a0,DAT_00c71678 + 0x1baa8,1);
      iVar3 = (-(uint)(iVar3 != 0) & 900) + 99;
      if (iVar12 < iVar3) {
        iVar3 = iVar12;
      }
      iVar12 = *(int *)(in_ECX + 0x135c) + *(int *)(in_ECX + 0x2034);
      *piVar8 = iVar3;
      iVar3 = 99;
      if (iVar12 < 99) {
        iVar3 = iVar12;
      }
      *(int *)(in_ECX + 0x2034) = iVar3;
      iVar12 = *(int *)(in_ECX + 0x2038) + *(int *)(in_ECX + 0x1364);
      iVar3 = 99;
      if (iVar12 < 99) {
        iVar3 = iVar12;
      }
      *(int *)(in_ECX + 0x2038) = iVar3;
      if ((*(char *)(in_ECX + 0x203c) == '\0') && (*(char *)(in_ECX + 0x1360) == '\0')) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)(in_ECX + 0x203c) = uVar2;
      if ((*(char *)(in_ECX + 0x203d) == '\0') && (*(char *)(in_ECX + 0x1361) == '\0')) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined1 *)(in_ECX + 0x203d) = uVar2;
      local_1c[2] = *(int *)(in_ECX + 0x2044) + *(int *)(in_ECX + 0x1dd4);
      piVar9 = local_1c + 2;
      if (iVar3 <= local_1c[2]) {
        piVar9 = (int *)(in_ECX + 0x2038);
      }
      iVar12 = *(int *)(in_ECX + 0x1da8) + *(int *)(in_ECX + 0x2040);
      *(int *)(in_ECX + 0x2044) = *piVar9;
      iVar3 = 99;
      if (iVar12 < 99) {
        iVar3 = iVar12;
      }
      *(int *)(in_ECX + 0x2040) = iVar3;
      iVar12 = *(int *)(in_ECX + 0x204c) + *(int *)(in_ECX + 0x1dac);
      iVar3 = 99;
      if (iVar12 < 99) {
        iVar3 = iVar12;
      }
      *(int *)(in_ECX + 0x204c) = iVar3;
      iVar12 = *(int *)(in_ECX + 0x1f54) + *(int *)(in_ECX + 0x2048);
      iVar3 = FUN_009bf930(0x19);
      iVar3 = (-(uint)(iVar3 != 0) & 0x14) + 9;
      if (iVar12 < iVar3) {
        iVar3 = iVar12;
      }
      *(int *)(in_ECX + 0x2048) = iVar3;
      FUN_00759950(piVar8);
      cVar11 = *(char *)(in_ECX + 0x170);
    }
    *(undefined4 *)(in_ECX + 0x17a0) = *(undefined4 *)(in_ECX + 0x2060);
    *(undefined4 *)(in_ECX + 0x17a4) = *(undefined4 *)(in_ECX + 0x2064);
    *(undefined4 *)(in_ECX + 0x17a8) = *(undefined4 *)(in_ECX + 0x2068);
    *(undefined4 *)(in_ECX + 0x17ac) = *(undefined4 *)(in_ECX + 0x206c);
    *(undefined4 *)(in_ECX + 0x17b0) = *(undefined4 *)(in_ECX + 0x2070);
    *(undefined4 *)(in_ECX + 0x17b4) = *(undefined4 *)(in_ECX + 0x2074);
    *(undefined4 *)(in_ECX + 0x17b8) = *(undefined4 *)(in_ECX + 0x2078);
    *(undefined4 *)(in_ECX + 0x17bc) = *(undefined4 *)(in_ECX + 0x207c);
    *(undefined4 *)(in_ECX + 0x16c0) = *(undefined4 *)(in_ECX + 0x2080);
    *(undefined4 *)(in_ECX + 0x16c4) = *(undefined4 *)(in_ECX + 0x2084);
    if (cVar11 != '\0') {
      FUN_007597e0(0xffffffff);
    }
    FUN_00763570();
    iVar3 = *(int *)(in_ECX + 0x2050);
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[0] = FUN_00a0f4c0(0x18);
    *(int *)local_1c[0] = local_1c[0];
    *(int *)(local_1c[0] + 4) = local_1c[0];
    *(int *)(local_1c[0] + 8) = local_1c[0];
    *(undefined2 *)(local_1c[0] + 0xc) = 0x101;
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    if (iVar3 != *(int *)(in_ECX + 0x2054)) {
      puVar13 = (uint *)(iVar3 + 4);
      do {
        _Find_lower_bound<>(local_28,puVar13);
        if (((*(char *)(local_20 + 0xd) != '\0') || (*puVar13 < *(uint *)(local_20 + 0x10))) ||
           (local_20 == local_1c[0])) {
          puVar4 = (undefined4 *)FUN_00651990(puVar13);
          *puVar4 = 0;
        }
        puVar5 = (uint *)FUN_00651990(puVar13);
        uVar10 = *puVar13;
        uVar7 = *puVar5;
        local_1c[2] = uVar7;
        if (uVar10 == 0xe7) {
          uVar6 = FUN_006eef60();
          FUN_00428b20(3,0xe7,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,puVar13[1],uVar6);
          uVar10 = *puVar13;
        }
        FUN_0041af60(local_38,3,uVar10,0xffffffff,0,0);
        local_8._0_1_ = 1;
        if (local_2c != 0) {
          uVar7 = -(uint)(uVar7 != 0) & uVar7;
          uVar10 = local_2c - 1U;
          if (uVar7 < local_2c - 1U) {
            uVar10 = uVar7;
          }
          iVar3 = __RTDynamicCast(*(undefined4 *)(local_34 + uVar10 * 4),0,
                                  &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
          FUN_00630560(puVar13 + -1);
          *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) | 4;
          *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
          uVar7 = local_1c[2];
          if (*(int *)(iVar3 + 0x2c) == 0xca) {
            *(uint *)(iVar3 + 0x30) = puVar13[1];
          }
        }
        local_8._0_1_ = 0;
        if (local_38[0] == '\0') {
          if (DAT_00c7de78 == 0) {
            puVar5 = &DAT_00c7f618;
          }
          else {
            puVar5 = (uint *)(DAT_00c7de78 + 0x30);
          }
          if (local_34 != 0) {
            uVar1 = *(uint *)(local_34 + -4);
            uVar10 = *puVar5;
            *puVar5 = *puVar5 - uVar1;
            puVar5[1] = puVar5[1] - (uint)(uVar10 < uVar1);
            free((uint *)(local_34 + -4));
          }
        }
        local_8._0_1_ = 0;
        piVar8 = (int *)FUN_00651990(puVar13);
        *piVar8 = uVar7 + 1;
        puVar5 = puVar13 + 0xc;
        puVar13 = puVar13 + 0xd;
      } while (puVar5 != *(uint **)(in_ECX + 0x2054));
    }
    *(undefined4 *)(in_ECX + 0x2054) = *(undefined4 *)(in_ECX + 0x2050);
    if (*(int *)(in_ECX + 0x13c0) == 0xe) {
      uVar6 = 0;
      iVar3 = FUN_007cae60(0);
      FUN_007588a0(iVar3 - *(int *)(in_ECX + 0x1340),uVar6);
      *(undefined4 *)(in_ECX + 0x1344) = *(undefined4 *)(in_ECX + 0x205c);
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_1c,*(undefined4 *)(local_1c[0] + 4));
    FUN_00aef15c(local_1c[0],0x18);
  }
  ExceptionList = local_10;
  return;
}

