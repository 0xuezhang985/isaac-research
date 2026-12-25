/* Static decompiler output; not original source. Address 0x009d7d50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_009d7d50(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  char *pcVar7;
  undefined4 *puVar8;
  int *in_stack_ffffff2c;
  undefined4 in_stack_ffffff30;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_78;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  char local_38 [7];
  char local_31;
  int local_30;
  undefined1 local_2c [16];
  undefined1 local_1c;
  char local_18 [9];
  undefined1 local_f;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x14))(local_2c,1,0x10);
  puVar1 = (uint *)(in_ECX + 0x1fdf0);
  local_1c = 0;
  iVar4 = FUN_00837090(local_2c,"ISAACNG_GSR%u",puVar1);
  if (iVar4 < 1) {
    *puVar1 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x1fdf0);
    if (iVar4 - 0x9bU < 0xf) {
      uVar5 = FUN_00683580(0x10,4);
      *(undefined4 *)(in_ECX + 0x1fda8) = uVar5;
      (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0xc))(0xfffffffc,2);
      local_40 = 0;
      (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x14))(&local_40,4,1);
      (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0xc))(0x10,0);
      local_40 = local_40 ^ 0x96696996;
      if (local_40 != *(uint *)(in_ECX + 0x1fda8)) {
        puVar8 = (undefined4 *)(in_ECX + 0x1fdac);
        if (0xf < *(uint *)(in_ECX + 0x1fdc0)) {
          puVar8 = (undefined4 *)*puVar8;
        }
        FUN_00a112c0(1,"[warn] GameState File %s: Checksum invalid!\n",puVar8);
        return 0;
      }
      param_1[2] = *puVar1;
      FUN_009d8550(in_ECX + 5);
      FUN_009d84a0(in_ECX + 8);
      uVar6 = *puVar1;
      if (0x3c < uVar6) {
        FUN_009d8550(in_ECX + 0x19d74);
        uVar6 = *(uint *)(in_ECX + 0x1fdf0);
      }
      *(undefined1 *)(in_ECX + 4) = 1;
      if (uVar6 < 0x43) {
        FUN_009d84a0(&local_44);
        local_3c = 0;
        if (local_44 != 0) {
          do {
            cVar3 = (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x10))();
            if (cVar3 != '\0') {
              puVar8 = (undefined4 *)(in_ECX + 0x1fdac);
              if (0xf < *(uint *)(in_ECX + 0x1fdc0)) {
                puVar8 = (undefined4 *)*puVar8;
              }
              FUN_00a112c0(1,"[warn] Invalid history count %d. Save file %s might be corrupt.\n",
                           local_44,puVar8);
              return 0;
            }
            (**(code **)(*(int *)*param_1 + 0x14))(&local_48,4,1);
            local_30 = local_48;
            FUN_00683410(&local_30,4);
            (**(code **)(*(int *)*param_1 + 0x14))(&local_4c,4,1);
            local_30 = local_4c;
            FUN_00683410(&local_30,4);
            in_stack_ffffff2c = &local_50;
            in_stack_ffffff30 = 4;
            (**(code **)(*(int *)*param_1 + 0x14))(in_stack_ffffff2c,4,1);
            local_30 = local_50;
            FUN_00683410(&local_30,4);
            (**(code **)(*(int *)*param_1 + 0x14))(&local_54,4,1);
            local_30 = local_54;
            FUN_00683410(&local_30,4);
            (**(code **)(*(int *)*param_1 + 0x14))(&local_5c,4,1);
            local_30 = local_5c;
            FUN_00683410(&local_30,4);
            (**(code **)(*(int *)*param_1 + 0x14))(&local_58,4,1);
            local_30 = local_58;
            FUN_00683410(&local_30,4);
            iStack_70 = local_48;
            iStack_6c = local_4c;
            local_68 = local_50;
            iStack_64 = local_54;
            uStack_74 = uStack_74 & 0xffffff00;
            local_78 = local_58;
            local_60 = local_5c;
            if (local_58 < 0) {
              local_78 = *(int *)(DAT_00c71678 + 0x264f8);
            }
            piVar2 = *(int **)(in_ECX + 0x1a13c);
            if (piVar2 == *(int **)(in_ECX + 0x1a140)) {
              FUN_00722330(piVar2,&local_78);
            }
            else {
              *piVar2 = local_78;
              piVar2[1] = uStack_74;
              piVar2[2] = local_48;
              piVar2[3] = local_4c;
              piVar2[4] = local_50;
              piVar2[5] = local_54;
              piVar2[6] = local_5c;
              *(int *)(in_ECX + 0x1a13c) = *(int *)(in_ECX + 0x1a13c) + 0x1c;
            }
            local_3c = local_3c + 1;
          } while (local_3c < local_44);
        }
      }
      if (*(uint *)(in_ECX + 0x1fdf0) < 0x44) {
        FUN_009d05d0(param_1);
      }
      else {
        (**(code **)(*(int *)*param_1 + 0x14))(&local_31,1,1);
        local_38[0] = local_31;
        FUN_00683410(local_38,1);
        *(int *)(in_ECX + 0x19d78) = (int)local_31;
        local_3c = 0;
        if (0 < local_31) {
          do {
            FUN_009d05d0(param_1);
            local_3c = local_3c + 1;
          } while ((int)local_3c < *(int *)(in_ECX + 0x19d78));
        }
      }
      (**(code **)(*(int *)*param_1 + 0x14))(local_18,1,9);
      uVar9 = 0x9d812a;
      FUN_00683410(local_18,9);
      local_f = 0;
      pcVar7 = local_18;
      uVar5 = 0;
      uVar10 = 0;
      uVar11 = 0xf;
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      FUN_0040ccd0(local_18,(int)pcVar7 - (int)(local_18 + 1));
      FUN_009eb7f0(uVar5,in_stack_ffffff2c,in_stack_ffffff30,uVar9,uVar10,uVar11);
      return 1;
    }
  }
  FUN_00a112c0(1,"[warn] GameState Rerun header is incorrect (%u != %u).\n",iVar4,0xa9);
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x34))();
  FUN_009c8410();
  return *(undefined1 *)(in_ECX + 0x1fded);
}

