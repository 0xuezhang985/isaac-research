/* Static decompiler output; not original source. Address 0x009a8b90 */

void FUN_009a8b90(float *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  double dVar4;
  float fVar5;
  float *pfVar6;
  float *pfStack_10c;
  undefined4 *puStack_108;
  float *pfStack_104;
  float local_ec [5];
  undefined1 *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 local_b0 [4];
  float local_ac;
  float local_a8;
  float local_a4;
  
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  DAT_00c79908 = 7;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  local_d8 = *(undefined1 **)(param_2 + 0x380);
  local_a4 = *(float *)(param_2 + 900);
  if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
    iVar2 = *DAT_00c71678 + 1;
  }
  else {
    iVar2 = *DAT_00c71678;
  }
  local_a8 = local_a4 / ((float)iVar2 + (float)iVar2 + 6.0);
  dVar4 = (double)local_a8;
  libm_sse2_log10_precise();
  local_ec[0] = ((float)dVar4 + 1.0) * 24.0 + 0.5;
  pfStack_104 = (float *)0x9a8c73;
  dVar4 = floor((double)local_ec[0]);
  local_ec[0] = (float)dVar4;
  fVar5 = local_ec[0];
  if (local_ec[0] <= 8.0) {
    fVar5 = 8.0;
  }
  if (48.0 <= fVar5) {
    fVar5 = 48.0;
  }
  pcVar1 = *(code **)(**(int **)(in_ECX + 0x5488) + 0x14);
  local_ac = fVar5;
  FUN_00a0f550();
  local_ec[0] = -fVar5 * 0.5;
  local_ec[1] = 4.0;
  local_ec[2] = 8.0;
  local_ec[3] = (local_ec[0] - 4.0) + *param_1;
  local_ec[4] = param_1[1] - 4.0;
  pfStack_104 = local_ec + 3;
  puStack_108 = (undefined4 *)0x9a8d1d;
  FUN_00a10e70();
  pfStack_104 = &local_d4;
  local_c4 = 0;
  local_c8 = (undefined1 *)0x0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_cc = 4.0;
  local_c0 = 0x41000000;
  local_bc = 0x40800000;
  local_b8 = 0x41000000;
  local_b4 = 1;
  puStack_108 = (undefined4 *)0x9a8d71;
  (*pcVar1)();
  puStack_108 = (undefined4 *)0xffffffff;
  pcVar1 = *(code **)(**(int **)(local_bc + 0x5488) + 0x14);
  pfStack_10c = (float *)0x9a8d8b;
  FUN_00a0f550();
  local_ec[0] = 4.0;
  local_ec[1] = 8.0;
  pfStack_10c = local_ec;
  pfStack_10c = (float *)FUN_00a10e70(&stack0xffffff0c);
  puStack_108 = &DAT_00c37944;
  pfVar6 = local_ec + 3;
  local_d0 = 28.0;
  local_d4 = 0.0;
  local_ec[3] = 28.0;
  local_ec[4] = 0.0;
  local_d8 = &DAT_42000000;
  local_cc = 8.0;
  local_c8 = &DAT_42000000;
  local_c4 = 0x41000000;
  local_c0 = CONCAT31(local_c0._1_3_,1);
  (*pcVar1)(pfVar6);
  pcVar1 = *(code **)(**(int **)(local_c8 + 0x5488) + 0x14);
  FUN_00a0f550(0xffffffff);
  fVar5 = param_1[1] - 4.0;
  uVar3 = FUN_00a10e70(&stack0xffffff00,&stack0xffffff08,extraout_ECX);
  local_ec[4] = 4.0;
  local_ec[3] = 0.0;
  local_ec[0] = 4.0;
  local_ec[1] = 0.0;
  local_ec[2] = 28.0;
  local_d8 = (undefined1 *)0x41000000;
  local_d4 = 28.0;
  local_d0 = 8.0;
  local_cc = (float)CONCAT31(local_cc._1_3_,1);
  (*pcVar1)(local_ec,uVar3,&DAT_00c37944);
  fVar5 = fVar5 / (float)local_c8;
  FUN_00684b90();
  pcVar1 = *(code **)(**(int **)((int)local_d4 + 0x5488) + 0x14);
  FUN_00a0f550();
  local_cc = fVar5 * local_d0;
  dVar4 = ceil((double)local_cc);
  pfStack_104 = (float *)(float)dVar4;
  pfStack_10c = (float *)((float)pfVar6 + *param_1);
  puStack_108 = (undefined4 *)(param_1[1] - 4.0);
  uVar3 = FUN_00a10e70(&pfStack_10c,&pfStack_104,&local_c4);
  local_ec[1] = 4.0;
  local_ec[3] = fVar5 * 24.0 + 4.0;
  local_ec[0] = 8.0;
  local_ec[2] = 16.0;
  local_ec[4] = 16.0;
  local_d8 = (undefined1 *)CONCAT31(local_d8._1_3_,1);
  (*pcVar1)(&stack0xffffff08,uVar3,local_b0);
  return;
}

