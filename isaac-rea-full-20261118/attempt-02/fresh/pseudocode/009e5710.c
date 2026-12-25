/* Static decompiler output; not original source. Address 0x009e5710 */

void FUN_009e5710(undefined4 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int in_ECX;
  int local_8;
  
  puVar3 = param_1;
  param_1 = (undefined4 *)0x0;
  *(undefined4 *)(in_ECX + 0x38) = *puVar3;
  *(undefined4 *)(in_ECX + 0x3c) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x4c) = puVar3[2];
  *(undefined4 *)(in_ECX + 0x50) = puVar3[3];
  *(undefined4 *)(in_ECX + 0x54) = puVar3[4];
  *(undefined4 *)(in_ECX + 0x58) = puVar3[5];
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x5c);
  iVar2 = (int)(puVar3[7] - puVar3[6]) >> 0x1f;
  if ((int)(puVar3[7] - puVar3[6]) / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = *(undefined8 **)(in_ECX + 0x60);
      puVar4 = (undefined8 *)(puVar3[6] + local_8);
      if (puVar1 == *(undefined8 **)(in_ECX + 100)) {
        FUN_0069ee50(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((int)(puVar3[7] - puVar3[6]) / 0xc));
  }
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0x68);
  param_1 = (undefined4 *)0x0;
  iVar2 = (int)(puVar3[10] - puVar3[9]) >> 0x1f;
  if ((int)(puVar3[10] - puVar3[9]) / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = *(undefined8 **)(in_ECX + 0x6c);
      puVar4 = (undefined8 *)(puVar3[9] + local_8);
      if (puVar1 == *(undefined8 **)(in_ECX + 0x70)) {
        FUN_0069ee50(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((int)(puVar3[10] - puVar3[9]) / 0xc));
  }
  *(undefined4 *)(in_ECX + 0x74) = puVar3[0xc];
  *(undefined4 *)(in_ECX + 0x78) = puVar3[0xd];
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(in_ECX + 0x7c);
  param_1 = (undefined4 *)0x0;
  iVar2 = (int)(puVar3[0x12] - puVar3[0x11]) >> 0x1f;
  if ((int)(puVar3[0x12] - puVar3[0x11]) / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = *(undefined8 **)(in_ECX + 0x80);
      puVar4 = (undefined8 *)(puVar3[0x11] + local_8);
      if (puVar1 == *(undefined8 **)(in_ECX + 0x84)) {
        FUN_009d8660(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((int)(puVar3[0x12] - puVar3[0x11]) / 0xc));
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x40);
  param_1 = (undefined4 *)0x0;
  iVar2 = (int)(puVar3[0xf] - puVar3[0xe]) >> 0x1f;
  if ((int)(puVar3[0xf] - puVar3[0xe]) / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = *(undefined8 **)(in_ECX + 0x44);
      puVar4 = (undefined8 *)(puVar3[0xe] + local_8);
      if (puVar1 == *(undefined8 **)(in_ECX + 0x48)) {
        FUN_009d8660(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((int)(puVar3[0xf] - puVar3[0xe]) / 0xc));
  }
  return;
}

