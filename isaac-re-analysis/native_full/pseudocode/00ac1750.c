/* Static decompiler output; not original source. Address 0x00ac1750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00ac1750(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint local_40;
  int local_3c;
  int local_34;
  undefined4 local_24;
  uint local_20;
  int aiStack_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = param_1[0x6a];
  iVar2 = param_1[0x5f];
  if (((param_1[0x3f] != 0) && (*(int *)(iVar1 + 0x30) == 0)) &&
     (cVar8 = FUN_00ac16c0(), cVar8 == '\0')) {
    return 0;
  }
  if (*(char *)(iVar1 + 0x10) == '\0') {
    puVar12 = (undefined4 *)param_1[6];
    uVar7 = *(undefined4 *)(iVar1 + 0x1c);
    aiStack_18[0] = *(int *)(iVar1 + 0x20);
    aiStack_18[1] = *(undefined4 *)(iVar1 + 0x24);
    aiStack_18[2] = *(undefined4 *)(iVar1 + 0x28);
    iVar15 = *(int *)(iVar1 + 0x18);
    uVar3 = puVar12[1];
    uVar4 = *puVar12;
    local_20 = *(uint *)(iVar1 + 0x14);
    local_24 = *(undefined4 *)(iVar1 + 0x2c);
    aiStack_18[3] = local_24;
    local_34 = 0;
    if (0 < param_1[0x51]) {
      piVar13 = param_1 + 0x52;
      do {
        psVar5 = *(short **)(param_2 + local_34 * 4);
        iVar6 = *piVar13;
        iVar11 = *(int *)(iVar1 + 0x34 + *(int *)(param_1[iVar6 + 0x4b] + 0x14) * 4);
        if (iVar15 < 8) {
          cVar8 = FUN_00ac2780(iVar15,0);
          if (cVar8 == '\0') {
            return 0;
          }
          local_20 = local_40;
          iVar15 = local_3c;
          if (7 < local_3c) goto LAB_00ac18d6;
          iVar9 = 1;
LAB_00ac184b:
          uVar10 = FUN_00ac28a0(iVar15,iVar11,iVar9);
          if ((int)uVar10 < 0) {
            return 0;
          }
          local_20 = local_40;
          iVar15 = local_3c;
        }
        else {
LAB_00ac18d6:
          uVar10 = *(uint *)(iVar11 + 0x94 + (local_20 >> ((char)iVar15 - 8U & 0x1f) & 0xff) * 4);
          iVar9 = (int)uVar10 >> 8;
          if (8 < iVar9) goto LAB_00ac184b;
          iVar15 = iVar15 - iVar9;
          uVar10 = uVar10 & 0xff;
        }
        uVar14 = 0;
        if (uVar10 != 0) {
          if (iVar15 < (int)uVar10) {
            cVar8 = FUN_00ac2780(iVar15,uVar10);
            if (cVar8 == '\0') {
              return 0;
            }
            local_20 = local_40;
            iVar15 = local_3c;
          }
          iVar15 = iVar15 - uVar10;
          iVar11 = 1 << ((byte)uVar10 & 0x1f);
          uVar14 = local_20 >> ((byte)iVar15 & 0x1f) & iVar11 - 1U;
          if ((int)uVar14 < 1 << ((byte)uVar10 - 1 & 0x1f)) {
            uVar14 = (uVar14 - iVar11) + 1;
          }
        }
        iVar11 = aiStack_18[iVar6];
        if (iVar11 < 0) {
          if ((int)uVar14 < -0x80000000 - iVar11) goto LAB_00ac190a;
        }
        else if (0x7fffffff - iVar11 < (int)uVar14) {
LAB_00ac190a:
          *(undefined4 *)(*param_1 + 0x14) = 6;
          (**(code **)*param_1)(param_1);
        }
        aiStack_18[iVar6] = uVar14 + iVar11;
        piVar13 = piVar13 + 1;
        *psVar5 = (short)(uVar14 + iVar11) << ((byte)iVar2 & 0x1f);
        local_34 = local_34 + 1;
      } while (local_34 < param_1[0x51]);
      puVar12 = (undefined4 *)param_1[6];
      local_24 = aiStack_18[3];
    }
    *puVar12 = uVar4;
    *(undefined4 *)(param_1[6] + 4) = uVar3;
    *(undefined4 *)(iVar1 + 0x1c) = uVar7;
    *(int *)(iVar1 + 0x20) = aiStack_18[0];
    *(int *)(iVar1 + 0x24) = aiStack_18[1];
    *(int *)(iVar1 + 0x28) = aiStack_18[2];
    *(uint *)(iVar1 + 0x14) = local_20;
    *(int *)(iVar1 + 0x18) = iVar15;
    *(undefined4 *)(iVar1 + 0x2c) = local_24;
  }
  if (param_1[0x3f] != 0) {
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
  }
  return 1;
}

