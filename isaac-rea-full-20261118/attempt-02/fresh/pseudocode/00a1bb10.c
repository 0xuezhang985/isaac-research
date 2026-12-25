/* Static decompiler output; not original source. Address 0x00a1bb10 */

undefined1 * FUN_00a1bb10(undefined1 *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 in_ECX;
  uint uVar6;
  byte *pbVar7;
  byte local_28 [4];
  byte *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1130b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_3 + 8) == 1) {
    uVar4 = *(undefined2 *)(param_3 + 6);
    uVar2 = *param_4;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    local_8 = 0;
    FUN_00a55c40(param_2,in_ECX,uVar4,uVar2,0);
    ExceptionList = local_10;
    return param_1;
  }
  local_28[0] = 0;
  local_24 = (byte *)0x0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 1;
  FUN_00a55d60(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a55ef0();
  local_28[0] = local_28[0] | 1;
  local_8 = 2;
  if (*(int *)(param_3 + 8) == 2) {
    uVar6 = (uint)*(ushort *)(param_3 + 6);
    local_14 = FUN_00a1b8e0(&DAT_00b1cec0,0xffffffff);
    if (uVar6 < local_14) {
      local_14 = uVar6;
    }
    local_14 = uVar6 - local_14;
    param_2 = 0;
    local_18 = (local_20 - (int)local_24) / 0xc;
    pbVar7 = local_24;
    if (local_18 != 0) {
      do {
        FUN_00a1b8e0(*(undefined4 *)(pbVar7 + 4),*(undefined2 *)(pbVar7 + 8));
        uVar5 = FUN_00aefca0();
        uVar3 = local_14;
        if (uVar6 < uVar5) {
          *(short *)(pbVar7 + 8) = *(short *)(pbVar7 + 8) + -1;
          *pbVar7 = *pbVar7 | 1;
          if (*(short *)(pbVar7 + 8) != 0) {
            uVar4 = *(undefined2 *)(pbVar7 + 8);
            do {
              FUN_00a1b8e0(*(undefined4 *)(pbVar7 + 4),uVar4);
              uVar5 = FUN_00aefca0();
              if (uVar5 <= uVar3) break;
              pbVar1 = pbVar7 + 8;
              *(short *)pbVar1 = *(short *)pbVar1 + -1;
              uVar4 = *(undefined2 *)(pbVar7 + 8);
            } while (*(short *)pbVar1 != 0);
          }
        }
        param_2 = param_2 + 1;
        pbVar7 = pbVar7 + 0xc;
      } while (param_2 < local_18);
    }
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00a55e20(local_28);
  FUN_00a55d60();
  if (local_24 != (byte *)0x0) {
    uVar6 = ((local_1c - (int)local_24) / 0xc) * 0xc;
    pbVar7 = local_24;
    if (0xfff < uVar6) {
      pbVar7 = *(byte **)(local_24 + -4);
      uVar6 = uVar6 + 0x23;
      if ((byte *)0x1f < local_24 + (-4 - (int)pbVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pbVar7,uVar6);
  }
  ExceptionList = local_10;
  return param_1;
}

