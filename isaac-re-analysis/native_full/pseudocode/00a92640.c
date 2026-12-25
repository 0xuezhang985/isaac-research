/* Static decompiler output; not original source. Address 0x00a92640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a92640(char *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 uVar8;
  int in_ECX;
  int in_EDX;
  void *pvVar9;
  int local_50;
  int local_4c;
  void *local_44;
  int local_40;
  undefined1 local_3c [52];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_40 = 0;
  local_4c = 0;
  if ((in_EDX == 0) || (iVar4 = FUN_00a921b0(&local_44), iVar4 == 0)) {
    if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar8 = __acrt_iob_func(2,"libpng warning: %s\n","Empty keyword in zTXt chunk");
      FUN_008c5d50(uVar8);
      return;
    }
    (**(code **)(in_ECX + 0x44))();
    return;
  }
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_3 == 0xffffffff)) {
    FUN_00a92520(param_1,0);
    if (in_ECX == 0) {
      return;
    }
    if (local_44 == (void *)0x0) {
      return;
    }
    free(local_44);
    return;
  }
  if ((in_ECX != 0) && (local_44 != (void *)0x0)) {
    free(local_44);
  }
  if (0 < (int)param_3) {
    FUN_00420a80(local_3c,"Unknown zTXt compression type %d",param_3);
    FUN_00a64630();
    param_3 = 0;
  }
  *(undefined4 *)(in_ECX + 0x70) = param_2;
  *(char **)(in_ECX + 0x6c) = param_1;
  pvVar9 = (void *)0x10;
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
  local_44 = (void *)0x10;
  pvVar7 = (void *)0x0;
  do {
    iVar5 = FUN_00a957f0();
    if (iVar5 != 0) goto LAB_00a92984;
    pvVar6 = pvVar7;
    if (*(int *)(in_ECX + 0x7c) == 0) {
      if (*(int *)(in_ECX + 0x70) == 0) break;
      if (local_4c <= local_40) {
        iVar5 = local_40 + 4;
        if (pvVar7 == (void *)0x0) {
          if (pvVar9 == (void *)0x0) {
            pvVar6 = (void *)0x0;
            local_4c = iVar5;
          }
          else {
            pvVar6 = malloc((size_t)pvVar9);
            local_4c = iVar5;
            if (pvVar6 == (void *)0x0) goto LAB_00a92b3a;
          }
        }
        else {
          if (local_44 == (void *)0x0) {
            pvVar6 = (void *)0x0;
          }
          else {
            pvVar6 = malloc((size_t)local_44);
            if (pvVar6 == (void *)0x0) goto LAB_00a92b3a;
          }
          memcpy(pvVar6,pvVar7,local_4c << 2);
          free(pvVar7);
          pvVar9 = local_44;
          local_4c = iVar5;
        }
      }
      if (*(size_t *)(in_ECX + 0xa8) == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = malloc(*(size_t *)(in_ECX + 0xa8));
        if (pvVar7 == (void *)0x0) goto LAB_00a92b3a;
      }
      *(void **)(((int)pvVar9 - 0x10U) + (int)pvVar6) = pvVar7;
      memcpy(pvVar7,*(void **)(in_ECX + 0xa4),*(size_t *)(in_ECX + 0xa8));
      local_40 = local_40 + 1;
      pvVar9 = (void *)((int)pvVar9 + 4);
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
      *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
      local_44 = pvVar9;
    }
    pvVar7 = pvVar6;
  } while (*(int *)(in_ECX + 0x70) != 0);
  local_44 = (void *)(local_40 * 4 + 0x10);
  pvVar9 = local_44;
  do {
    while( true ) {
      iVar5 = FUN_00a957f0();
      if ((iVar5 != 0) && (iVar5 != 1)) goto LAB_00a92984;
      uVar1 = *(uint *)(in_ECX + 0x7c);
      if ((uVar1 != 0) || (iVar5 != 0)) break;
      pvVar7 = pvVar6;
      if (local_4c <= local_40) {
        iVar5 = local_40 + 4;
        if (pvVar6 == (void *)0x0) {
          if (pvVar9 == (void *)0x0) {
            pvVar7 = (void *)0x0;
            local_4c = iVar5;
          }
          else {
            pvVar7 = malloc((size_t)pvVar9);
            local_4c = iVar5;
            if (pvVar7 == (void *)0x0) goto LAB_00a92b3a;
          }
        }
        else {
          if (local_44 == (void *)0x0) {
            pvVar7 = (void *)0x0;
          }
          else {
            pvVar7 = malloc((size_t)local_44);
            if (pvVar7 == (void *)0x0) goto LAB_00a92b3a;
          }
          memcpy(pvVar7,pvVar6,local_4c << 2);
          free(pvVar6);
          pvVar9 = local_44;
          local_4c = iVar5;
        }
      }
      if (*(size_t *)(in_ECX + 0xa8) == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = malloc(*(size_t *)(in_ECX + 0xa8));
        if (pvVar6 == (void *)0x0) goto LAB_00a92b3a;
      }
      *(void **)(((int)pvVar9 - 0x10U) + (int)pvVar7) = pvVar6;
      memcpy(pvVar6,*(void **)(in_ECX + 0xa4),*(size_t *)(in_ECX + 0xa8));
      local_40 = local_40 + 1;
      local_44 = (void *)((int)pvVar9 + 4);
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xa8);
      *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xa4);
      pvVar6 = pvVar7;
      pvVar9 = local_44;
    }
  } while (iVar5 != 1);
  uVar2 = *(uint *)(in_ECX + 0xa8);
  iVar5 = uVar2 * local_40;
  if (uVar1 < uVar2) {
    iVar5 = iVar5 + (uVar2 - uVar1);
  }
  FUN_00a910c0(iVar4 + 2 + iVar5);
  if (iVar4 + 1 == 0) {
LAB_00a92964:
    if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a929a0;
    }
    else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a929a0:
      *(uint *)(in_ECX + 0x108) =
           ~(~*(uint *)(in_ECX + 0x108) >> 8 ^
            *(uint *)(&DAT_00b4e460 + ((param_3 & 0xff ^ ~*(uint *)(in_ECX + 0x108)) & 0xff) * 4));
    }
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))();
      local_50 = 0;
      iVar4 = local_40;
      if (0 < local_40) {
        do {
          pvVar9 = *(void **)((int)pvVar6 + local_50 * 4);
          if ((pvVar9 != (void *)0x0) && (iVar4 = local_40, *(int *)(in_ECX + 0xa8) != 0)) {
            FUN_00a62fb0(*(int *)(in_ECX + 0xa8));
            if (*(code **)(in_ECX + 0x4c) == (code *)0x0) goto LAB_00a92b4b;
            (**(code **)(in_ECX + 0x4c))();
            pvVar9 = *(void **)((int)pvVar6 + local_50 * 4);
            iVar4 = local_40;
          }
          if (pvVar9 != (void *)0x0) {
            free(pvVar9);
            iVar4 = local_40;
          }
          local_50 = local_50 + 1;
        } while (local_50 < iVar4);
      }
      if ((local_4c != 0) && (pvVar6 != (void *)0x0)) {
        free(pvVar6);
      }
      if (((*(uint *)(in_ECX + 0xa8) <= *(uint *)(in_ECX + 0x7c)) ||
          (iVar4 = *(uint *)(in_ECX + 0xa8) - *(uint *)(in_ECX + 0x7c), *(int *)(in_ECX + 0xa4) == 0
          )) || (iVar4 == 0)) {
LAB_00a92a98:
        FUN_00a91190();
        FUN_00a955e0();
        return;
      }
      FUN_00a62fb0(iVar4);
      if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
        (**(code **)(in_ECX + 0x4c))();
        goto LAB_00a92a98;
      }
    }
  }
  else {
    FUN_00a62fb0(iVar4 + 1);
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))();
      goto LAB_00a92964;
    }
  }
  goto LAB_00a92b4b;
LAB_00a92984:
  if (*(int *)(in_ECX + 0x84) == 0) goto LAB_00a92b57;
  goto LAB_00a92b46;
LAB_00a92b3a:
  FUN_00a64610();
LAB_00a92b46:
  FUN_00a64610();
LAB_00a92b4b:
  FUN_00a64610();
LAB_00a92b57:
  FUN_00a64610();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

