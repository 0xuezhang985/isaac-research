/* Static decompiler output; not original source. Address 0x00709a30 */

undefined4 * FUN_00709a30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  int in_EDX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_20 [4];
  int *local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3860;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX != in_EDX) {
    puVar8 = (undefined4 *)(in_ECX + 4);
    iVar5 = (in_ECX - (int)param_1) + -0x68;
    puVar7 = param_1 + 0x1a;
    ExceptionList = &local_10;
    local_18 = in_EDX;
    do {
      *param_1 = *(undefined4 *)((int)puVar7 + iVar5);
      puVar7[-0x19] = *puVar8;
      puVar7[-0x18] = puVar8[1];
      puVar7[-0x17] = puVar8[2];
      puVar7[-0x16] = puVar8[3];
      puVar7[-0x15] = puVar8[4];
      puVar7[-0x14] = puVar8[5];
      *(undefined1 *)((int)puVar7 + -0x46) = *(undefined1 *)((int)puVar8 + 0x1e);
      puVar7[-0x11] = puVar8[8];
      puVar7[-0x13] = puVar8[6];
      *(undefined2 *)(puVar7 + -0x12) = *(undefined2 *)(puVar8 + 7);
      puVar7[-0x10] = puVar8[9];
      puVar7[-0xf] = puVar8[10];
      puVar7[-0xe] = puVar8[0xb];
      puVar7[-0xd] = puVar8[0xc];
      puVar7[-0xc] = puVar8[0xd];
      puVar7[-0xb] = puVar8[0xe];
      puVar7[-10] = puVar8[0xf];
      iVar1 = puVar8[0xe];
      puVar7[-8] = iVar1;
      puVar7[-7] = iVar1 >> 0x1f;
      *(undefined1 *)((int)puVar7 + -0x45) = *(undefined1 *)((int)puVar8 + 0x1f);
      puVar7[-6] = puVar8[0x13];
      puVar7[-5] = puVar8[0x14];
      *(undefined1 *)(puVar7 + -2) = *(undefined1 *)(puVar8 + 0x17);
      puVar7[-4] = puVar8[0x15];
      puVar7[-3] = puVar8[0x16];
      puVar6 = (undefined4 *)FUN_004d7250(puVar8 + 0x18);
      uVar2 = puVar6[1];
      puVar6[1] = *puVar7;
      *puVar7 = uVar2;
      uVar2 = *puVar6;
      *puVar6 = puVar7[-1];
      puVar7[-1] = uVar2;
      local_8 = 0;
      if (local_1c != (int *)0x0) {
        cVar3 = (**(code **)(*local_1c + 0xc))(uVar4);
        if ((cVar3 != '\0') && (DAT_00c7e850 != (code *)0x0)) {
          (*DAT_00c7e850)(local_20);
        }
      }
      local_8 = 0xffffffff;
      FUN_004d74a0(puVar8 + 0x1a);
      puVar7 = puVar7 + 0x1e;
      param_1 = param_1 + 0x1e;
      puVar8 = puVar8 + 0x1e;
    } while ((int)puVar7 + iVar5 != local_18);
    ExceptionList = local_10;
    return param_1;
  }
  return param_1;
}

