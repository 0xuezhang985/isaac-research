/* Static decompiler output; not original source. Address 0x004158b0 */

void FUN_004158b0(int *param_1,uint *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af13ad;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00416490(&local_24,param_2);
  piVar4 = DAT_00c78ee0;
  if ((*(char *)(local_1c + 0xd) == '\0') && (*(uint *)(local_1c + 0x10) <= *param_2)) {
    *param_1 = local_1c;
    *(undefined1 *)(param_1 + 1) = 0;
    ExceptionList = local_10;
    return;
  }
  if (DAT_00c78ee4 == 0x30c30c3) {
    FUN_004170d0(uVar5);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  local_18 = &DAT_00c78ee0;
  local_8 = 0;
  local_14 = 0;
  puVar6 = (undefined4 *)FUN_00a0f4c0(0x54);
  puVar6[4] = *param_2;
  *(undefined1 *)(puVar6 + 5) = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar6[9] = 0;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[0xc] = 0;
  puVar6[0xd] = 0;
  puVar6[0xe] = 0;
  puVar6[0x12] = 0;
  puVar6[0x13] = 0xf;
  puVar6[0x14] = 0;
  *puVar6 = piVar4;
  puVar6[1] = piVar4;
  puVar6[2] = piVar4;
  *(undefined2 *)(puVar6 + 3) = 0;
  piVar4 = DAT_00c78ee0;
  DAT_00c78ee4 = DAT_00c78ee4 + 1;
  puVar6[1] = local_24;
  if (local_24 == piVar4) {
    *piVar4 = (int)puVar6;
    piVar4[1] = (int)puVar6;
    piVar4[2] = (int)puVar6;
    *(undefined1 *)(puVar6 + 3) = 1;
  }
  else {
    if (local_20 == 0) {
      local_24[2] = (int)puVar6;
      if (local_24 == (int *)piVar4[2]) {
        piVar4[2] = (int)puVar6;
      }
    }
    else {
      *local_24 = (int)puVar6;
      if (local_24 == (int *)*piVar4) {
        *piVar4 = (int)puVar6;
      }
    }
    cVar1 = *(char *)(puVar6[1] + 0xc);
    puVar8 = puVar6;
    while (cVar1 == '\0') {
      puVar2 = (undefined4 *)puVar8[1];
      puVar7 = *(undefined4 **)puVar2[1];
      if (puVar2 == puVar7) {
        puVar7 = (undefined4 *)((undefined4 *)puVar2[1])[2];
        if (*(char *)(puVar7 + 3) == '\0') {
LAB_00415a55:
          *(undefined1 *)(puVar2 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 1;
          *(undefined1 *)(*(int *)(puVar8[1] + 4) + 0xc) = 0;
          puVar8 = *(undefined4 **)(puVar8[1] + 4);
        }
        else {
          if (puVar8 == (undefined4 *)puVar2[2]) {
            FUN_00415fe0(puVar2);
            puVar8 = puVar2;
          }
          *(undefined1 *)(puVar8[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(puVar8[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(puVar8[1] + 4));
        }
      }
      else {
        if (*(char *)(puVar7 + 3) == '\0') goto LAB_00415a55;
        if (puVar8 == (undefined4 *)*puVar2) {
          FUN_00415f80(puVar2);
          puVar8 = puVar2;
        }
        *(undefined1 *)(puVar8[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(puVar8[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(puVar8[1] + 4));
      }
      cVar1 = *(char *)(puVar8[1] + 0xc);
    }
    *(undefined1 *)(piVar4[1] + 0xc) = 1;
  }
  *param_1 = (int)puVar6;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

