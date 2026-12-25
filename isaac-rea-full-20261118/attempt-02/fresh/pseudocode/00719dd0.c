/* Static decompiler output; not original source. Address 0x00719dd0 */

void FUN_00719dd0(float *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  float local_d0;
  float local_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_34 [12];
  
  if (*(int *)(in_ECX + 0xc) != 2) {
    pfVar3 = (float *)FUN_00709e50(local_60);
    local_d0 = *pfVar3 + *param_1;
    local_cc = pfVar3[1] + param_1[1];
    if (*(int *)(in_ECX + 4) == 0x18) {
      local_8c = *(undefined4 *)(in_ECX + 0xe8);
      uStack_88 = *(undefined4 *)(in_ECX + 0xec);
      uStack_84 = *(undefined4 *)(in_ECX + 0xf0);
      uStack_80 = *(undefined4 *)(in_ECX + 0xf4);
      uVar2 = *(undefined4 *)(in_ECX + 0x110);
      puVar1 = (undefined4 *)(in_ECX + 0xe8);
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      local_7c = *(undefined4 *)(in_ECX + 0xf8);
      uStack_78 = *(undefined4 *)(in_ECX + 0xfc);
      uStack_74 = *(undefined4 *)(in_ECX + 0x100);
      uStack_70 = *(undefined4 *)(in_ECX + 0x104);
      local_c8 = *(undefined8 *)(in_ECX + 0x108);
      local_c0 = *(undefined4 *)(iVar4 + 0x72a4);
      uStack_bc = *(undefined4 *)(iVar4 + 0x72a8);
      uStack_b8 = *(undefined4 *)(iVar4 + 0x72ac);
      uStack_b4 = *(undefined4 *)(iVar4 + 0x72b0);
      local_b0 = *(undefined4 *)(iVar4 + 0x72b4);
      uStack_ac = *(undefined4 *)(iVar4 + 0x72b8);
      uStack_a8 = *(undefined4 *)(iVar4 + 0x72bc);
      uStack_a4 = *(undefined4 *)(iVar4 + 0x72c0);
      local_a0 = *(undefined8 *)(iVar4 + 0x72c4);
      local_98 = *(undefined4 *)(iVar4 + 0x72cc);
      local_6c = local_c8;
      local_64 = uVar2;
      local_58 = local_8c;
      uStack_54 = uStack_88;
      uStack_50 = uStack_84;
      uStack_4c = uStack_80;
      local_48 = local_7c;
      uStack_44 = uStack_78;
      uStack_40 = uStack_74;
      uStack_3c = uStack_70;
      FUN_006831c0(&local_8c);
      if (puVar1 != local_34) {
        *puVar1 = local_c0;
        *(undefined4 *)(in_ECX + 0xec) = uStack_bc;
        *(undefined4 *)(in_ECX + 0xf0) = uStack_b8;
        *(undefined4 *)(in_ECX + 0xf4) = uStack_b4;
        *(undefined4 *)(in_ECX + 0xf8) = local_b0;
        *(undefined4 *)(in_ECX + 0xfc) = uStack_ac;
        *(undefined4 *)(in_ECX + 0x100) = uStack_a8;
        *(undefined4 *)(in_ECX + 0x104) = uStack_a4;
        *(undefined8 *)(in_ECX + 0x108) = local_a0;
        *(undefined4 *)(in_ECX + 0x110) = local_98;
      }
      iVar4 = FUN_0040b220(1);
      *(undefined1 *)(iVar4 + 0x74) = 1;
      if (((*(int *)(in_ECX + 0x74) != 0) && (1 < *(int *)(*(int *)(in_ECX + 0x70) + 0x80))) &&
         (iVar4 = *(int *)(*(int *)(in_ECX + 0x74) + 0x3c), -1 < iVar4)) {
        FUN_00409120(&local_d0,*(undefined4 *)(*(int *)(in_ECX + 0x78) + iVar4 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 0x70));
      }
      iVar4 = FUN_0040b220(1);
      *(undefined1 *)(iVar4 + 0x74) = 0;
      if (puVar1 != &local_8c) {
        *puVar1 = local_58;
        *(undefined4 *)(in_ECX + 0xec) = uStack_54;
        *(undefined4 *)(in_ECX + 0xf0) = uStack_50;
        *(undefined4 *)(in_ECX + 0xf4) = uStack_4c;
        *(undefined4 *)(in_ECX + 0xf8) = local_48;
        *(undefined4 *)(in_ECX + 0xfc) = uStack_44;
        *(undefined4 *)(in_ECX + 0x100) = uStack_40;
        *(undefined4 *)(in_ECX + 0x104) = uStack_3c;
        *(undefined8 *)(in_ECX + 0x108) = local_c8;
        *(undefined4 *)(in_ECX + 0x110) = uVar2;
      }
    }
  }
  return;
}

