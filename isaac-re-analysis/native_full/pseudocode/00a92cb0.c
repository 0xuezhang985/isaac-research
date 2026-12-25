/* Static decompiler output; not original source. Address 0x00a92cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00a92cb0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5,
                 int *param_6)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  void *pvVar9;
  int iVar10;
  int *piVar11;
  void *local_34;
  char *local_30;
  int local_2c;
  int local_28;
  int local_24;
  char *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_1c = param_4;
  local_30 = param_5;
  if (3 < param_3) {
    if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar7 = __acrt_iob_func(2,"libpng warning: %s\n","Unrecognized equation type for pCAL chunk");
      FUN_008c5d50(uVar7);
    }
    else {
      (**(code **)(in_ECX + 0x44))();
    }
  }
  iVar5 = FUN_00a921b0(&local_34);
  iVar10 = iVar5 + 1;
  local_20 = local_30;
  do {
    cVar3 = *local_20;
    local_20 = local_20 + 1;
  } while (cVar3 != '\0');
  local_20 = local_20 + ((uint)(local_1c != 0) - (int)(local_30 + 1));
  pcVar6 = local_20 + iVar5 + 0xb;
  if ((in_ECX == 0) || (local_1c * 4 == 0)) {
    local_18 = (void *)0x0;
  }
  else {
    local_18 = malloc(local_1c * 4);
    if (local_18 == (void *)0x0) goto LAB_00a93094;
  }
  iVar5 = 0;
  local_2c = 0;
  local_28 = 0;
  if (1 < local_1c) {
    local_24 = local_1c + -1;
    piVar11 = (int *)((int)local_18 + 4);
    do {
      pcVar8 = (char *)param_6[iVar5];
      pcVar1 = pcVar8 + 1;
      do {
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      local_2c = local_2c + (int)(pcVar8 + ((uint)(iVar5 != local_24) - (int)pcVar1));
      piVar11[-1] = (int)(pcVar8 + ((uint)(iVar5 != local_24) - (int)pcVar1));
      pcVar8 = *(char **)(((int)param_6 - (int)local_18) + (int)piVar11);
      pcVar1 = pcVar8 + 1;
      do {
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      iVar2 = iVar5 + 1;
      iVar5 = iVar5 + 2;
      local_28 = local_28 + (int)(pcVar8 + ((uint)(iVar2 != local_24) - (int)pcVar1));
      *piVar11 = (int)(pcVar8 + ((uint)(iVar2 != local_24) - (int)pcVar1));
      piVar11 = piVar11 + 2;
    } while (iVar5 < local_24);
  }
  if (iVar5 < local_1c) {
    pcVar8 = (char *)param_6[iVar5];
    pcVar1 = pcVar8 + 1;
    do {
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    pcVar6 = pcVar6 + (int)(pcVar8 + ((uint)(iVar5 != local_1c + -1) - (int)pcVar1));
    *(char **)((int)local_18 + iVar5 * 4) = pcVar8 + ((uint)(iVar5 != local_1c + -1) - (int)pcVar1);
  }
  FUN_00a910c0(local_28 + local_2c + (int)pcVar6);
  pvVar9 = local_34;
  if ((local_34 == (void *)0x0) || (iVar10 == 0)) {
LAB_00a92eab:
    local_14 = (undefined1)((uint)param_1 >> 0x18);
    local_13 = (undefined1)((uint)param_1 >> 0x10);
    local_12 = (undefined1)((uint)param_1 >> 8);
    local_11 = (undefined1)param_1;
    local_10 = (undefined1)((uint)param_2 >> 0x18);
    local_f = (undefined1)((uint)param_2 >> 0x10);
    local_e = (undefined1)((uint)param_2 >> 8);
    local_c = (undefined1)param_3;
    local_b = (undefined1)local_1c;
    local_d = (undefined1)param_2;
    if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a92f14;
    }
    else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a92f14:
      uVar7 = FUN_00a90f30(10);
      *(undefined4 *)(in_ECX + 0x108) = uVar7;
    }
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))(in_ECX,&local_14,10);
      if ((local_30 != (char *)0x0) && (local_20 != (char *)0x0)) {
        if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
          if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a92f73;
        }
        else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a92f73:
          uVar7 = FUN_00a90f30(local_20);
          *(undefined4 *)(in_ECX + 0x108) = uVar7;
        }
        if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a93088;
        (**(code **)(in_ECX + 0x4c))(in_ECX,local_30,local_20);
      }
      if (pvVar9 != (void *)0x0) {
        free(pvVar9);
      }
      local_20 = (char *)0x0;
      if (0 < local_1c) {
        pvVar9 = (void *)((int)local_18 - (int)param_6);
        iVar10 = local_1c;
        local_34 = pvVar9;
        do {
          iVar5 = *(int *)((int)pvVar9 + (int)param_6);
          iVar2 = *param_6;
          if ((iVar2 != 0) && (iVar5 != 0)) {
            if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
              if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a92ff2;
            }
            else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a92ff2:
              uVar7 = FUN_00a90f30(iVar5);
              *(undefined4 *)(in_ECX + 0x108) = uVar7;
            }
            if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a93088;
            (**(code **)(in_ECX + 0x4c))(in_ECX,iVar2,iVar5);
            pvVar9 = local_34;
            iVar10 = local_1c;
          }
          local_20 = local_20 + 1;
          param_6 = param_6 + 1;
        } while ((int)local_20 < iVar10);
      }
      if (local_18 != (void *)0x0) {
        free(local_18);
      }
      uVar7 = *(undefined4 *)(in_ECX + 0x108);
      local_18 = (void *)CONCAT13((char)uVar7,
                                  CONCAT12((char)((uint)uVar7 >> 8),
                                           CONCAT11((char)((uint)uVar7 >> 0x10),
                                                    (char)((uint)uVar7 >> 0x18))));
      if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
        (**(code **)(in_ECX + 0x4c))(in_ECX,&local_18,4);
        return;
      }
    }
  }
  else {
    if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a92e7e;
    }
    else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a92e7e:
      uVar7 = FUN_00a90f30(iVar10);
      *(undefined4 *)(in_ECX + 0x108) = uVar7;
    }
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))(in_ECX,pvVar9,iVar10);
      goto LAB_00a92eab;
    }
  }
LAB_00a93088:
  FUN_00a64610();
LAB_00a93094:
  FUN_00a64610();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

