/* Static decompiler output; not original source. Address 0x009b1b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_009b1b20(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint *in_ECX;
  uint uVar3;
  uint uVar4;
  int local_64;
  int local_60;
  uint local_5c;
  undefined1 local_58 [48];
  int local_28 [7];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_64;
  iVar2 = (param_2 - param_1) * 0x38e38e39;
  uVar4 = (param_2 - param_1) / 0x48;
  local_60 = uVar4 - 1;
  if (0 < local_60) {
    local_64 = local_60 * 0x48;
    do {
      uVar3 = *in_ECX;
      local_5c = uVar4;
      if (uVar3 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar3 = *in_ECX;
        if (uVar3 == 0) {
          pcVar1 = (code *)swi(3);
          iVar2 = (*pcVar1)();
          return iVar2;
        }
      }
      uVar3 = uVar3 >> ((byte)in_ECX[1] & 0x1f) ^ uVar3;
      uVar3 = uVar3 << ((byte)in_ECX[2] & 0x1f) ^ uVar3;
      uVar3 = uVar3 >> ((byte)in_ECX[3] & 0x1f) ^ uVar3;
      *in_ECX = uVar3;
      if (uVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 % uVar4;
      }
      FUN_009b1e40(param_1 + local_64);
      FUN_009b1f00(param_1 + uVar3 * 0x48);
      FUN_009b1f00(local_58);
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (local_28,*(undefined4 *)(local_28[0] + 4));
      iVar2 = FUN_00aef15c(local_28[0],0x14);
      local_60 = local_60 + -1;
      local_64 = local_64 + -0x48;
      uVar4 = local_5c - 1;
    } while (0 < local_60);
  }
  return iVar2;
}

