/* Static decompiler output; not original source. Address 0x0074a2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0074a2d0(uint param_1,char param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 ****ppppuVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 ****in_stack_ffffff94;
  uint in_stack_ffffff98;
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  undefined4 ***local_3c;
  undefined4 **ppuStack_38;
  undefined4 **ppuStack_34;
  undefined4 **ppuStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afe06d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | param_1;
  puVar2 = &stack0xfffffffc;
  if (param_2 != '\0') {
    local_2c = 0xf00000000;
    local_3c = (undefined4 ****)0x0;
    local_14 = 0;
    iVar1 = (*(int *)(DAT_00c71678 + 0x1a568) - *(int *)(DAT_00c71678 + 0x1a564)) / 0x1c;
    uVar4 = 0;
    puVar2 = &stack0xfffffffc;
    if (0 < iVar1) {
      do {
        uVar5 = uVar4 + 1;
        if ((param_1 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
          in_stack_ffffff94 = local_54;
          ppppuVar3 = (undefined4 ****)FUN_0082c600(in_stack_ffffff94,uVar5);
          if (&local_3c != ppppuVar3) {
            local_3c = *ppppuVar3;
            ppuStack_38 = ppppuVar3[1];
            ppuStack_34 = ppppuVar3[2];
            ppuStack_30 = ppppuVar3[3];
            local_2c = *(undefined8 *)(ppppuVar3 + 4);
            ppppuVar3[4] = (undefined4 ***)0x0;
            ppppuVar3[5] = (undefined4 ***)0xf;
            *(undefined1 *)ppppuVar3 = 0;
          }
          if (0xf < local_40) {
            uVar5 = local_40 + 1;
            in_stack_ffffff94 = (undefined4 ****)local_54[0];
            if (0xfff < uVar5) {
              in_stack_ffffff94 = (undefined4 ****)local_54[0][-1];
              uVar5 = local_40 + 0x24;
              if (0x1f < (uint)((int)local_54[0] + (-4 - (int)in_stack_ffffff94))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(in_stack_ffffff94,uVar5);
          }
          local_44 = 0;
          local_40 = 0xf;
          local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
          in_stack_ffffff98 = uVar5;
          puVar2 = puStack_20;
          break;
        }
        uVar4 = uVar5;
        puVar2 = &stack0xfffffffc;
      } while ((int)uVar5 < iVar1);
    }
    puStack_20 = puVar2;
    ppppuVar3 = &local_3c;
    if (0xf < local_2c._4_4_) {
      ppppuVar3 = (undefined4 ****)local_3c;
    }
    FUN_009a3590(ppppuVar3,in_stack_ffffff94,in_stack_ffffff98);
    puVar2 = puStack_20;
    if (0xf < local_2c._4_4_) {
      uVar4 = local_2c._4_4_ + 1;
      ppppuVar3 = (undefined4 ****)local_3c;
      if (0xfff < uVar4) {
        ppppuVar3 = (undefined4 ****)local_3c[-1];
        uVar4 = local_2c._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar3,uVar4);
      puVar2 = puStack_20;
    }
  }
  puStack_20 = puVar2;
  if (*(int *)(DAT_00c71678 + 0x26584) != 0) {
    iVar1 = *(int *)(DAT_00c7169c + 0x2a664);
    uVar5 = (*(int *)(DAT_00c7169c + 0x2a668) - iVar1) / 0xa4 - 1;
    uVar4 = *(uint *)(DAT_00c71678 + 0x26584);
    if (uVar5 <= *(uint *)(DAT_00c71678 + 0x26584)) {
      uVar4 = uVar5;
    }
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | *(uint *)(uVar4 * 0xa4 + 0x84 + iVar1);
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & ~*(uint *)(uVar4 * 0xa4 + 0x88 + iVar1);
  }
  FUN_009a2c70(0);
  ExceptionList = local_1c;
  return;
}

