/* Static decompiler output; not original source. Address 0x00833600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00833600(void)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  short *psVar8;
  int *piVar9;
  undefined4 local_90;
  float local_8c;
  float local_88;
  uint local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  undefined1 local_74 [4];
  uint local_70;
  int *local_6c;
  int *local_68;
  uint local_64;
  int *local_60;
  int local_5c;
  int *local_58;
  int local_54;
  int local_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined8 local_40;
  int local_38;
  uint local_34 [5];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b021dd;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_34[4] = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_34[0] = 1;
  local_34[1] = 5;
  local_34[2] = 10;
  local_34[3] = 0xf;
  local_54 = DAT_00c71678;
  local_5c = *(int *)(DAT_00c71678 + 0x18300);
  iVar3 = *(int *)(in_ECX + 0x24) - (uint)(*(int *)(DAT_00c71678 + 0x269c8) != 1);
  if (3 < iVar3) {
    iVar3 = 3;
  }
  local_84 = local_34[iVar3];
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    FUN_0074f690(*(undefined4 *)(DAT_00c71678 + 0x18304));
    local_58 = (int *)FUN_0082d030(0xffffffff);
    local_54 = DAT_00c71678;
  }
  else if (*(int *)(DAT_00c71678 + 0x1830c) == 2) {
    local_58 = (int *)&DAT_00000023;
  }
  else {
    local_58 = (int *)FUN_0082d030(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  }
  local_88 = (float)(0xb - (uint)(*(int *)(*(int *)(*(int *)(local_5c + 4) + 0x10) + 0x10) != 1));
  piVar7 = (int *)0x0;
  local_60 = (int *)0x0;
  local_80 = (int *)0x0;
  local_7c = (int *)0x0;
  local_6c = (int *)0x0;
  local_78 = (int *)0x0;
  local_14 = 0;
  local_64 = 0;
  local_68 = (int *)0x3e8;
  do {
    if (local_60 != piVar7) {
LAB_00833972:
      piVar7 = local_60 + 1;
      do {
        local_68 = (int *)piVar7[-1];
        local_8c = (float)((int)local_68 % *(int *)(local_5c + 0xc)) * 40.0 + 40.0;
        local_88 = (float)((int)local_68 / *(int *)(local_5c + 0xc)) * 40.0 + 120.0;
        local_58 = piVar7;
        FUN_0081e520(local_74,&local_8c,0);
        uVar4 = *(uint *)(in_ECX + 0x3c);
        if (*piVar7 - 10U < 0x3de) {
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = *(uint *)(in_ECX + 0x3c);
            if (uVar4 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          piVar9 = local_58;
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x40) & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x44) & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x48) & 0x1f) ^ uVar4;
          *(uint *)(in_ECX + 0x3c) = uVar4;
          uVar1 = (undefined2)local_58[1];
          iVar3 = FUN_006fec30(*local_58,uVar1,local_74,uVar1,0,*(undefined2 *)((int)local_58 + 6),
                               uVar4,uVar1,local_68);
          local_54 = DAT_00c71678;
          if ((((DAT_00c71678 != 0) && (1 < *(int *)(DAT_00c71678 + 0x26614))) && (*piVar9 == 1)) ||
             (*piVar9 - 10U < 0x3de)) {
            *(uint *)(iVar3 + 0x16c) = *(uint *)(iVar3 + 0x16c) | 0x80;
            *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(iVar3 + 0x168);
          }
        }
        else {
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = *(uint *)(in_ECX + 0x3c);
            local_54 = DAT_00c71678;
            if (uVar4 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          piVar9 = local_58;
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x40) & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x44) & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x48) & 0x1f) ^ uVar4;
          *(uint *)(in_ECX + 0x3c) = uVar4;
          local_68 = (int *)FUN_00428b20(*local_58,(short)local_58[1],local_74,&DAT_00c7b640,0,
                                         *(undefined2 *)((int)local_58 + 6),uVar4);
          if (local_68[10] == 1000) {
            (**(code **)(*local_68 + 0xc))();
          }
          local_68[0xcb] = piVar9[-1];
          local_54 = DAT_00c71678;
        }
        piVar7 = piVar9 + 4;
        local_58 = piVar7;
      } while (piVar9 + 3 != local_7c);
LAB_00833b32:
      local_64 = 0x367;
      FUN_00956780();
      FUN_0092dc30(local_64,0x3f800000,2,0,0x3f800000,0);
      uVar4 = 0;
      piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 != 0) {
        do {
          if (piVar7[1] - *piVar7 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          }
          FUN_007c8830();
          uVar4 = uVar4 + 1;
          piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
        } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2));
      }
      if (local_60 != (int *)0x0) {
        uVar4 = (int)local_6c - (int)local_60 & 0xfffffff0;
        piVar7 = local_60;
        if (0xfff < uVar4) {
          piVar7 = (int *)local_60[-1];
          uVar4 = uVar4 + 0x23;
          if ((undefined1 *)0x1f < (undefined1 *)((int)local_60 + (-4 - (int)piVar7))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(piVar7,uVar4);
      }
      ExceptionList = local_1c;
      return;
    }
    local_54 = local_54 + 0x18910;
    local_90 = 0;
    local_70 = FUN_0042a270();
    uVar4 = *(uint *)(in_ECX + 0x3c);
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar4 = *(uint *)(in_ECX + 0x3c);
      if (uVar4 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x40) & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x44) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x48) & 0x1f) ^ uVar4;
    *(uint *)(in_ECX + 0x3c) = uVar4;
    local_54 = FUN_0082c7d0(uVar4,1,local_58,0xb,local_70,0,0xffffffff,local_84,local_84,&local_90,
                            local_88,0xffffffff);
    if (local_54 == 0) {
      if (local_58 == (int *)0x0) {
        FUN_00a112c0(0x10,"No enemy wave found for ambush (difficulty: %d)\n",local_84);
        goto LAB_008337d3;
      }
      local_58 = (int *)0x0;
    }
    else {
LAB_008337d3:
      local_70 = 0;
      if (*(short *)(local_54 + 0x44) != 0) {
        local_60 = (int *)0x0;
        do {
          psVar8 = (short *)(*(int *)(local_54 + 0x40) + (int)local_60);
          uVar4 = *(uint *)(in_ECX + 0x3c);
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = *(uint *)(in_ECX + 0x3c);
            if (uVar4 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x40) & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x44) & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x48) & 0x1f) ^ uVar4;
          *(uint *)(in_ECX + 0x3c) = uVar4;
          puVar5 = (undefined8 *)
                   FUN_0082d290((float)((double)(int)uVar4 +
                                       (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
                                2.3283062e-10);
          local_40 = *puVar5;
          local_38 = *(int *)(puVar5 + 1);
          iVar3 = psVar8[1] + 1;
          iVar6 = *psVar8 + 1;
          if ((((iVar6 < 0) || (*(int *)(local_5c + 0xc) <= iVar6)) || (iVar3 < 0)) ||
             (*(int *)(local_5c + 0x10) <= iVar3)) {
            iVar6 = -1;
          }
          else {
            iVar6 = *(int *)(local_5c + 0xc) * iVar3 + iVar6;
          }
          uVar4 = *(uint *)(in_ECX + 0x3c);
          if (uVar4 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar4 = *(uint *)(in_ECX + 0x3c);
            if (uVar4 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x40) & 0x1f) ^ uVar4;
          uVar4 = uVar4 << ((byte)*(undefined4 *)(in_ECX + 0x44) & 0x1f) ^ uVar4;
          uVar4 = uVar4 >> ((byte)*(undefined4 *)(in_ECX + 0x48) & 0x1f) ^ uVar4;
          *(uint *)(in_ECX + 0x3c) = uVar4;
          FUN_007ec100(&local_40,iVar6,uVar4);
          if ((int)(int *)local_40 - 1U < 999) {
            piVar7 = (int *)local_40;
            if ((int *)local_40 == (int *)0x3e7) {
              piVar7 = local_68;
            }
            local_40 = CONCAT44(local_40._4_4_,piVar7);
            uStack_4c = local_40;
            iStack_44 = local_38;
            local_50 = iVar6;
            if (local_7c == local_6c) {
              FUN_004b39b0(local_7c,&local_50);
              local_6c = local_78;
            }
            else {
              *local_7c = iVar6;
              local_7c[1] = (int)piVar7;
              local_7c[2] = local_40._4_4_;
              local_7c[3] = local_38;
              local_7c = local_7c + 4;
            }
          }
          local_70 = local_70 + 1;
          local_60 = (int *)((int)local_60 + 0x10);
        } while (local_70 < *(ushort *)(local_54 + 0x44));
        local_60 = local_80;
        piVar7 = local_7c;
      }
    }
    local_64 = local_64 + 1;
    if (9 < local_64) {
      local_54 = DAT_00c71678;
      if (local_60 == piVar7) goto LAB_00833b32;
      goto LAB_00833972;
    }
    local_54 = DAT_00c71678;
  } while( true );
}

