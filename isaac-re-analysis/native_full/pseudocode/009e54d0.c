/* Static decompiler output; not original source. Address 0x009e54d0 */

void FUN_009e54d0(undefined4 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int in_ECX;
  int iVar5;
  int local_8;
  
  puVar3 = param_1;
  param_1 = (undefined4 *)0x0;
  *puVar3 = *(undefined4 *)(in_ECX + 0x38);
  puVar3[1] = *(undefined4 *)(in_ECX + 0x3c);
  puVar3[2] = *(undefined4 *)(in_ECX + 0x4c);
  puVar3[3] = *(undefined4 *)(in_ECX + 0x50);
  puVar3[4] = *(undefined4 *)(in_ECX + 0x54);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x58);
  puVar3[7] = puVar3[6];
  iVar5 = *(int *)(in_ECX + 0x60) - *(int *)(in_ECX + 0x5c);
  iVar2 = iVar5 >> 0x1f;
  if (iVar5 / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = (undefined8 *)puVar3[7];
      puVar4 = (undefined8 *)(*(int *)(in_ECX + 0x5c) + local_8);
      if (puVar1 == (undefined8 *)puVar3[8]) {
        FUN_0069ee50(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        puVar3[7] = puVar3[7] + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((*(int *)(in_ECX + 0x60) - *(int *)(in_ECX + 0x5c)) / 0xc));
  }
  puVar3[10] = puVar3[9];
  param_1 = (undefined4 *)0x0;
  iVar5 = *(int *)(in_ECX + 0x6c) - *(int *)(in_ECX + 0x68);
  iVar2 = iVar5 >> 0x1f;
  if (iVar5 / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = (undefined8 *)puVar3[10];
      puVar4 = (undefined8 *)(*(int *)(in_ECX + 0x68) + local_8);
      if (puVar1 == (undefined8 *)puVar3[0xb]) {
        FUN_0069ee50(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        puVar3[10] = puVar3[10] + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((*(int *)(in_ECX + 0x6c) - *(int *)(in_ECX + 0x68)) / 0xc));
  }
  puVar3[0xc] = *(undefined4 *)(in_ECX + 0x74);
  puVar3[0xd] = *(undefined4 *)(in_ECX + 0x78);
  puVar3[0x12] = puVar3[0x11];
  param_1 = (undefined4 *)0x0;
  iVar5 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c);
  iVar2 = iVar5 >> 0x1f;
  if (iVar5 / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = (undefined8 *)puVar3[0x12];
      puVar4 = (undefined8 *)(*(int *)(in_ECX + 0x7c) + local_8);
      if (puVar1 == (undefined8 *)puVar3[0x13]) {
        FUN_009d8660(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        puVar3[0x12] = puVar3[0x12] + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((*(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c)) / 0xc));
  }
  puVar3[0xf] = puVar3[0xe];
  param_1 = (undefined4 *)0x0;
  iVar5 = *(int *)(in_ECX + 0x44) - *(int *)(in_ECX + 0x40);
  iVar2 = iVar5 >> 0x1f;
  if (iVar5 / 0xc + iVar2 != iVar2) {
    local_8 = 0;
    do {
      puVar1 = (undefined8 *)puVar3[0xf];
      puVar4 = (undefined8 *)(*(int *)(in_ECX + 0x40) + local_8);
      if (puVar1 == (undefined8 *)puVar3[0x10]) {
        FUN_009d8660(puVar1,puVar4);
      }
      else {
        *puVar1 = *puVar4;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar4 + 1);
        puVar3[0xf] = puVar3[0xf] + 0xc;
      }
      local_8 = local_8 + 0xc;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (uint)((*(int *)(in_ECX + 0x44) - *(int *)(in_ECX + 0x40)) / 0xc));
  }
  return;
}

