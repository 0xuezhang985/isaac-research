/* Static decompiler output; not original source. Address 0x00ab6d00 */

undefined4
FUN_00ab6d00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,uint param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  uint uVar3;
  uint uVar4;
  int local_10;
  int local_c;
  code *local_8;
  
  local_8 = FUN_00accb90;
  if (((((in_ECX != 0) && (param_1 != 0)) && (param_3 != 0)) &&
      ((param_5 != 0 && (0 < (int)param_8)))) && (param_9 != 0)) {
    if (param_9 < 0) {
      param_9 = -param_9;
      param_5 = param_5 + (param_9 + -1) * param_6;
      local_10 = -param_6;
    }
    else {
      local_10 = param_6;
    }
    if (DAT_00c78da0 == 0) {
      DAT_00c78da0 = FUN_00acdf70();
    }
    if (((DAT_00c78da0 & 0x40) != 0) && (local_8 = FUN_00acd2c0, (param_8 & 7) == 0)) {
      local_8 = FUN_00acddb0;
    }
    if (DAT_00c78da0 == 0) {
      DAT_00c78da0 = FUN_00acdf70();
    }
    if (((DAT_00c78da0 & 0x400) != 0) && (local_8 = FUN_00acd7c0, (param_8 & 0xf) == 0)) {
      local_8 = FUN_00acdad0;
    }
    uVar3 = 0;
    local_c = in_ECX;
    if (0 < param_9) {
      do {
        (*local_8)(local_c,param_1,param_3,param_5,param_7,param_8);
        local_c = local_c + in_EDX;
        param_5 = param_5 + local_10;
        uVar4 = uVar3 + 1;
        iVar1 = param_4 + param_3;
        if ((uVar3 & 1) == 0) {
          iVar1 = param_3;
        }
        iVar2 = param_2 + param_1;
        if ((uVar3 & 1) == 0) {
          iVar2 = param_1;
        }
        uVar3 = uVar4;
        param_1 = iVar2;
        param_3 = iVar1;
      } while ((int)uVar4 < param_9);
    }
    return 0;
  }
  return 0xffffffff;
}

