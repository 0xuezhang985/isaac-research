/* Static decompiler output; not original source. Address 0x0074f0c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0074f0c0(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  int local_68;
  int local_64;
  undefined1 local_5c [8];
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [3];
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe3bd;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x1830c) = 1;
  *(int *)(in_ECX + 0x182c8) = in_ECX + 0x17d80;
  local_68 = *(int *)(in_ECX + 0x182cc);
  bVar4 = false;
  if (local_68 != 0) {
    puVar7 = (undefined4 *)(in_ECX + 0x6c);
    local_14 = uVar5;
    do {
      local_64 = puVar7[-0x12];
      if ((*(int *)(local_64 + 8) == 4) && (!bVar4)) {
        uVar1 = *(undefined4 *)(local_64 + 0x48);
        if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
          FUN_0074f690(*(undefined4 *)(in_ECX + 0x18304));
LAB_0074f17b:
          local_64 = FUN_0082d030(0xffffffff,uVar5);
        }
        else {
          if (*(int *)(in_ECX + 0x1830c) != 2) goto LAB_0074f17b;
          local_64 = 0x23;
        }
        uVar6 = puVar7[1];
        if (uVar6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar6 = uVar6 >> 2 ^ uVar6;
        uVar6 = uVar6 << 7 ^ uVar6;
        local_64 = FUN_0082cdd0(uVar6 >> 7 ^ uVar6,0,local_64,0x1b,4,uVar1);
        bVar4 = true;
      }
      local_50 = (int)puVar7[-0x16] / 0xd;
      local_54 = (int)puVar7[-0x16] % 0xd;
      iVar2 = *(int *)(local_64 + 0x48);
      local_34 = DAT_00c35d20;
      local_5c[0] = 1;
      local_4c = 0;
      local_48 = 0;
      local_40 = 0;
      local_3c = 0xffffffff;
      local_38 = 0xffffffff;
      local_30 = DAT_00c35d24;
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_44 = iVar2;
      local_2c[0] = FUN_00a0f4c0(0x14);
      *(int *)local_2c[0] = local_2c[0];
      *(int *)(local_2c[0] + 4) = local_2c[0];
      *(int *)(local_2c[0] + 8) = local_2c[0];
      *(undefined2 *)(local_2c[0] + 0xc) = 0x101;
      local_48 = *(undefined4 *)(&DAT_00c5d37c + iVar2 * 8);
      local_4c = *(undefined4 *)(&DAT_00c5d378 + iVar2 * 8);
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_8 = 0;
      local_40 = puVar7[-0x10];
      FUN_00738ab0(local_5c,local_64,*puVar7,local_48,0);
      *(undefined4 *)(*(int *)(in_ECX + 0x182cc) * 0xb8 + -0x4c + in_ECX) = *puVar7;
      if ((*(int *)(local_64 + 8) == 1) && (*(int *)(local_64 + 0x10) == 0x22)) {
        *(undefined4 *)(*(int *)(in_ECX + 0x182cc) * 0xb8 + -0x48 + in_ECX) = puVar7[1];
      }
      local_8 = 0xffffffff;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (local_2c,*(undefined4 *)(local_2c[0] + 4));
      FUN_00aef15c(local_2c[0],0x14);
      puVar7 = puVar7 + 0x2e;
      local_68 = local_68 + -1;
    } while (local_68 != 0);
  }
  *(undefined4 *)(in_ECX + 0x1830c) = 0;
  *(int *)(in_ECX + 0x182c8) = in_ECX + 0x17adc;
  ExceptionList = local_10;
  return;
}

