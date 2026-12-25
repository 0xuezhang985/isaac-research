/* Static decompiler output; not original source. Address 0x006b2000 */

undefined4 FUN_006b2000(float *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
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
  local_cc = (((*(float *)(in_ECX + 0x160) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 +
             (DAT_00c78dc4 - 338.0) * 0.5) * DAT_00bf941c * DAT_00bf93e8 + 0.5;
  dVar7 = floor((double)local_cc);
  local_c4 = (float)dVar7 / (float)local_c0;
  local_cc = (((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x164)) - 140.0) * 0.65 +
             (DAT_00c78edc - 182.0) * 0.5) * (float)local_c0 + 0.5;
  dVar7 = floor((double)local_cc);
  local_cc = local_c4 + *param_1;
  local_c8 = (float)dVar7 / (float)local_c0 + param_1[1];
  if (*(int *)(in_ECX + 0x154) != -1) {
    iVar5 = FUN_0040b220();
    puVar1 = (undefined4 *)(in_ECX + 0xf0);
    *(undefined1 *)(iVar5 + 0x74) = 1;
    local_b8 = *puVar1;
    uStack_b4 = *(undefined4 *)(in_ECX + 0xf4);
    uStack_b0 = *(undefined4 *)(in_ECX + 0xf8);
    uStack_ac = *(undefined4 *)(in_ECX + 0xfc);
    local_c4 = *(float *)(in_ECX + 0x118);
    local_a8 = *(undefined4 *)(in_ECX + 0x100);
    uStack_a4 = *(undefined4 *)(in_ECX + 0x104);
    uStack_a0 = *(undefined4 *)(in_ECX + 0x108);
    uStack_9c = *(undefined4 *)(in_ECX + 0x10c);
    local_c0 = *(undefined8 *)(in_ECX + 0x110);
    puVar6 = (undefined4 *)FUN_00407170();
    if (puVar1 != puVar6) {
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *puVar1 = *puVar6;
      *(undefined4 *)(in_ECX + 0xf4) = uVar2;
      *(undefined4 *)(in_ECX + 0xf8) = uVar3;
      *(undefined4 *)(in_ECX + 0xfc) = uVar4;
      uVar2 = puVar6[5];
      uVar3 = puVar6[6];
      uVar4 = puVar6[7];
      *(undefined4 *)(in_ECX + 0x100) = puVar6[4];
      *(undefined4 *)(in_ECX + 0x104) = uVar2;
      *(undefined4 *)(in_ECX + 0x108) = uVar3;
      *(undefined4 *)(in_ECX + 0x10c) = uVar4;
      *(undefined8 *)(in_ECX + 0x110) = *(undefined8 *)(puVar6 + 8);
      *(undefined4 *)(in_ECX + 0x118) = puVar6[10];
    }
    FUN_0040a140(*(undefined4 *)(in_ECX + 0x154),&local_cc,&DAT_00c7b640,&DAT_00c7b640);
    if (puVar1 != local_6c) {
      *puVar1 = local_b8;
      *(undefined4 *)(in_ECX + 0xf4) = uStack_b4;
      *(undefined4 *)(in_ECX + 0xf8) = uStack_b0;
      *(undefined4 *)(in_ECX + 0xfc) = uStack_ac;
      *(undefined4 *)(in_ECX + 0x100) = local_a8;
      *(undefined4 *)(in_ECX + 0x104) = uStack_a4;
      *(undefined4 *)(in_ECX + 0x108) = uStack_a0;
      *(undefined4 *)(in_ECX + 0x10c) = uStack_9c;
      *(undefined8 *)(in_ECX + 0x110) = local_c0;
      *(float *)(in_ECX + 0x118) = local_c4;
    }
    *(undefined1 *)(iVar5 + 0x74) = 0;
    return 1;
  }
  return 0;
}

