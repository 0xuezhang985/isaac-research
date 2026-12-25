/* Static decompiler output; not original source. Address 0x004d3230 */

void FUN_004d3230(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3860;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  *(undefined1 *)((int)in_ECX + 0x22) = *(undefined1 *)((int)param_1 + 0x22);
  in_ECX[9] = param_1[9];
  in_ECX[7] = param_1[7];
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(param_1 + 8);
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  iVar1 = param_1[0xf];
  in_ECX[0x12] = iVar1;
  in_ECX[0x13] = iVar1 >> 0x1f;
  *(undefined1 *)((int)in_ECX + 0x23) = *(undefined1 *)((int)param_1 + 0x23);
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  *(undefined1 *)(in_ECX + 0x18) = *(undefined1 *)(param_1 + 0x18);
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  puVar5 = (undefined4 *)FUN_004d7250(param_1 + 0x19);
  uVar2 = puVar5[1];
  puVar5[1] = in_ECX[0x1a];
  in_ECX[0x1a] = uVar2;
  uVar2 = *puVar5;
  *puVar5 = in_ECX[0x19];
  in_ECX[0x19] = uVar2;
  local_8 = 0;
  if (local_18 != (int *)0x0) {
    cVar3 = (**(code **)(*local_18 + 0xc))(uVar4);
    if ((cVar3 != '\0') && (DAT_00c7e850 != (code *)0x0)) {
      (*DAT_00c7e850)(local_1c);
    }
  }
  local_8 = 0xffffffff;
  FUN_004d74a0(param_1 + 0x1b);
  ExceptionList = local_10;
  return;
}

