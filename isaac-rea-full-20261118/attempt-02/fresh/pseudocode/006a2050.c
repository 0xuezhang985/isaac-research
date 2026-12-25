/* Static decompiler output; not original source. Address 0x006a2050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a2050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int in_ECX;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  char *pcVar12;
  undefined1 auStack_74 [7];
  char local_6d;
  uint local_6c;
  int *local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  int local_44;
  int iStack_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_24;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_74;
  FUN_006a93a0(param_1,param_2,param_3,param_4);
  iVar2 = *(int *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x418) = 0x42c80000;
  *(undefined4 *)(in_ECX + 0x410) = 0x2d;
  *(undefined4 *)(in_ECX + 0x458) = 0;
  *(undefined4 *)(in_ECX + 0x45c) = 0;
  if ((((iVar2 == 3) || (iVar2 == 4)) || (iVar2 == 8)) || (iVar2 == 0x12)) {
    uVar6 = *(uint *)(in_ECX + 0x3dc);
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *(uint *)(in_ECX + 0x3dc);
      if (uVar6 == 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar6;
    *(uint *)(in_ECX + 0x3dc) = uVar6;
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + uVar6 % 0x1e;
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (iVar2 == 0xf) {
    *(undefined4 *)(in_ECX + 0x410) = 0x5e;
    *(undefined4 *)(in_ECX + 0x418) = 0x41a00000;
  }
  else if ((iVar2 == 0x11) || (iVar2 == 0x14)) {
    *(undefined4 *)(in_ECX + 0x410) = 0x57;
    *(undefined4 *)(in_ECX + 0x418) = 0x43960000;
  }
  *(undefined4 *)(in_ECX + 0x434) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x42c) = 0;
  *(undefined4 *)(in_ECX + 0x420) = 0;
  *(undefined4 *)(in_ECX + 0x184) = 5;
  *(undefined4 *)(in_ECX + 0x430) = 0x40004;
  *(undefined1 *)(in_ECX + 0x448) = 0;
  *(undefined4 *)(in_ECX + 0x438) = 0;
  *(undefined4 *)(in_ECX + 0x43c) = 0;
  *(undefined4 *)(in_ECX + 0x440) = 0;
  *(undefined4 *)(in_ECX + 0x444) = 0;
  *(undefined1 *)(in_ECX + 0x460) = 0;
  *(undefined4 *)(in_ECX + 0x424) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x450) = 0;
  if (*(int *)(in_ECX + 0x330) != 0) {
    FUN_0040bd50(*(int *)(in_ECX + 0x330) + 0x74,1);
  }
  *(undefined4 *)(in_ECX + 0x9cc) = *(undefined4 *)(in_ECX + 0x9c8);
  iVar2 = *(int *)(in_ECX + 0x2c);
  *(undefined2 *)(in_ECX + 0x462) = 0;
  if (iVar2 == 2) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar7 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar7 = *(byte **)pbVar3;
      }
      pbVar8 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar7;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_006a2260:
          uVar6 = -(uint)bVar11 | 1;
          goto LAB_006a2265;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_006a2260;
        pbVar7 = pbVar7 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_006a2265:
      if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_006a2468;
    }
    pcVar12 = "Idle";
  }
  else if (((iVar2 == 4) || (iVar2 == 3)) || ((iVar2 == 8 || ((iVar2 == 0x11 || (iVar2 == 0x12))))))
  {
    if (*(int *)(in_ECX + 0x30) == 1) {
      cVar5 = FUN_0040a5d0("BombReturn",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      FUN_00823590(&local_38,in_ECX + 0x33c);
      local_64 = local_38 * 2.0;
      local_44 = 0;
      iStack_40 = 0;
      local_3c = 0;
      fStack_60 = local_34 * 2.0;
      iStack_58 = 0x3f800000;
      local_6c = 0;
      fStack_5c = local_30 * 2.0;
      if (*(int *)(in_ECX + 200) != 0) {
        do {
          local_68 = (int *)FUN_0040b220(local_6c);
          if (*local_68 == 0) {
            local_24 = 0;
            local_10 = 0xf;
            local_14 = 0;
          }
          else {
            FUN_0040cf50(*local_68 + 8);
          }
          uVar6 = local_10;
          iVar2 = local_24;
          local_6d = FUN_0040cae0(&DAT_00b1d57c,4);
          if (0xf < uVar6) {
            uVar9 = uVar6 + 1;
            iVar10 = iVar2;
            if (0xfff < uVar9) {
              iVar10 = *(int *)(iVar2 + -4);
              uVar9 = uVar6 + 0x24;
              if (0x1f < (iVar2 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar10,uVar9);
          }
          if ((local_6d != '\0') && ((float *)(local_68 + 0x12) != &local_64)) {
            local_68[0x12] = (int)local_64;
            local_68[0x13] = (int)fStack_60;
            local_68[0x14] = (int)fStack_5c;
            local_68[0x15] = iStack_58;
            local_68[0x16] = 0;
            local_68[0x17] = 0;
            local_68[0x18] = 0;
            local_68[0x19] = 0;
            local_68[0x1a] = local_44;
            local_68[0x1b] = iStack_40;
            local_68[0x1c] = local_3c;
          }
          local_6c = local_6c + 1;
        } while (local_6c < *(uint *)(in_ECX + 200));
      }
      goto LAB_006a2468;
    }
    pcVar12 = "Appear";
  }
  else {
    pcVar12 = "Pulse";
  }
  cVar5 = FUN_0040a5d0(pcVar12,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_006a2468:
  *(undefined4 *)(in_ECX + 0x428) = 0;
  *(undefined1 *)(in_ECX + 0x461) = 0;
  if ((*(int *)(in_ECX + 0x2c) == 0x13) || (*(int *)(in_ECX + 0x2c) == 0x14)) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x4000000;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x350) = 0xc1600000;
  }
  FUN_00861ea0(in_ECX);
  return;
}

