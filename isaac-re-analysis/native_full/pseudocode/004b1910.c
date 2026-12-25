/* Static decompiler output; not original source. Address 0x004b1910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b1910(void)

{
  int *piVar1;
  float fVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  undefined4 in_stack_ffffff38;
  undefined4 in_stack_ffffff3c;
  undefined1 local_9c [4];
  undefined4 local_98;
  undefined8 local_90;
  float local_84;
  float local_80;
  uint local_7c;
  int local_78;
  int *local_74;
  int local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  uint local_60;
  undefined4 local_5c;
  uint local_58;
  int local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  int iStack_44;
  int local_40 [8];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af326d;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(int *)(in_ECX + 0x3bc) == 0) {
    uVar7 = *(uint *)(in_ECX + 0x410);
    local_4c = (int *)DAT_00c71678;
    if (6 < uVar7) {
      uVar7 = 6;
    }
    local_54 = *(int *)(DAT_00c71678 + 0x18300);
    uVar12 = 0;
    local_40[1] = 1;
    local_40[2] = 5;
    local_40[3] = 5;
    local_40[4] = 10;
    local_40[5] = 10;
    local_40[6] = 0xf;
    iVar10 = *(int *)(local_54 + 0xc) * *(int *)(local_54 + 0x10);
    local_78 = local_40[uVar7];
    uVar7 = 0;
    local_7c = 0;
    if (0 < iVar10) {
      piVar8 = (int *)(local_54 + 0x24);
      do {
        if (((uVar7 < 0x1c0) && (*piVar8 != 0)) && (*(int *)(*piVar8 + 4) == 7)) {
          uVar12 = uVar12 + 1;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
        local_7c = uVar12;
      } while ((int)uVar7 < iVar10);
    }
    uVar7 = *(uint *)(in_ECX + 0x3dc);
    local_70 = in_ECX;
    local_40[7] = uVar6;
    puVar5 = &stack0xfffffffc;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar6);
      uVar7 = *(uint *)(in_ECX + 0x3dc);
      local_4c = (int *)DAT_00c71678;
      puVar5 = puStack_20;
      if (uVar7 == 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    puStack_20 = puVar5;
    local_4c = (int *)DAT_00c71678;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
    local_90 = 0x900000005;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
    local_5c = 7;
    *(uint *)(in_ECX + 0x3dc) = uVar7;
    piVar8 = (int *)0x0;
    local_50 = (int *)0x0;
    local_6c = (int *)0x0;
    local_68 = (int *)0x0;
    local_74 = (int *)0x0;
    local_64 = (int *)0x0;
    local_14 = 0;
    local_58 = 0;
    while (local_50 == piVar8) {
      local_80 = (float)((int)local_4c + 0x18910);
      local_60 = 0;
      local_98 = FUN_0042a270();
      if (*(int *)((int)local_4c + 0x26584) == 0x2c) {
        FUN_0074f690(*(undefined4 *)((int)local_4c + 0x18304));
LAB_004b1ace:
        local_4c = (int *)FUN_0082d030(0xffffffff);
      }
      else {
        if (*(int *)((int)local_4c + 0x1830c) != 2) goto LAB_004b1ace;
        local_4c = (int *)0x23;
      }
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar6);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar7 = uVar7 >> ((byte)local_90 & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)((ulonglong)local_90 >> 0x20) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)local_5c & 0x1f) ^ uVar7;
      local_4c = (int *)FUN_0082cdd0(uVar7,1,local_4c,0,0xb,local_98,in_stack_ffffff38,
                                     in_stack_ffffff3c,local_78,local_78,&local_60,0xc,local_5c);
      if (local_4c == (int *)0x0) {
        FUN_00a112c0(0x10,"No enemy wave found for Gideon (difficulty: %d)\n",local_78);
      }
      local_60 = 0;
      if ((short)local_4c[0x11] != 0) {
        local_50 = (int *)0x0;
        do {
          psVar11 = (short *)(local_4c[0x10] + (int)local_50);
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          uVar7 = uVar7 >> ((byte)local_90 & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)((ulonglong)local_90 >> 0x20) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)local_5c & 0x1f) ^ uVar7;
          piVar8 = (int *)FUN_0082d290((float)((double)(int)uVar7 +
                                              (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
                                       2.3283062e-10);
          local_48 = *piVar8;
          iStack_44 = piVar8[1];
          local_40[0] = piVar8[2];
          iVar10 = psVar11[1] + 1;
          iVar9 = *psVar11 + 1;
          if (((iVar9 < 0) || (*(int *)(local_54 + 0xc) <= iVar9)) ||
             ((iVar10 < 0 || (*(int *)(local_54 + 0x10) <= iVar10)))) {
            iVar9 = -1;
          }
          else {
            iVar9 = *(int *)(local_54 + 0xc) * iVar10 + iVar9;
          }
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          uVar7 = uVar7 >> ((byte)local_90 & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)((ulonglong)local_90 >> 0x20) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)local_5c & 0x1f) ^ uVar7;
          FUN_007ec100(&local_48,iVar9,uVar7);
          if (local_48 < 1000) {
            if ((local_48 == 0x339) && (local_7c < 6)) {
              local_50 = local_6c;
              local_68 = local_6c;
              piVar8 = local_6c;
              goto LAB_004b1ccf;
            }
            local_40[4] = local_48;
            local_40[5] = iStack_44;
            local_40[6] = local_40[0];
            local_40[3] = iVar9;
            if (local_68 == local_74) {
              FUN_004b39b0(local_68,local_40 + 3);
              local_74 = local_64;
            }
            else {
              *local_68 = iVar9;
              local_68[1] = local_48;
              local_68[2] = iStack_44;
              local_68[3] = local_40[0];
              local_68 = local_68 + 4;
            }
          }
          local_60 = local_60 + 1;
          local_50 = (int *)((int)local_50 + 0x10);
        } while (local_60 < *(ushort *)(local_4c + 0x11));
        local_50 = local_6c;
        piVar8 = local_68;
      }
LAB_004b1ccf:
      local_58 = local_58 + 1;
      if (9 < local_58) {
        if (local_50 == piVar8) goto LAB_004b1e08;
        break;
      }
      local_4c = (int *)DAT_00c71678;
    }
    piVar8 = local_50 + 1;
    do {
      local_84 = (float)(piVar8[-1] % *(int *)(local_54 + 0xc)) * 40.0 + 40.0;
      local_80 = (float)(piVar8[-1] / *(int *)(local_54 + 0xc)) * 40.0 + 120.0;
      local_4c = piVar8;
      FUN_0081e520(local_9c,&local_84,0);
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar7 = uVar7 >> ((byte)local_90 & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)((ulonglong)local_90 >> 0x20) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)local_5c & 0x1f) ^ uVar7;
      uVar3 = (undefined2)local_4c[1];
      iVar10 = FUN_006fec30(*local_4c,uVar3,local_9c,uVar3,local_70,
                            *(undefined2 *)((int)local_4c + 6),uVar7,uVar3,0xffffffff);
      if ((((DAT_00c71678 != 0) && (1 < *(int *)(DAT_00c71678 + 0x26614))) && (*local_4c == 1)) ||
         (*local_4c - 10U < 0x3de)) {
        *(uint *)(iVar10 + 0x16c) = *(uint *)(iVar10 + 0x16c) | 0x80;
        *(undefined4 *)(iVar10 + 0x168) = *(undefined4 *)(iVar10 + 0x168);
      }
      piVar8 = local_4c + 4;
      piVar1 = local_4c + 3;
      local_4c = piVar8;
    } while (piVar1 != local_68);
LAB_004b1e08:
    local_58 = 0x367;
    FUN_00956780();
    FUN_0092dc30(local_58,0x3f800000,2,0,0x3f800000,0);
    iVar10 = DAT_00c71678;
    fVar2 = *(float *)(local_70 + 900);
    *(short *)(DAT_00c71678 + 0x22ebc) = (short)(int)((fVar2 - *(float *)(local_70 + 0x380)) + 1.0);
    *(short *)(iVar10 + 0x22ebe) = (short)(int)fVar2;
    if (local_50 != (int *)0x0) {
      uVar6 = (int)local_74 - (int)local_50 & 0xfffffff0;
      piVar8 = local_50;
      if (0xfff < uVar6) {
        piVar8 = (int *)local_50[-1];
        uVar6 = uVar6 + 0x23;
        if (0x1f < (uint)((int)local_50 + (-4 - (int)piVar8))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar8,uVar6);
    }
  }
  ExceptionList = local_1c;
  return;
}

