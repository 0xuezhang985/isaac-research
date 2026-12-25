/* Static decompiler output; not original source. Address 0x00749040 */

void FUN_00749040(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *in_ECX;
  undefined4 *puVar11;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afdfc1;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  uVar3 = param_1[8];
  uVar5 = param_1[9];
  uVar6 = param_1[10];
  in_ECX[7] = param_1[7];
  in_ECX[8] = uVar3;
  in_ECX[9] = uVar5;
  in_ECX[10] = uVar6;
  uVar3 = param_1[0xc];
  uVar5 = param_1[0xd];
  uVar6 = param_1[0xe];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = uVar3;
  in_ECX[0xd] = uVar5;
  in_ECX[0xe] = uVar6;
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  *(undefined2 *)(in_ECX + 0x12) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)((int)in_ECX + 0x4a) = *(undefined2 *)((int)param_1 + 0x4a);
  in_ECX[0x13] = param_1[0x13];
  *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)((int)in_ECX + 0x52) = *(undefined2 *)((int)param_1 + 0x52);
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  puVar2 = (undefined4 *)param_1[0x1b];
  puVar11 = (undefined4 *)param_1[0x1a];
  if (puVar11 != puVar2) {
    uVar8 = (int)puVar2 - (int)puVar11 >> 5;
    if (0x7ffffff < uVar8) {
      FUN_0040cee0(uVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    iVar9 = FUN_0040cf00();
    in_ECX[0x1a] = iVar9;
    in_ECX[0x1b] = iVar9;
    in_ECX[0x1c] = iVar9 + uVar8 * 0x20;
    puVar10 = (undefined4 *)in_ECX[0x1a];
    do {
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      uVar6 = puVar11[3];
      *puVar10 = *puVar11;
      puVar10[1] = uVar3;
      puVar10[2] = uVar5;
      puVar10[3] = uVar6;
      puVar1 = puVar11 + 4;
      uVar3 = puVar11[5];
      uVar5 = puVar11[6];
      uVar6 = puVar11[7];
      puVar11 = puVar11 + 8;
      puVar10[4] = *puVar1;
      puVar10[5] = uVar3;
      puVar10[6] = uVar5;
      puVar10[7] = uVar6;
      puVar10 = puVar10 + 8;
    } while (puVar11 != puVar2);
    in_ECX[0x1b] = puVar10;
  }
  local_14 = 0;
  FUN_00752830(param_1 + 0x1d);
  local_14._0_1_ = 1;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  iVar9 = FUN_00a0f4c0(0x14);
  *(int *)iVar9 = iVar9;
  *(int *)(iVar9 + 4) = iVar9;
  *(int *)(iVar9 + 8) = iVar9;
  *(undefined2 *)(iVar9 + 0xc) = 0x101;
  in_ECX[0x20] = iVar9;
  local_14._0_1_ = 2;
  FUN_00709280(param_1 + 0x20,in_ECX);
  local_14 = CONCAT31(local_14._1_3_,3);
  FUN_00752830(param_1 + 0x22);
  uVar3 = param_1[0x26];
  uVar5 = param_1[0x27];
  uVar6 = param_1[0x28];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = uVar3;
  in_ECX[0x27] = uVar5;
  in_ECX[0x28] = uVar6;
  uVar3 = param_1[0x2a];
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = uVar3;
  *(undefined2 *)(in_ECX + 0x2b) = *(undefined2 *)(param_1 + 0x2b);
  *(undefined2 *)((int)in_ECX + 0xae) = *(undefined2 *)((int)param_1 + 0xae);
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  ExceptionList = local_1c;
  return;
}

