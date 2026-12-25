/* Static decompiler output; not original source. Address 0x0074d920 */

void FUN_0074d920(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_44 [8];
  int local_3c;
  float local_38;
  float local_34;
  int local_30 [3];
  int local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  char local_12;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe2bd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30[2] = in_ECX;
  local_11 = FUN_0044bfb0(0x92);
  local_12 = '\0';
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[0] = FUN_00a0f4c0(0x14,uVar1);
  *(int *)local_30[0] = local_30[0];
  *(int *)(local_30[0] + 4) = local_30[0];
  *(int *)(local_30[0] + 8) = local_30[0];
  *(undefined2 *)(local_30[0] + 0xc) = 0x101;
  local_8 = 0;
  local_18 = 0;
  if (0 < *(int *)(in_ECX + 0x182cc)) {
    do {
      iVar4 = local_18 * 0xb8;
      iVar5 = *(int *)(iVar4 + 0x24 + in_ECX);
      if ((((*(int *)(iVar5 + 8) == 4) && (*(int *)(iVar5 + 0x10) != 0x22)) &&
          (((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) ||
           (*(int *)(iVar4 + 0x14 + in_ECX) == *(int *)(in_ECX + 0x18370))))) &&
         ((*(int *)(iVar4 + 0x54 + in_ECX) == 0 &&
          (uVar1 = *(uint *)(iVar4 + 0x58 + in_ECX), local_11 != ((byte)(uVar1 >> 0xb) & 1))))) {
        local_12 = '\x01';
        uVar3 = uVar1 & 0xfffff7ff;
        if (local_11 != 0) {
          uVar3 = uVar1 | 0x800;
        }
        *(uint *)(iVar4 + 0x58 + in_ECX) = uVar3;
        FUN_004e45c0(&local_38,&local_18);
      }
      local_18 = local_18 + 1;
    } while ((int)local_18 < *(int *)(in_ECX + 0x182cc));
    if (local_12 != '\0') {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x18300) + 8);
      if (((iVar5 != 7) && (iVar5 != 8)) && (iVar5 != 0x1d)) {
        local_18 = 0;
        local_1c = 0x724;
        do {
          iVar5 = local_1c;
          local_18 = local_18 + 1;
          if (((local_18 < 9) &&
              (iVar4 = *(int *)(local_1c + *(int *)(in_ECX + 0x18300)), local_24 = iVar4, iVar4 != 0
              )) && ((*(int *)(iVar4 + 0x160) == 4 &&
                     ((uVar1 = *(uint *)(iVar4 + 0x394), -1 < (int)uVar1 && (uVar1 < 0x1fb)))))) {
            local_20 = (int *)(in_ECX + (uVar1 + 0x5eb7) * 4);
            FUN_004288a0(local_44,local_20);
            if ((*(char *)(local_3c + 0xd) == '\0') &&
               ((*(int *)(local_3c + 0x10) <= *local_20 && (local_3c != local_30[0])))) {
              uVar2 = FUN_006eef60();
              iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
              local_38 = (float)(*(int *)(iVar4 + 0x24) % iVar5) * 40.0 + 40.0;
              local_34 = (float)(*(int *)(iVar4 + 0x24) / iVar5) * 40.0 + 120.0;
              FUN_00428b20(1000,0xf,&local_38,&DAT_00c7b640,0,0,uVar2);
              FUN_0070d3f0();
              FUN_0070ee40();
              in_ECX = local_30[2];
              iVar5 = local_1c;
            }
          }
          local_1c = iVar5 + 4;
        } while (local_1c < 0x744);
      }
      FUN_0073f940();
    }
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_30,*(undefined4 *)(local_30[0] + 4));
  FUN_00aef15c(local_30[0],0x14);
  ExceptionList = local_10;
  return;
}

