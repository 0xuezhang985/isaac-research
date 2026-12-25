/* Static decompiler output; not original source. Address 0x0091d080 */

void FUN_0091d080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined2 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b0a34d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  bVar11 = DAT_00c7169c != 0;
  *in_ECX = param_1;
  in_ECX[2] = param_5;
  if (bVar11) {
    uVar3 = FUN_00aefca0(uVar2);
    if (param_5 == 0) {
      uStack_1c = 0;
      local_20 = 0;
    }
    else {
      local_20 = *(undefined4 *)(param_5 + 8);
      uStack_1c = *(undefined4 *)(param_5 + 0xc);
    }
    uVar3 = FUN_0090f5f0(local_20,uStack_1c,*(undefined4 *)(param_1 + 0x5d8),uVar3);
    FUN_00420a80(&DAT_00c7f4c8,&DAT_00b6d198,uVar3);
  }
  FUN_00a1b8e0(&DAT_00c7f4c8,0xffffffff);
  uVar3 = *(undefined4 *)(param_1 + 0x5f4);
  uVar4 = FUN_00aefca0(uVar3,param_3);
  FUN_00a55c40(param_2,*(undefined4 *)(param_1 + 0x5d8),uVar4,uVar3,param_3);
  iVar8 = in_ECX[5];
  iVar10 = in_ECX[4];
  if (*(uint *)(param_1 + 0x600) < (uint)((iVar8 - iVar10) / 0xc)) {
    do {
      iVar5 = in_ECX[4];
      uVar2 = (iVar8 - iVar10) / 0xc - 1;
      if (uVar2 < (uint)((in_ECX[5] - iVar5) / 0xc)) {
        if (((*(byte *)(in_ECX + 3) & 1) == 0) && (*(int *)(iVar5 + 4 + uVar2 * 0xc) != 0)) {
          local_8._0_1_ = 1;
          FUN_00a648b0(0,0);
          local_8 = (uint)local_8._1_3_ << 8;
          iVar5 = in_ECX[4];
        }
        if (((uVar2 != 0) && (bVar1 = *(byte *)(iVar5 + -0xc + uVar2 * 0xc), (bVar1 & 2) != 0)) &&
           ((*(byte *)(iVar5 + uVar2 * 0xc) & 2) == 0)) {
          *(byte *)(iVar5 + -0xc + uVar2 * 0xc) = bVar1 & 0xfd;
          iVar5 = in_ECX[4];
        }
        puVar9 = (undefined1 *)in_ECX[5];
        puVar7 = (undefined1 *)(iVar5 + (uVar2 * 3 + 3) * 4);
        if (puVar7 != puVar9) {
          puVar6 = (undefined2 *)(iVar5 + (uVar2 * 3 + 2) * 4);
          do {
            *(undefined1 *)(puVar6 + -4) = *puVar7;
            puVar7 = puVar7 + 0xc;
            *(undefined4 *)(puVar6 + -2) = *(undefined4 *)(puVar6 + 4);
            *puVar6 = puVar6[6];
            puVar6 = puVar6 + 6;
          } while (puVar7 != puVar9);
          puVar9 = (undefined1 *)in_ECX[5];
        }
        in_ECX[5] = (int)(puVar9 + -0xc);
      }
      iVar8 = in_ECX[5];
      iVar10 = in_ECX[4];
    } while (*(uint *)(param_1 + 0x600) < (uint)((iVar8 - iVar10) / 0xc));
  }
  ExceptionList = local_10;
  return;
}

