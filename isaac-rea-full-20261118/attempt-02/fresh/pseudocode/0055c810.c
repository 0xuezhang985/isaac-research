/* Static decompiler output; not original source. Address 0x0055c810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0055c810(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  undefined1 local_44 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  char local_2d;
  int local_2c [5];
  uint local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_40 = 0.0;
  uVar2 = *(uint *)(in_ECX + 0xb64);
  switch(uVar2) {
  case 0:
    *(undefined4 *)(in_ECX + 0x184) = 6;
    *(undefined4 *)(in_ECX + 0x350) = 0xc1000000;
    *(undefined4 *)(in_ECX + 0xbb0) = 0x42b40000;
    break;
  default:
    goto switchD_0055c84d_caseD_1;
  case 3:
    iVar5 = FUN_0055c6a0(&local_40);
    FUN_0040a380((&PTR_s_IdleLeft_00b61560)[iVar5],0);
    *(float *)(in_ECX + 0xec) = local_40;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar2 = FUN_006eef60();
      if ((uVar2 & 3) != 0) goto switchD_0055c84d_caseD_1;
      iVar5 = FUN_006be840();
      cVar1 = FUN_00417430(0x200,0);
      if (cVar1 == '\0') {
        uVar2 = FUN_006eef60();
        if ((uVar2 & 1) == 0) {
          local_38 = *(float *)(iVar5 + 0x340);
          local_3c = *(float *)(iVar5 + 0x33c);
          uVar2 = FUN_007f0df0(in_ECX + 0x33c,&local_3c,3,0,0,0,0);
          if ((char)uVar2 != '\0') {
            *(float *)(in_ECX + 3000) = DAT_00c7b640;
            *(float *)(in_ECX + 0xbbc) = DAT_00c7b644;
            *(undefined4 *)(in_ECX + 0xb64) = 4;
            goto switchD_0055c84d_caseD_1;
          }
        }
        uVar4 = FUN_006eef60();
        uVar2 = uVar4 / 3;
        if (uVar4 % 3 != 0) goto switchD_0055c84d_caseD_1;
      }
      puVar3 = (undefined4 *)FUN_0067f070(&local_3c);
    }
    else {
      pfVar6 = (float *)FUN_006d82d0(&local_3c);
      if (*pfVar6 == DAT_00c7b640) {
        fVar7 = pfVar6[1];
        uVar2 = (uint)CONCAT11((fVar7 == DAT_00c7b644) << 6 | (NAN(fVar7) || NAN(DAT_00c7b644)) << 2
                               | 2U | fVar7 < DAT_00c7b644,(char)pfVar6);
        if (fVar7 == DAT_00c7b644) goto switchD_0055c84d_caseD_1;
      }
      puVar3 = (undefined4 *)FUN_006d82d0(&local_3c);
    }
    *(undefined4 *)(in_ECX + 3000) = *puVar3;
    uVar2 = puVar3[1];
    *(uint *)(in_ECX + 0xbbc) = uVar2;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    goto switchD_0055c84d_caseD_1;
  case 4:
    local_34 = (float)FUN_0055c6a0(&local_38);
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')) {
      FUN_00452bf0(local_2c);
      local_40 = 1.4013e-45;
      cVar1 = FUN_004561b0();
      if (cVar1 == '\0') goto LAB_0055caf8;
      local_2d = '\x01';
LAB_0055cb02:
      if (0xf < local_18) {
        uVar2 = local_18 + 1;
        iVar5 = local_2c[0];
        if (0xfff < uVar2) {
          iVar5 = *(int *)(local_2c[0] + -4);
          uVar2 = local_18 + 0x24;
          if (0x1f < (local_2c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar2);
      }
    }
    else {
LAB_0055caf8:
      local_2d = '\0';
      if (((uint)local_40 & 1) != 0) goto LAB_0055cb02;
    }
    if (local_2d == '\0') {
      FUN_0040a380((&PTR_s_WalkLeft_00b60b00)[(int)local_34],0);
    }
    else {
      FUN_0040a5d0((&PTR_s_WalkLeft_00b60b00)[(int)local_34],0);
    }
    *(float *)(in_ECX + 0xec) = local_38;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      FUN_006d82d0(&local_3c);
      if ((local_3c == DAT_00c7b640) && (local_38 == DAT_00c7b644)) {
        fVar7 = *(float *)(in_ECX + 0x39c);
        fVar8 = 0.97;
        if (fVar7 != 1.0) {
          fVar8 = 0.97 / ((fVar7 + 0.97) - fVar7 * 0.97);
        }
        *(float *)(in_ECX + 0xbbc) = fVar8 * *(float *)(in_ECX + 0xbbc);
        *(float *)(in_ECX + 3000) = fVar8 * *(float *)(in_ECX + 3000);
      }
      else {
        *(float *)(in_ECX + 3000) = local_3c;
        *(float *)(in_ECX + 0xbbc) = local_38;
      }
    }
    local_34 = *(float *)(in_ECX + 3000);
    local_40 = *(float *)(in_ECX + 0xbbc);
    if ((local_34 == DAT_00c7b640) && (local_40 == DAT_00c7b644)) {
      iVar5 = FUN_006be840();
      local_3c = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
      local_38 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
      pfVar6 = (float *)FUN_00a10030(local_44);
      local_34 = *pfVar6;
      local_40 = pfVar6[1];
      cVar1 = FUN_00417430(0x1000800,0);
      if (cVar1 != '\0') {
        local_34 = local_34 * -1.0;
        local_40 = local_40 * -1.0;
      }
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x200) != 0) && (*(int *)(in_ECX + 0xf1c) == -1)) {
      local_34 = local_34 * 0.5;
      local_40 = local_40 * 0.5;
    }
    local_38 = *(float *)(in_ECX + 0xbb0);
    fVar7 = local_40;
    uVar2 = FUN_00499d60();
    fVar8 = fVar7 * 57.295776 - *(float *)(in_ECX + 0xbb0);
    fVar7 = *(float *)(in_ECX + 0xbb0);
    if (360.0 < ABS(fVar8)) {
      uVar2 = FUN_00499d20();
      fVar7 = local_38;
    }
    if (fVar8 <= 180.0) {
      if (fVar8 < -180.0) {
        fVar8 = fVar8 + 360.0;
      }
    }
    else {
      fVar8 = fVar8 - 360.0;
    }
    fVar7 = fVar8 * 0.2 + fVar7;
    if (360.0 < ABS(fVar7)) {
      uVar2 = FUN_00499d20();
    }
    if (fVar7 <= 180.0) {
      if (fVar7 < -180.0) {
        fVar7 = fVar7 + 360.0;
      }
    }
    else {
      fVar7 = fVar7 - 360.0;
    }
    *(float *)(in_ECX + 0xbb0) = fVar7;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar2 = FUN_0040add0(&DAT_00b616e4);
      if ((char)uVar2 != '\0') {
        if (*(int *)(in_ECX + 0xf1c) == -1) {
          iVar5 = FUN_006eef60();
          uVar2 = -(iVar5 >> 0x1f);
          fVar7 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                  * 3.0 + 6.0;
        }
        else {
          fVar7 = 9.0;
        }
        *(float *)(in_ECX + 0x360) =
             local_34 * fVar7 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             local_40 * fVar7 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0'))
      goto switchD_0055c84d_caseD_1;
    }
    break;
  case 6:
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(in_ECX + 3000);
    uVar2 = *(uint *)(in_ECX + 0xbbc);
    *(uint *)(in_ECX + 0x364) = uVar2;
    fVar7 = *(float *)(in_ECX + 0x39c) * 0.7 + *(float *)(in_ECX + 0xbb0);
    fVar8 = *(float *)(in_ECX + 0x39c) * fVar7;
    *(float *)(in_ECX + 0xbb0) = fVar7;
    fVar7 = fVar8 + *(float *)(in_ECX + 0x350);
    *(float *)(in_ECX + 0x350) = fVar7;
    if (fVar7 + fVar8 <= -8.0) {
      uVar2 = FUN_0040a380("IdleDown",0);
      goto switchD_0055c84d_caseD_1;
    }
    *(undefined4 *)(in_ECX + 0xbb0) = 0x42b40000;
    *(undefined4 *)(in_ECX + 0x350) = 0xc1000000;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    *(undefined4 *)(in_ECX + 0x184) = 6;
    *(undefined4 *)(in_ECX + 0x188) = 4;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
switchD_0055c84d_caseD_1:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.95;
  return uVar2;
}

