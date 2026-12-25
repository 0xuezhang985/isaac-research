/* Supplementary 90-second decompile; original bytes unchanged. */

undefined4 __thiscall FUN_006b2000(int param_1,float *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_6c [26];
  
  local_c0 = CONCAT44(local_c0._4_4_,DAT_00bf941c * DAT_00bf93e8);
  local_cc = (((*(float *)(param_1 + 0x160) + *(float *)(param_1 + 0x33c)) - DAT_00baa950) *
              DAT_00baa324 + (DAT_00c78dc4 - DAT_00baab20) * DAT_00baa2d0) *
             DAT_00bf941c * DAT_00bf93e8 + DAT_00baa2d0;
  dVar7 = floor((double)local_cc);
  local_c4 = (float)dVar7 / (float)local_c0;
  local_cc = (((*(float *)(param_1 + 0x340) + *(float *)(param_1 + 0x164)) - DAT_00baaa30) *
              DAT_00baa324 + (DAT_00c78edc - DAT_00baaa7c) * DAT_00baa2d0) * (float)local_c0 +
             DAT_00baa2d0;
  dVar7 = floor((double)local_cc);
  local_cc = local_c4 + *param_2;
  local_c8 = (float)dVar7 / (float)local_c0 + param_2[1];
  if (*(int *)(param_1 + 0x154) != -1) {
    iVar5 = FUN_0040b220();
    puVar1 = (undefined4 *)(param_1 + 0xf0);
    *(undefined1 *)(iVar5 + 0x74) = 1;
    local_b8 = *puVar1;
    uStack_b4 = *(undefined4 *)(param_1 + 0xf4);
    uStack_b0 = *(undefined4 *)(param_1 + 0xf8);
    uStack_ac = *(undefined4 *)(param_1 + 0xfc);
    local_c4 = *(float *)(param_1 + 0x118);
    local_a8 = *(undefined4 *)(param_1 + 0x100);
    uStack_a4 = *(undefined4 *)(param_1 + 0x104);
    uStack_a0 = *(undefined4 *)(param_1 + 0x108);
    uStack_9c = *(undefined4 *)(param_1 + 0x10c);
    local_c0 = *(undefined8 *)(param_1 + 0x110);
    puVar6 = (undefined4 *)FUN_00407170();
    if (puVar1 != puVar6) {
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *puVar1 = *puVar6;
      *(undefined4 *)(param_1 + 0xf4) = uVar2;
      *(undefined4 *)(param_1 + 0xf8) = uVar3;
      *(undefined4 *)(param_1 + 0xfc) = uVar4;
      uVar2 = puVar6[5];
      uVar3 = puVar6[6];
      uVar4 = puVar6[7];
      *(undefined4 *)(param_1 + 0x100) = puVar6[4];
      *(undefined4 *)(param_1 + 0x104) = uVar2;
      *(undefined4 *)(param_1 + 0x108) = uVar3;
      *(undefined4 *)(param_1 + 0x10c) = uVar4;
      *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(puVar6 + 8);
      *(undefined4 *)(param_1 + 0x118) = puVar6[10];
    }
    FUN_0040a140(*(undefined4 *)(param_1 + 0x154),&local_cc,&DAT_00c7b640,&DAT_00c7b640);
    if (puVar1 != local_6c) {
      *puVar1 = local_b8;
      *(undefined4 *)(param_1 + 0xf4) = uStack_b4;
      *(undefined4 *)(param_1 + 0xf8) = uStack_b0;
      *(undefined4 *)(param_1 + 0xfc) = uStack_ac;
      *(undefined4 *)(param_1 + 0x100) = local_a8;
      *(undefined4 *)(param_1 + 0x104) = uStack_a4;
      *(undefined4 *)(param_1 + 0x108) = uStack_a0;
      *(undefined4 *)(param_1 + 0x10c) = uStack_9c;
      *(undefined8 *)(param_1 + 0x110) = local_c0;
      *(float *)(param_1 + 0x118) = local_c4;
    }
    *(undefined1 *)(iVar5 + 0x74) = 0;
    return 1;
  }
  return 0;
}

