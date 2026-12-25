/* Static decompiler output; not original source. Address 0x004d6f80 */

void FUN_004d6f80(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_20 [4];
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af38e0;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar1 = *(undefined4 **)(in_ECX + 4);
  local_18 = param_2;
  puVar7 = (undefined4 *)(param_2 + 0x78);
  if (puVar7 != puVar1) {
    puVar8 = (undefined4 *)(param_2 + 0x68);
    local_14 = in_ECX;
    do {
      puVar8[-0x1a] = *puVar7;
      puVar8[-0x19] = puVar7[1];
      puVar8[-0x18] = puVar7[2];
      puVar8[-0x17] = puVar7[3];
      puVar8[-0x16] = puVar7[4];
      puVar8[-0x15] = puVar7[5];
      puVar8[-0x14] = puVar7[6];
      *(undefined1 *)((int)puVar8 + -0x46) = *(undefined1 *)((int)puVar7 + 0x22);
      puVar8[-0x11] = puVar7[9];
      puVar8[-0x13] = puVar7[7];
      *(undefined2 *)(puVar8 + -0x12) = *(undefined2 *)(puVar7 + 8);
      puVar8[-0x10] = puVar7[10];
      puVar8[-0xf] = puVar7[0xb];
      puVar8[-0xe] = puVar7[0xc];
      puVar8[-0xd] = puVar7[0xd];
      puVar8[-0xc] = puVar7[0xe];
      puVar8[-0xb] = puVar7[0xf];
      puVar8[-10] = puVar7[0x10];
      iVar2 = puVar7[0xf];
      puVar8[-8] = iVar2;
      puVar8[-7] = iVar2 >> 0x1f;
      *(undefined1 *)((int)puVar8 + -0x45) = *(undefined1 *)((int)puVar7 + 0x23);
      puVar8[-6] = puVar7[0x14];
      puVar8[-5] = puVar7[0x15];
      *(undefined1 *)(puVar8 + -2) = *(undefined1 *)(puVar7 + 0x18);
      puVar8[-4] = puVar7[0x16];
      puVar8[-3] = puVar7[0x17];
      puVar6 = (undefined4 *)FUN_004d7250(puVar7 + 0x19);
      uVar3 = puVar6[1];
      puVar6[1] = *puVar8;
      *puVar8 = uVar3;
      uVar3 = *puVar6;
      *puVar6 = puVar8[-1];
      puVar8[-1] = uVar3;
      local_8 = 0;
      if (((local_1c != (int *)0x0) && (cVar4 = (**(code **)(*local_1c + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7e850 != (code *)0x0)) {
        (*DAT_00c7e850)(local_20);
      }
      local_8 = 0xffffffff;
      FUN_004d74a0(puVar7 + 0x1b);
      puVar7 = puVar7 + 0x1e;
      puVar8 = puVar8 + 0x1e;
      in_ECX = local_14;
    } while (puVar7 != puVar1);
  }
  FUN_004d6ee0(uVar5);
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -0x78;
  *param_1 = local_18;
  ExceptionList = local_10;
  return;
}

