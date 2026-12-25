/* Static decompiler output; not original source. Address 0x00997ef0 */

undefined4 * FUN_00997ef0(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *in_ECX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d700;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  FUN_0040c550(param_1 + 1);
  local_8 = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  puVar9 = (undefined4 *)param_1[4];
  puVar11 = (undefined4 *)param_1[3];
  if (puVar11 != puVar9) {
    uVar3 = ((int)puVar9 - (int)puVar11) / 0x14;
    if (0xccccccc < uVar3) {
      FUN_0040cee0(uVar7);
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined4 *)(*pcVar2)();
      return puVar9;
    }
    iVar8 = FUN_0040cf00();
    in_ECX[3] = iVar8;
    in_ECX[4] = iVar8;
    in_ECX[5] = iVar8 + uVar3 * 0x14;
    puVar10 = (undefined4 *)in_ECX[3];
    do {
      uVar4 = puVar11[1];
      uVar5 = puVar11[2];
      uVar6 = puVar11[3];
      *puVar10 = *puVar11;
      puVar10[1] = uVar4;
      puVar10[2] = uVar5;
      puVar10[3] = uVar6;
      puVar1 = puVar11 + 4;
      puVar11 = puVar11 + 5;
      puVar10[4] = *puVar1;
      puVar10 = puVar10 + 5;
    } while (puVar11 != puVar9);
    in_ECX[4] = puVar10;
  }
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  *(undefined1 *)(in_ECX + 0xe) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)in_ECX + 0x39) = *(undefined1 *)((int)param_1 + 0x39);
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  *(undefined1 *)(in_ECX + 0x12) = *(undefined1 *)(param_1 + 0x12);
  ExceptionList = local_10;
  return in_ECX;
}

