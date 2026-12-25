/* Static decompiler output; not original source. Address 0x0085ded0 */

undefined4 * FUN_0085ded0(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *in_ECX;
  undefined4 *puVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03a96;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  uVar2 = param_1[2];
  in_ECX[1] = param_1[1];
  in_ECX[2] = uVar2;
  uVar2 = param_1[4];
  in_ECX[3] = param_1[3];
  in_ECX[4] = uVar2;
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  FUN_0042f1a0(param_1 + 7);
  local_8 = 0;
  FUN_0042f1a0(param_1 + 10);
  local_8._0_1_ = 1;
  FUN_0042f1a0(param_1 + 0xd);
  local_8 = CONCAT31(local_8._1_3_,2);
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  puVar10 = (undefined4 *)param_1[0x13];
  puVar11 = (undefined4 *)param_1[0x12];
  if (puVar11 != puVar10) {
    uVar4 = ((int)puVar10 - (int)puVar11) / 0x18;
    if (0xaaaaaaa < uVar4) {
      FUN_0040cee0(uVar7);
      pcVar3 = (code *)swi(3);
      puVar10 = (undefined4 *)(*pcVar3)();
      return puVar10;
    }
    iVar8 = FUN_0040cf00();
    in_ECX[0x12] = iVar8;
    in_ECX[0x13] = iVar8;
    in_ECX[0x14] = iVar8 + uVar4 * 0x18;
    puVar9 = (undefined4 *)in_ECX[0x12];
    do {
      uVar2 = puVar11[1];
      uVar5 = puVar11[2];
      uVar6 = puVar11[3];
      *puVar9 = *puVar11;
      puVar9[1] = uVar2;
      puVar9[2] = uVar5;
      puVar9[3] = uVar6;
      puVar1 = (undefined8 *)(puVar11 + 4);
      puVar11 = puVar11 + 6;
      *(undefined8 *)(puVar9 + 4) = *puVar1;
      puVar9 = puVar9 + 6;
    } while (puVar11 != puVar10);
    in_ECX[0x13] = puVar9;
  }
  ExceptionList = local_10;
  return in_ECX;
}

