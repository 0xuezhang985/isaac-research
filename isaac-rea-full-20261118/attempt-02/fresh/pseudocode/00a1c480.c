/* Static decompiler output; not original source. Address 0x00a1c480 */

byte * FUN_00a1c480(byte *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte **ppbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  uint uVar7;
  void *_Dst;
  uint uVar8;
  byte *pbVar9;
  byte *local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  code *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11363;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(param_3 + 8) == 1) {
    pbVar9 = param_1 + 4;
    uVar3 = *param_4;
    *param_1 = 0;
    pbVar9[0] = 0;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    local_8 = 0;
    FUN_00a55d60(uVar7);
    local_20 = local_14;
    local_14 = &local_20;
    local_18 = FUN_00a56bf0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_1c = uVar3;
    FUN_00a56790(pbVar9,FUN_00a56bf0,local_14);
    *param_1 = *param_1 | 1;
    ExceptionList = local_10;
    return param_1;
  }
  local_2c = (byte *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_8 = 2;
  FUN_00a55d60(uVar7);
  FUN_00a56060();
  local_8 = 3;
  if (*(int *)(param_3 + 8) == 2) {
    uVar8 = (uint)*(ushort *)(param_3 + 6);
    uVar7 = FUN_00a1b8e0(&DAT_00b1cec0,0xffffffff);
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    local_14 = (undefined4 *)(uVar8 - uVar7);
    param_2 = 0;
    local_1c = (local_28 - (int)local_2c) / 0xc;
    pbVar9 = local_2c;
    if (local_1c != 0) {
      do {
        FUN_00a1ba10(*(undefined4 *)(pbVar9 + 4),*(undefined2 *)(pbVar9 + 8));
        uVar7 = FUN_00aefca0();
        puVar5 = local_14;
        if (uVar8 < uVar7) {
          *(short *)(pbVar9 + 8) = *(short *)(pbVar9 + 8) + -1;
          *pbVar9 = *pbVar9 | 1;
          if (*(short *)(pbVar9 + 8) != 0) {
            uVar6 = *(undefined2 *)(pbVar9 + 8);
            do {
              FUN_00a1ba10(*(undefined4 *)(pbVar9 + 4),uVar6);
              uVar7 = FUN_00aefca0();
              if (uVar7 <= puVar5) break;
              pbVar1 = pbVar9 + 8;
              *(short *)pbVar1 = *(short *)pbVar1 + -1;
              uVar6 = *(undefined2 *)(pbVar9 + 8);
            } while (*(short *)pbVar1 != 0);
          }
        }
        param_2 = param_2 + 1;
        pbVar9 = pbVar9 + 0xc;
      } while (param_2 < local_1c);
    }
  }
  ppbVar2 = (byte **)(param_1 + 4);
  *param_1 = 0;
  *ppbVar2 = (byte *)0x0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  *param_1 = 1;
  if (ppbVar2 != &local_2c) {
    FUN_00a56c30(local_2c,local_28,param_1);
  }
  if (((*param_1 & 1) == 0) &&
     (param_2 = 0, iVar4 = *(int *)(param_1 + 8) - (int)*ppbVar2 >> 0x1f,
     (*(int *)(param_1 + 8) - (int)*ppbVar2) / 0xc + iVar4 != iVar4)) {
    param_4 = (undefined4 *)0x0;
    do {
      pbVar9 = *ppbVar2;
      _Dst = (void *)FUN_00a0f4e0();
      memcpy(_Dst,*(void **)(pbVar9 + (int)param_4 + 4),
             (uint)*(ushort *)(pbVar9 + (int)param_4 + 8) * 2);
      *(void **)(pbVar9 + (int)param_4 + 4) = _Dst;
      param_2 = param_2 + 1;
      param_4 = (undefined4 *)((int)param_4 + 0xc);
    } while (param_2 < (uint)((*(int *)(param_1 + 8) - (int)*ppbVar2) / 0xc));
  }
  FUN_00a55d60();
  if (local_2c != (byte *)0x0) {
    uVar7 = ((local_24 - (int)local_2c) / 0xc) * 0xc;
    pbVar9 = local_2c;
    if (0xfff < uVar7) {
      pbVar9 = *(byte **)(local_2c + -4);
      uVar7 = uVar7 + 0x23;
      if ((byte *)0x1f < local_2c + (-4 - (int)pbVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pbVar9,uVar7);
  }
  ExceptionList = local_10;
  return param_1;
}

