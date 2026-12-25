/* Static decompiler output; not original source. Address 0x005c93b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int * FUN_005c93b0(int param_1,undefined4 param_2,char param_3,char param_4)

{
  float ******ppppppfVar1;
  int iVar3;
  code *pcVar4;
  float *******pppppppfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *******pppppppfVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  float *******pppppppfVar16;
  char local_60 [4];
  int local_5c;
  uint local_54;
  int local_50;
  float local_4c;
  float *******local_48;
  int local_44;
  int local_40;
  char local_39;
  int local_38 [10];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  float ******ppppppfVar2;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5e1d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = param_1;
  local_38[9] = uVar6;
  local_48 = (float *******)FUN_004362a0(uVar6);
  local_39 = '\x01';
  uVar15 = (uint)*(short *)(local_48 + 99);
  if (-1 < *(short *)(local_48 + 99)) {
    local_38[6] = 0;
    local_38[7] = 0;
    local_38[8] = 0;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 9999;
    local_38[4] = 9999;
    local_38[5] = 9999;
    local_50 = 0;
    local_4c = 9999.0;
    FUN_0041af60(local_60,3,0xce,0xffffffff,0,0);
    uVar14 = 0;
    local_8 = 0;
    iVar8 = local_5c;
    if (local_54 != 0) {
      do {
        iVar3 = *(int *)(iVar8 + uVar14 * 4);
        if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x28) == 3)) && (*(char *)(iVar3 + 0x172) != '\0'))
           && (*(int *)(iVar3 + 0x410) == local_44)) {
          if ((local_40 == 0x246) && (*(int *)(iVar3 + 0x30) == 0x246)) {
            if (local_60[0] == '\0') {
              local_8 = 1;
              FUN_00a648b0(0,0);
            }
            ExceptionList = local_10;
            return (int *)0x0;
          }
          iVar7 = FUN_004362a0(uVar6);
          uVar11 = *(int *)(iVar3 + 0xd70) - 7;
          if (2 < uVar11) {
            uVar11 = 0xffffffff;
          }
          if ((*(int *)(iVar3 + 0x30) == local_40) && (*(float *)(iVar3 + 0x380) < local_4c)) {
            local_50 = iVar3;
            local_4c = *(float *)(iVar3 + 0x380);
          }
          iVar8 = local_5c;
          if (-1 < (int)uVar11) {
            if ((int)*(short *)(iVar7 + 0x18e) < local_38[uVar11 + 3]) {
              local_38[uVar11 + 3] = (int)*(short *)(iVar7 + 0x18e);
              local_38[uVar11] = iVar3;
            }
            local_38[uVar11 + 6] = local_38[uVar11 + 6] + 1;
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < local_54);
    }
    pppppppfVar5 = local_48;
    if (param_3 != '\0') {
      uVar6 = 0;
      do {
        if (local_38[uVar15 + 6] < *(int *)(&DAT_00b62c90 + uVar15 * 4)) break;
        uVar15 = (uVar15 + 1) % 3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 3);
    }
    cVar13 = local_39;
    if (*(int *)(&DAT_00b62c90 + uVar15 * 4) <= local_38[uVar15 + 6]) {
      if (local_50 == 0) {
        if ((int *)local_38[uVar15] != (int *)0x0) {
          (**(code **)(*(int *)local_38[uVar15] + 0x28))();
          cVar13 = local_39;
        }
      }
      else {
        pppppppfVar16 = (float *******)((float)*local_48 + *(float *)(local_50 + 0x380));
        ppppppfVar1 = *local_48;
        ppppppfVar2 = *local_48;
        local_48 = pppppppfVar16;
        pppppppfVar9 = (float *******)&local_48;
        if ((float)ppppppfVar2 <= (float)pppppppfVar16 && (float)pppppppfVar16 != (float)ppppppfVar1
           ) {
          pppppppfVar9 = pppppppfVar5;
        }
        *(float *******)(local_50 + 0x380) = *pppppppfVar9;
        cVar13 = '\0';
      }
    }
    local_8 = 0xffffffff;
    if (local_60[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar12 = &DAT_00c7f618;
      }
      else {
        puVar12 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_5c != 0) {
        uVar14 = *(uint *)(local_5c + -4);
        uVar6 = *puVar12;
        *puVar12 = *puVar12 - uVar14;
        puVar12[1] = puVar12[1] - (uint)(uVar6 < uVar14);
        free((uint *)(local_5c + -4));
      }
    }
    local_8 = 0xffffffff;
    param_1 = local_40;
    if (cVar13 == '\0') {
      ExceptionList = local_10;
      return (int *)0x0;
    }
  }
  iVar8 = *(int *)(local_44 + 6000);
  puVar12 = (uint *)(iVar8 + 0x2480);
  uVar6 = *puVar12;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *puVar12;
    if (uVar6 == 0) {
      pcVar4 = (code *)swi(3);
      piVar10 = (int *)(*pcVar4)();
      return piVar10;
    }
  }
  uVar6 = uVar6 >> ((byte)*(undefined4 *)(iVar8 + 0x2484) & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)*(undefined4 *)(iVar8 + 0x2488) & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)*(undefined4 *)(iVar8 + 0x248c) & 0x1f) ^ uVar6;
  *puVar12 = uVar6;
  piVar10 = (int *)FUN_00428b20(3,0xce,param_2,&DAT_00c7b640,local_44,param_1,uVar6);
  if ((param_3 != '\0') && (-1 < (int)uVar15)) {
    FUN_006127b0(uVar15 + 7);
  }
  if (param_4 == '\0') {
    (**(code **)(*piVar10 + 0xc))();
  }
  ExceptionList = local_10;
  return piVar10;
}

