/* Static decompiler output; not original source. Address 0x00719ad0 */

void FUN_00719ad0(float *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  undefined4 *puVar8;
  float local_d8;
  float local_d4;
  int local_d0;
  int local_c8 [2];
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_34 [12];
  
  pfVar4 = (float *)FUN_00709e50(local_c8);
  puVar1 = (undefined4 *)(in_ECX + 0xe8);
  uVar2 = *(undefined4 *)(in_ECX + 0x110);
  local_d8 = *pfVar4 + *param_1;
  local_d4 = pfVar4[1] + param_1[1];
  iVar6 = *(int *)(DAT_00c71678 + 0x18300);
  local_84 = *puVar1;
  uStack_80 = *(undefined4 *)(in_ECX + 0xec);
  uStack_7c = *(undefined4 *)(in_ECX + 0xf0);
  uStack_78 = *(undefined4 *)(in_ECX + 0xf4);
  local_74 = *(undefined4 *)(in_ECX + 0xf8);
  uStack_70 = *(undefined4 *)(in_ECX + 0xfc);
  uStack_6c = *(undefined4 *)(in_ECX + 0x100);
  uStack_68 = *(undefined4 *)(in_ECX + 0x104);
  local_c0 = *(undefined8 *)(in_ECX + 0x108);
  local_b8 = *(undefined4 *)(iVar6 + 0x72a4);
  uStack_b4 = *(undefined4 *)(iVar6 + 0x72a8);
  uStack_b0 = *(undefined4 *)(iVar6 + 0x72ac);
  uStack_ac = *(undefined4 *)(iVar6 + 0x72b0);
  local_a8 = *(undefined4 *)(iVar6 + 0x72b4);
  uStack_a4 = *(undefined4 *)(iVar6 + 0x72b8);
  uStack_a0 = *(undefined4 *)(iVar6 + 0x72bc);
  uStack_9c = *(undefined4 *)(iVar6 + 0x72c0);
  local_98 = *(undefined4 *)(iVar6 + 0x72c4);
  uStack_94 = *(undefined4 *)(iVar6 + 0x72c8);
  local_90 = *(undefined4 *)(iVar6 + 0x72cc);
  local_64 = local_c0;
  local_5c = uVar2;
  local_58 = local_84;
  uStack_54 = uStack_80;
  uStack_50 = uStack_7c;
  uStack_4c = uStack_78;
  local_48 = local_74;
  uStack_44 = uStack_70;
  uStack_40 = uStack_6c;
  uStack_3c = uStack_68;
  FUN_006831c0(&local_84);
  if (puVar1 != local_34) {
    *puVar1 = local_b8;
    *(undefined4 *)(in_ECX + 0xec) = uStack_b4;
    *(undefined4 *)(in_ECX + 0xf0) = uStack_b0;
    *(undefined4 *)(in_ECX + 0xf4) = uStack_ac;
    *(undefined4 *)(in_ECX + 0xf8) = local_a8;
    *(undefined4 *)(in_ECX + 0xfc) = uStack_a4;
    *(undefined4 *)(in_ECX + 0x100) = uStack_a0;
    *(undefined4 *)(in_ECX + 0x104) = uStack_9c;
    *(undefined4 *)(in_ECX + 0x108) = local_98;
    *(undefined4 *)(in_ECX + 0x10c) = uStack_94;
    *(undefined4 *)(in_ECX + 0x110) = local_90;
  }
  iVar6 = *(int *)(in_ECX + 0xc);
  if ((iVar6 == 1) || (iVar6 == 4)) {
    if (*(char *)(in_ECX + 0x149) != '\0') {
      if (*(char *)(in_ECX + 0xb0) == '\0') {
        FUN_0040a030(&local_d8,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_d8,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_d8,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  else if (iVar6 == 2) {
    piVar7 = (int *)(in_ECX + 0x16c);
    piVar5 = piVar7;
    if (0xf < *(uint *)(in_ECX + 0x180)) {
      piVar5 = (int *)*piVar7;
    }
    local_c8[0] = FUN_0040bcd0(piVar5);
    if (local_c8[0] == 0) {
      if (0xf < *(uint *)(in_ECX + 0x180)) {
        piVar7 = (int *)*piVar7;
      }
      FUN_00a112c0(1,"[warn] GridEntity_Rock: RubbleAnim %s is NULL\n",piVar7);
      return;
    }
    puVar8 = *(undefined4 **)(in_ECX + 0x184);
    local_d0 = *(int *)(in_ECX + 8);
    if (puVar8 != *(undefined4 **)(in_ECX + 0x188)) {
      do {
        local_d0 = (local_d0 + 1) % *(int *)(local_c8[0] + 0x30);
        iVar6 = in_ECX + 0x16c;
        if (0xf < *(uint *)(in_ECX + 0x180)) {
          iVar6 = *(int *)(in_ECX + 0x16c);
        }
        cVar3 = FUN_0040a5d0(iVar6,1);
        if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
           (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
          *(undefined1 *)(in_ECX + 0x84) = 0;
        }
        iVar6 = FUN_0040b220(0);
        *(undefined4 *)(iVar6 + 0x40) = *puVar8;
        *(undefined4 *)(iVar6 + 0x44) = puVar8[1];
        if (*(char *)(in_ECX + 0x149) != '\0') {
          FUN_00409030();
          FUN_00409030();
          if (*(char *)(in_ECX + 0x149) != '\0') {
            if (*(char *)(in_ECX + 0xb0) == '\0') {
              FUN_0040a030(&local_d8,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_d8,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_d8,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
        puVar8 = puVar8 + 2;
      } while (puVar8 != *(undefined4 **)(in_ECX + 0x188));
    }
  }
  if (puVar1 != &local_84) {
    *puVar1 = local_58;
    *(undefined4 *)(in_ECX + 0xec) = uStack_54;
    *(undefined4 *)(in_ECX + 0xf0) = uStack_50;
    *(undefined4 *)(in_ECX + 0xf4) = uStack_4c;
    *(undefined4 *)(in_ECX + 0xf8) = local_48;
    *(undefined4 *)(in_ECX + 0xfc) = uStack_44;
    *(undefined4 *)(in_ECX + 0x100) = uStack_40;
    *(undefined4 *)(in_ECX + 0x104) = uStack_3c;
    *(undefined8 *)(in_ECX + 0x108) = local_c0;
    *(undefined4 *)(in_ECX + 0x110) = uVar2;
  }
  return;
}

