/* Static decompiler output; not original source. Address 0x00407690 */

int FUN_00407690(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_38 [4];
  uint *local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af09d3;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_2c = in_ECX;
  FUN_0040cf50(param_1);
  local_14 = 0;
  FUN_0040cf50(param_1 + 0x18);
  local_14._0_1_ = 1;
  FUN_004086e0(in_ECX,param_1 + 0x30);
  local_14._0_1_ = 2;
  FUN_004086e0(in_ECX,param_1 + 0x50);
  local_14._0_1_ = 3;
  *(undefined1 *)(in_ECX + 0x70) = *(undefined1 *)(param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  uVar5 = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(in_ECX + 0xa0) = uVar5;
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  uVar5 = *(undefined4 *)(param_1 + 0xac);
  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  uVar2 = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_ECX + 0xac) = uVar5;
  *(undefined4 *)(in_ECX + 0xb0) = uVar1;
  *(undefined4 *)(in_ECX + 0xb4) = uVar2;
  uVar5 = *(undefined4 *)(param_1 + 0xbc);
  uVar1 = *(undefined4 *)(param_1 + 0xc0);
  uVar2 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = uVar5;
  *(undefined4 *)(in_ECX + 0xc0) = uVar1;
  *(undefined4 *)(in_ECX + 0xc4) = uVar2;
  *(undefined8 *)(in_ECX + 200) = *(undefined8 *)(param_1 + 200);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  uVar5 = *(undefined4 *)(param_1 + 0xd8);
  uVar1 = *(undefined4 *)(param_1 + 0xdc);
  uVar2 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(in_ECX + 0xd8) = uVar5;
  *(undefined4 *)(in_ECX + 0xdc) = uVar1;
  *(undefined4 *)(in_ECX + 0xe0) = uVar2;
  uVar5 = *(undefined4 *)(param_1 + 0xe8);
  uVar1 = *(undefined4 *)(param_1 + 0xec);
  uVar2 = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(in_ECX + 0xe8) = uVar5;
  *(undefined4 *)(in_ECX + 0xec) = uVar1;
  *(undefined4 *)(in_ECX + 0xf0) = uVar2;
  uVar5 = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(in_ECX + 0xf8) = uVar5;
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined1 *)(in_ECX + 0x100) = *(undefined1 *)(param_1 + 0x100);
  *(undefined1 *)(in_ECX + 0x101) = *(undefined1 *)(param_1 + 0x101);
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined1 *)(in_ECX + 0x108) = *(undefined1 *)(param_1 + 0x108);
  cVar3 = *(char *)(param_1 + 0x109);
  *(char *)(in_ECX + 0x109) = cVar3;
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(in_ECX + 0x110) = 0;
  if (cVar3 != '\0') {
    FUN_0040e110(in_ECX);
  }
  local_30 = *(uint *)(param_1 + 0x80);
  local_28 = (uint *)0x0;
  local_24 = local_30;
  local_34 = (uint *)FUN_00a0f4e0();
  local_14._0_1_ = 4;
  if (local_34 == (uint *)0x0) {
    local_28 = (uint *)0x0;
  }
  else {
    *local_34 = local_24;
    local_28 = local_34 + 1;
    _eh_vector_constructor_iterator_(local_28,0xa0,local_24,FUN_004081d0,FUN_00407a60);
  }
  *(uint **)(in_ECX + 0x7c) = local_28;
  local_24 = 0;
  if (*(int *)(param_1 + 0x80) != 0) {
    local_28 = (uint *)0x0;
    do {
      local_14._0_1_ = 3;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x7c) + (int)local_28);
      puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x7c) + (int)local_28);
      *puVar7 = *puVar6;
      piVar4 = puVar6 + 2;
      if (puVar7 + 2 != piVar4) {
        if (0xf < (uint)puVar6[7]) {
          piVar4 = (int *)*piVar4;
        }
        FUN_0040ccd0(piVar4,puVar6[6]);
      }
      uVar5 = FUN_00408590(local_38);
      local_14._0_1_ = 5;
      FUN_0040c3b0(uVar5);
      local_14._0_1_ = 6;
      if (local_34 != (uint *)0x0) {
        cVar3 = (**(code **)(*local_34 + 0xc))();
        if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_38);
        }
      }
      *(undefined1 *)(puVar7 + 0xc) = *(undefined1 *)(puVar6 + 0xc);
      *(undefined1 *)((int)puVar7 + 0x31) = *(undefined1 *)((int)puVar6 + 0x31);
      *(undefined1 *)((int)puVar7 + 0x32) = *(undefined1 *)((int)puVar6 + 0x32);
      *(undefined1 *)((int)puVar7 + 0x33) = *(undefined1 *)((int)puVar6 + 0x33);
      puVar7[0xd] = puVar6[0xd];
      puVar7[0xe] = puVar6[0xe];
      puVar7[0xf] = puVar6[0xf];
      puVar7[0x10] = puVar6[0x10];
      puVar7[0x11] = puVar6[0x11];
      if (puVar7 + 0x12 != puVar6 + 0x12) {
        uVar5 = puVar6[0x13];
        uVar1 = puVar6[0x14];
        uVar2 = puVar6[0x15];
        puVar7[0x12] = puVar6[0x12];
        puVar7[0x13] = uVar5;
        puVar7[0x14] = uVar1;
        puVar7[0x15] = uVar2;
        uVar5 = puVar6[0x17];
        uVar1 = puVar6[0x18];
        uVar2 = puVar6[0x19];
        puVar7[0x16] = puVar6[0x16];
        puVar7[0x17] = uVar5;
        puVar7[0x18] = uVar1;
        puVar7[0x19] = uVar2;
        uVar5 = puVar6[0x1b];
        puVar7[0x1a] = puVar6[0x1a];
        puVar7[0x1b] = uVar5;
        puVar7[0x1c] = puVar6[0x1c];
      }
      *(undefined1 *)(puVar7 + 0x1d) = *(undefined1 *)(puVar6 + 0x1d);
      puVar7[0x1e] = puVar6[0x1e];
      puVar7[0x1f] = puVar6[0x1f];
      local_24 = local_24 + 1;
      puVar7[0x20] = puVar6[0x20];
      puVar7[0x21] = puVar6[0x21];
      puVar7[0x22] = puVar6[0x22];
      puVar7[0x23] = puVar6[0x23];
      puVar7[0x24] = puVar6[0x24];
      puVar7[0x25] = puVar6[0x25];
      *(int *)((int)local_28 + 4 + *(int *)(local_2c + 0x7c)) = local_2c;
      local_28 = (uint *)((int)local_28 + 0xa0);
      in_ECX = local_2c;
    } while (local_24 < *(uint *)(param_1 + 0x80));
  }
  ExceptionList = local_1c;
  return in_ECX;
}

