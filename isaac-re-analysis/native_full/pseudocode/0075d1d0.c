/* Static decompiler output; not original source. Address 0x0075d1d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0075d1d0(int *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar7;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uint local_184;
  int local_180;
  int *local_17c;
  char local_176;
  char local_175;
  undefined1 local_174 [276];
  int *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  int local_44 [5];
  uint local_30;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afef40;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_17c = param_1;
  if (((*(int *)(in_ECX + 0x2c) != 1) && (param_1 != (int *)0x0)) &&
     (*(char *)(in_ECX + 0x20a9) == '\0')) {
    local_14 = uVar3;
    if (*param_1 == 1) {
      if ((param_1[1] == 0x76) && (iVar4 = FUN_00770ca0(0x76,0), 1 < iVar4)) {
        if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x2e) {
          param_1 = (int *)0x0;
          local_17c = param_1;
        }
        else {
          param_1 = *(int **)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xb4);
          local_17c = param_1;
        }
      }
      if (*param_1 == 1) {
        if ((param_1[1] == 0x299) && (iVar4 = FUN_00770ca0(0x299,0), 1 < iVar4)) {
          if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x7e) {
            param_1 = (int *)0x0;
            local_17c = param_1;
          }
          else {
            param_1 = *(int **)(*(int *)(DAT_00c7169c + 0x2a41c) + 500);
            local_17c = param_1;
          }
        }
        if (((*param_1 == 1) && (param_1[1] == 0x2da)) && (iVar4 = FUN_00770ca0(0x2da,0), 1 < iVar4)
           ) {
          if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x7f) {
            param_1 = (int *)0x0;
            local_17c = param_1;
          }
          else {
            param_1 = *(int **)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1f8);
            local_17c = param_1;
          }
        }
      }
    }
    if (((*param_1 == 0) && (param_1[1] == 0x37)) && (cVar2 = FUN_007706e0(0x14,0), cVar2 != '\0'))
    {
      FUN_00930390(0x84,1,1);
    }
    if (param_1[0x25] != 0) {
      if (((*(char *)(in_ECX + 0x170) != '\0') &&
          (cVar2 = FUN_005b1500(0x40000000,0), cVar2 != '\0')) && (*(int *)(in_ECX + 0x1e6c) != 0))
      {
        FUN_0075d1d0(param_1,param_2);
      }
      if ((*(int *)(DAT_00c71678 + 0x26584) != 0x1e) ||
         ((cVar2 = FUN_005b14e0(uVar3), cVar2 != '\0' && (param_1[1] == 0xb8)))) {
        iVar4 = *(int *)(in_ECX + 0x1220);
        bVar1 = false;
        if (iVar4 != *(int *)(in_ECX + 0x1224)) {
          do {
            if (*(int **)(iVar4 + 0x114) == param_1) {
              piVar5 = (int *)FUN_005cbd20(&local_184,iVar4);
              bVar1 = true;
              iVar4 = *piVar5;
            }
            else {
              iVar4 = iVar4 + 0x130;
            }
          } while (iVar4 != *(int *)(in_ECX + 0x1224));
          if (bVar1) {
            puVar6 = (undefined4 *)FUN_0072ff10(local_44,0);
            local_8 = 0;
            if (0xf < (uint)puVar6[5]) {
              puVar6 = (undefined4 *)*puVar6;
            }
            FUN_00a112c0(1,"Adding costume for %d (%s) which was added before and never removed.\n",
                         param_1[1],puVar6);
            local_8 = 0xffffffff;
            if (0xf < local_30) {
              uVar3 = local_30 + 1;
              iVar4 = local_44[0];
              if (0xfff < uVar3) {
                iVar4 = *(int *)(local_44[0] + -4);
                uVar3 = local_30 + 0x24;
                if (0x1f < (local_44[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(iVar4,uVar3);
            }
          }
        }
        FUN_004074c0();
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0xffffffff;
        local_8 = 1;
        local_60 = param_1;
        if (*(int *)(in_ECX + 0x1224) == *(int *)(in_ECX + 0x1228)) {
          FUN_007dd940(*(int *)(in_ECX + 0x1224),local_174);
        }
        else {
          FUN_007dd8a0();
          *(int *)(in_ECX + 0x1224) = *(int *)(in_ECX + 0x1224) + 0x130;
        }
        local_8 = 2;
        FUN_00407f10();
        FUN_004087a0();
        FUN_004087a0();
        FUN_0040d040();
        FUN_0040d040();
        local_8 = 0xffffffff;
        *(int *)(*(int *)(in_ECX + 0x1224) + -0x18) = param_1[0x27];
        *(undefined1 *)(*(int *)(in_ECX + 0x1224) + -0x13) = *(undefined1 *)((int)param_1 + 0xa1);
        *(char *)(*(int *)(in_ECX + 0x1224) + -0x12) = (char)param_1[0x28];
        *(int *)(*(int *)(in_ECX + 0x1224) + -0x10) = param_1[0x29];
        *(int *)(*(int *)(in_ECX + 0x1224) + -0xc) = param_1[0x29];
        *(undefined1 *)(*(int *)(in_ECX + 0x1224) + -0x11) = *(undefined1 *)((int)param_1 + 0xa2);
        *(char *)(*(int *)(in_ECX + 0x1224) + -8) = (char)param_1[0x2a];
        *(char *)(*(int *)(in_ECX + 0x1224) + -7) = (char)param_2;
        if ((*(int *)(DAT_00c71678 + 0x2663c) == 0xd) &&
           ((((iVar4 = *param_1, iVar4 == 1 || (iVar4 == 3)) || (iVar4 == 4)) &&
            (param_1[1] == 0x1a8)))) {
          piVar5 = (int *)(*(int *)(in_ECX + 0x1224) + -0x18);
          *piVar5 = *piVar5 + 3;
        }
        local_180 = *(int *)(in_ECX + 0x1224) + -0x130;
        FUN_0040bd50(param_1 + 0x21,0);
        iVar4 = DAT_00c7169c;
        uVar8 = extraout_ECX;
        if ((*param_1 == 0) && ((param_1[1] == 0xc || (param_1[1] == 0x58)))) {
          local_184 = *(uint *)(in_ECX + 0x3ec);
          iVar7 = *(int *)(DAT_00c7169c + 0x2a6a0);
          if (*(int *)(DAT_00c7169c + 0x2a69c) == iVar7) {
            FUN_00a112c0(0x10,"Eden has no hair!\n");
            iVar7 = *(int *)(iVar4 + 0x2a6a0);
          }
          iVar4 = *(int *)(iVar4 + 0x2a69c);
          FUN_0040bf30(0,iVar4 + (local_184 % (uint)((iVar7 - iVar4) / 0x18)) * 0x18);
          uVar8 = extraout_ECX_00;
        }
        FUN_0040c000(uVar8);
        local_180 = in_ECX + 0x48;
        local_176 = '\0';
        pcVar10 = (char *)(in_ECX + 0x1238);
        local_175 = '\0';
        uVar3 = 0;
        do {
          piVar5 = (int *)FUN_0040b220(uVar3);
          iVar4 = *piVar5;
          if (iVar4 == 0) {
            puVar6 = (undefined4 *)&DAT_00b1a4ec;
          }
          else {
            puVar6 = (undefined4 *)(iVar4 + 8);
            if (0xf < *(uint *)(iVar4 + 0x1c)) {
              puVar6 = (undefined4 *)*puVar6;
            }
          }
          iVar4 = FUN_0040b430(puVar6);
          piVar5 = local_17c;
          if (iVar4 != 0) {
            if (*pcVar10 == '\0') {
              local_176 = '\x01';
            }
            else {
              local_175 = '\x01';
            }
          }
          uVar3 = uVar3 + 1;
          pcVar10 = pcVar10 + 0x10;
        } while (uVar3 < 0xf);
        if (local_176 == '\0') {
          if (local_175 == '\0') {
            puVar6 = (undefined4 *)FUN_0072ff10(local_2c,0);
            local_8 = 3;
            if (0xf < (uint)puVar6[5]) {
              puVar6 = (undefined4 *)*puVar6;
            }
            FUN_00a112c0(1,"[warn] Costume for item %d (%s) has no layers!\n",piVar5[1],puVar6);
            local_8 = 0xffffffff;
            if (0xf < local_18) {
              uVar9 = local_18 + 1;
              uVar3 = local_2c[0];
              if (0xfff < uVar9) {
                uVar3 = *(uint *)(local_2c[0] - 4);
                uVar9 = local_18 + 0x24;
                if (0x1f < (local_2c[0] - uVar3) - 4) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(uVar3,uVar9);
            }
            local_1c = 0;
            local_18 = 0xf;
            local_2c[0] = local_2c[0] & 0xffffff00;
          }
        }
        else if (local_175 != '\0') {
          iVar4 = *(int *)(in_ECX + 0x1224);
          if (iVar4 == *(int *)(in_ECX + 0x1228)) {
            FUN_007ddac0(iVar4,iVar4 + -0x130);
          }
          else {
            FUN_007de0e0(iVar4 + -0x130);
            *(int *)(in_ECX + 0x1224) = *(int *)(in_ECX + 0x1224) + 0x130;
          }
        }
        FUN_0075bf00();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

