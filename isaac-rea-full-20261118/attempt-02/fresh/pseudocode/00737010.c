/* Static decompiler output; not original source. Address 0x00737010 */

/* WARNING: Removing unreachable block (ram,0x00737345) */
/* WARNING: Removing unreachable block (ram,0x007371f9) */
/* WARNING: Removing unreachable block (ram,0x0073720b) */
/* WARNING: Removing unreachable block (ram,0x0073735b) */
/* WARNING: Removing unreachable block (ram,0x0073736f) */
/* WARNING: Removing unreachable block (ram,0x0073721f) */

undefined4 FUN_00737010(uint *param_1)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *local_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afd7a5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
    puVar6 = (uint *)0x0;
    local_28 = (uint *)0x0;
    pfVar4 = (float *)(in_ECX + 0x344);
    local_8 = 0;
    uVar8 = 0x10;
    do {
      uVar3 = 0;
      uVar7 = (uint)(*pfVar4 * 100.0);
      if ((int)puVar6 >> 3 != 0) {
        do {
          if (*(uint *)(uVar3 * 8) == uVar8) {
            piVar1 = (int *)(uVar3 * 8 + 4);
            *piVar1 = *piVar1 + uVar7;
            if (*piVar1 < 0) {
              *(undefined4 *)(uVar3 * 8 + 4) = 0;
            }
            goto LAB_007372c9;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)((int)puVar6 >> 3));
      }
      if (0 < (int)uVar7) {
        if (puVar6 == (uint *)0x0) {
          FUN_004a11c0();
          puVar6 = local_28;
        }
        else {
          *puVar6 = uVar8;
          puVar6[1] = uVar7;
          local_28 = puVar6 + 2;
          puVar6 = local_28;
        }
      }
LAB_007372c9:
      uVar8 = uVar8 + 1;
      pfVar4 = pfVar4 + 0xd;
    } while (uVar8 < 0x17);
    uVar8 = *param_1;
    if (uVar8 == 0) {
      FUN_00a112c0();
      uVar8 = *param_1;
      if (uVar8 == 0) {
        pcVar2 = (code *)swi(3);
        uVar5 = (*pcVar2)();
        return uVar5;
      }
    }
    uVar8 = uVar8 >> ((byte)param_1[1] & 0x1f) ^ uVar8;
    uVar8 = uVar8 ^ uVar8 << ((byte)param_1[2] & 0x1f);
    uVar8 = uVar8 ^ uVar8 >> ((byte)param_1[3] & 0x1f);
    *param_1 = uVar8;
    uVar5 = FUN_0049cbf0(uVar8,0x900000005,7);
  }
  else {
    puVar6 = (uint *)0x0;
    local_28 = (uint *)0x0;
    pfVar4 = (float *)(in_ECX + 4);
    local_8 = 1;
    uVar8 = 0;
    do {
      uVar3 = 0;
      uVar7 = (uint)(*pfVar4 * 100.0);
      if ((int)puVar6 >> 3 != 0) {
        do {
          if (*(uint *)(uVar3 * 8) == uVar8) {
            piVar1 = (int *)(uVar3 * 8 + 4);
            *piVar1 = *piVar1 + uVar7;
            if (*piVar1 < 0) {
              *(undefined4 *)(uVar3 * 8 + 4) = 0;
            }
            goto LAB_007370f1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)((int)puVar6 >> 3));
      }
      if (0 < (int)uVar7) {
        if (puVar6 == (uint *)0x0) {
          FUN_004a11c0();
          puVar6 = local_28;
        }
        else {
          *puVar6 = uVar8;
          puVar6[1] = uVar7;
          local_28 = puVar6 + 2;
          puVar6 = local_28;
        }
      }
LAB_007370f1:
      uVar8 = uVar8 + 1;
      pfVar4 = pfVar4 + 0xd;
    } while (uVar8 < 0x10);
    uVar8 = 0x17;
    pfVar4 = (float *)(in_ECX + 0x4b0);
    do {
      uVar3 = 0;
      uVar7 = (uint)(*pfVar4 * 100.0);
      if ((int)puVar6 >> 3 != 0) {
        do {
          if (*(uint *)(uVar3 * 8) == uVar8) {
            piVar1 = (int *)(uVar3 * 8 + 4);
            *piVar1 = *piVar1 + uVar7;
            if (*piVar1 < 0) {
              *(undefined4 *)(uVar3 * 8 + 4) = 0;
            }
            goto LAB_00737181;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)((int)puVar6 >> 3));
      }
      if (0 < (int)uVar7) {
        if (puVar6 == (uint *)0x0) {
          FUN_004a11c0();
          puVar6 = local_28;
        }
        else {
          *puVar6 = uVar8;
          puVar6[1] = uVar7;
          local_28 = puVar6 + 2;
          puVar6 = local_28;
        }
      }
LAB_00737181:
      uVar8 = uVar8 + 1;
      pfVar4 = pfVar4 + 0xd;
    } while (uVar8 < 0x1f);
    uVar8 = *param_1;
    if (uVar8 == 0) {
      FUN_00a112c0();
      uVar8 = *param_1;
      if (uVar8 == 0) {
        pcVar2 = (code *)swi(3);
        uVar5 = (*pcVar2)();
        return uVar5;
      }
    }
    uVar8 = uVar8 >> ((byte)param_1[1] & 0x1f) ^ uVar8;
    uVar8 = uVar8 ^ uVar8 << ((byte)param_1[2] & 0x1f);
    uVar8 = uVar8 ^ uVar8 >> ((byte)param_1[3] & 0x1f);
    *param_1 = uVar8;
    uVar5 = FUN_0049cbf0(uVar8,0x900000005,7);
  }
  ExceptionList = local_10;
  return uVar5;
}

