/* Static decompiler output; not original source. Address 0x007dbeb0 */

void FUN_007dbeb0(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int local_44 [3];
  undefined4 local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0059d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (0 < param_1) {
    iVar9 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
    if (iVar9 != 0) {
      piVar4 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
      uVar10 = 0;
      do {
        iVar1 = *piVar4;
        piVar4 = piVar4 + 1;
        uVar6 = uVar10 + 1;
        if (*(int *)(iVar1 + 0x28) != 3) {
          uVar6 = uVar10;
        }
        iVar9 = iVar9 + -1;
        uVar10 = uVar6;
      } while (iVar9 != 0);
      if (0x3b < uVar6) {
        return;
      }
    }
    puVar5 = (uint *)0x0;
    puVar8 = (uint *)0x0;
    local_34 = (uint *)0x0;
    local_30 = (uint *)0x0;
    local_18 = (uint *)0x0;
    local_2c = (uint *)0x0;
    local_8 = 0;
    uVar10 = 1;
    piVar4 = (int *)(DAT_00c7169c + 0x2a404);
    ExceptionList = &local_10;
    local_1c = in_ECX;
    if (4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *piVar4 & 0xfffffffcU)) {
      do {
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar10) goto LAB_007dbf93;
        }
        else {
          if ((int)uVar10 < 0) {
            if (((int)uVar10 < 0) &&
               ((int)~uVar10 <
                *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
              piVar4 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar10 * 4);
            }
            else {
              piVar4 = (int *)0x0;
            }
          }
          else {
LAB_007dbf93:
            if (piVar4[1] - *piVar4 >> 2 <= (int)uVar10) goto LAB_007dc03e;
            piVar4 = *(int **)(*piVar4 + uVar10 * 4);
          }
          if ((((((piVar4 != (int *)0x0) && ((piVar4[0x2e] & 0x8000000U) == 0)) && (*piVar4 == 4))
               && ((iVar9 = FUN_00770ca0(uVar10,0), puVar5 = local_18, 0 < iVar9 && (uVar10 != 0))))
              && (((int)uVar10 <
                   *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 &&
                  ((uVar10 != 0xeb && (uVar10 != 0x2b)))))) &&
             ((uVar10 != 0x3d && (iVar9 = FUN_0072fd10(uVar10), puVar5 = local_18, iVar9 != 0)))) {
            local_20 = uVar10;
            if (puVar8 == local_18) {
              FUN_0042c920(puVar8,&local_20);
              local_18 = local_2c;
              puVar5 = local_2c;
              puVar8 = local_30;
            }
            else {
              *puVar8 = uVar10;
              local_30 = puVar8 + 1;
              puVar8 = local_30;
            }
          }
        }
LAB_007dc03e:
        uVar10 = uVar10 + 1;
        piVar4 = (int *)(DAT_00c7169c + 0x2a404);
      } while ((int)uVar10 < *(int *)(DAT_00c7169c + 0x2a408) - *piVar4 >> 2);
    }
    local_28 = local_1c + 0x1508;
    puVar7 = local_34;
    do {
      iVar9 = local_1c;
      if (puVar7 == puVar8) {
        local_20 = 8;
        if (puVar8 == puVar5) {
          FUN_0042c920(puVar8,&local_20);
          local_18 = local_2c;
          puVar5 = local_2c;
          puVar7 = local_34;
        }
        else {
          *puVar8 = 8;
          local_30 = puVar8 + 1;
        }
        local_20 = 0x43;
        if (local_30 == puVar5) {
          FUN_0042c920(local_30,&local_20);
          local_18 = local_2c;
          puVar7 = local_34;
          puVar8 = local_30;
        }
        else {
          *local_30 = 0x43;
          local_30 = local_30 + 1;
          puVar8 = local_30;
        }
      }
      iVar9 = *(int *)(iVar9 + 0x177c);
      puVar5 = (uint *)(iVar9 + 0xb70);
      local_20 = (int)puVar8 - (int)puVar7 >> 2;
      uVar10 = *puVar5;
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar3);
        uVar10 = *puVar5;
        if (uVar10 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0xb74) & 0x1f) ^ uVar10;
      uVar10 = uVar10 << ((byte)*(undefined4 *)(iVar9 + 0xb78) & 0x1f) ^ uVar10;
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0xb7c) & 0x1f) ^ uVar10;
      *puVar5 = uVar10;
      if (local_20 != 0) {
        local_20 = uVar10 % local_20;
      }
      iVar9 = *(int *)(local_1c + 0x177c);
      puVar5 = (uint *)(iVar9 + 0xb70);
      local_24 = (int)puVar8 - (int)puVar7 >> 2;
      uVar10 = *puVar5;
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar3);
        uVar10 = *puVar5;
        if (uVar10 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0xb74) & 0x1f) ^ uVar10;
      uVar10 = uVar10 << ((byte)*(undefined4 *)(iVar9 + 0xb78) & 0x1f) ^ uVar10;
      uVar10 = uVar10 >> ((byte)*(undefined4 *)(iVar9 + 0xb7c) & 0x1f) ^ uVar10;
      uVar6 = 0;
      *puVar5 = uVar10;
      if (local_24 != 0) {
        uVar6 = uVar10 % local_24;
      }
      uVar10 = puVar7[uVar6];
      local_24 = uVar10;
      if (DAT_00c71678 == 0) {
        if (-1 < (int)uVar10) goto LAB_007dc1df;
      }
      else {
        if ((int)uVar10 < 0) {
          if (((int)uVar10 < 0) &&
             ((int)~uVar10 <
              *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
            iVar9 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar10 * 4);
          }
          else {
            iVar9 = 0;
          }
        }
        else {
LAB_007dc1df:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
              (int)uVar10) goto LAB_007dc222;
          iVar9 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar10 * 4);
        }
        if (iVar9 != 0) {
          local_44[2] = *(undefined4 *)(iVar9 + 0x78);
          local_44[1] = 0;
          local_38 = 0;
          local_44[0] = iVar9;
          FUN_00930220(local_44,1,1);
        }
      }
LAB_007dc222:
      puVar8 = puVar8 + -1;
      uVar6 = puVar7[local_20];
      puVar7[local_20] = *puVar8;
      iVar9 = DAT_00c71678;
      *puVar8 = uVar6;
      local_30 = puVar8;
      if (1 < *(int *)(iVar9 + 0x26614)) {
        puVar5 = *(uint **)(local_1c + 0x2ee8);
        if (puVar5 == *(uint **)(local_1c + 0x2eec)) {
          FUN_0042c920(puVar5,&local_24);
        }
        else {
          *puVar5 = uVar10;
          *(int *)(local_1c + 0x2ee8) = *(int *)(local_1c + 0x2ee8) + 4;
        }
      }
      param_1 = param_1 + -1;
      puVar5 = local_18;
    } while (param_1 != 0);
    if (puVar7 != (uint *)0x0) {
      uVar3 = (int)local_18 - (int)puVar7 & 0xfffffffc;
      puVar5 = puVar7;
      if (0xfff < uVar3) {
        puVar5 = (uint *)puVar7[-1];
        uVar3 = uVar3 + 0x23;
        if (0x1f < (uint)((int)puVar7 + (-4 - (int)puVar5))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

