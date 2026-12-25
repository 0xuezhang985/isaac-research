/* Static decompiler output; not original source. Address 0x00ae7b70 */

void FUN_00ae7b70(uint *param_1)

{
  uint *puVar1;
  char cVar2;
  DWORD DVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  CHAR local_8c [68];
  char local_48 [68];
  
  puVar1 = param_1;
  pcVar4 = local_48;
  uVar6 = 0x41;
  iVar7 = (int)"mimalloc_" - (int)pcVar4;
  do {
    if (uVar6 < 2) break;
    uVar6 = uVar6 - 1;
    *pcVar4 = pcVar4[iVar7];
    pcVar4 = pcVar4 + 1;
  } while (pcVar4[iVar7] != '\0');
  uVar6 = 0x41;
  *pcVar4 = '\0';
  pcVar4 = local_48;
  pcVar5 = (char *)param_1[3];
  cVar2 = local_48[0];
  if (pcVar5 != (char *)0x0) {
    for (; (cVar2 != '\0' && (1 < uVar6)); uVar6 = uVar6 - 1) {
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    }
    if ((pcVar4 != (char *)0x0) && (uVar6 != 0)) {
      if (*pcVar5 != '\0') {
        iVar8 = (int)pcVar5 - (int)pcVar4;
        do {
          if (uVar6 < 2) break;
          uVar6 = uVar6 - 1;
          *pcVar4 = pcVar4[iVar8];
          pcVar4 = pcVar4 + 1;
        } while (pcVar4[iVar8] != '\0');
      }
      *pcVar4 = '\0';
    }
  }
  local_8c[0] = '\0';
  DVar3 = GetEnvironmentVariableA(local_48,local_8c,0x41);
  if (0x3f < DVar3 - 1) {
    pcVar4 = (char *)puVar1[4];
    if (pcVar4 == (char *)0x0) {
LAB_00ae7cd6:
      cVar2 = FUN_00ae9b30();
      if (cVar2 != '\0') {
        return;
      }
      puVar1[1] = 1;
      return;
    }
    uVar6 = 0x41;
    pcVar5 = local_48;
    do {
      if (uVar6 < 2) break;
      uVar6 = uVar6 - 1;
      *pcVar5 = pcVar5[iVar7];
      pcVar5 = pcVar5 + 1;
    } while (pcVar5[iVar7] != '\0');
    *pcVar5 = '\0';
    pcVar5 = local_48;
    cVar2 = local_48[0];
    for (uVar6 = 0x41; (cVar2 != '\0' && (1 < uVar6)); uVar6 = uVar6 - 1) {
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar5;
    }
    if ((pcVar5 != (char *)0x0) && (uVar6 != 0)) {
      if (*pcVar4 != '\0') {
        iVar7 = (int)pcVar4 - (int)pcVar5;
        do {
          if (uVar6 < 2) break;
          uVar6 = uVar6 - 1;
          *pcVar5 = pcVar5[iVar7];
          pcVar5 = pcVar5 + 1;
        } while (pcVar5[iVar7] != '\0');
      }
      *pcVar5 = '\0';
    }
    local_8c[0] = '\0';
    DVar3 = GetEnvironmentVariableA(local_48,local_8c,0x41);
    if (0x3f < DVar3 - 1) goto LAB_00ae7cd6;
    FUN_00ae79e0("environment option \"mimalloc_%s\" is deprecated -- use \"mimalloc_%s\" instead.\n"
                 ,puVar1[4],puVar1[3]);
  }
  pcVar4 = local_8c;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  uVar6 = (int)pcVar4 - (int)(local_8c + 1);
  if (uVar6 < 0x41) {
    if (uVar6 == 0) goto LAB_00ae7d1b;
  }
  else {
    uVar6 = 0x40;
  }
  uVar9 = 0;
  do {
    iVar7 = toupper((int)local_8c[uVar9]);
    local_48[uVar9] = (char)iVar7;
    uVar9 = uVar9 + 1;
  } while (uVar9 < uVar6);
LAB_00ae7d1b:
  local_48[uVar6] = '\0';
  if ((local_48[0] == '\0') || (pcVar4 = strstr("1;TRUE;YES;ON",local_48), pcVar4 != (char *)0x0)) {
    *puVar1 = 1;
    puVar1[1] = 2;
    return;
  }
  pcVar4 = strstr("0;FALSE;NO;OFF",local_48);
  if (pcVar4 != (char *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 2;
    return;
  }
  param_1 = (uint *)local_48;
  uVar6 = strtol(local_48,(char **)&param_1,10);
  if (puVar1[2] == 9) {
    cVar2 = *(char *)param_1;
    if (cVar2 == 'K') {
      param_1 = (uint *)((int)param_1 + 1);
    }
    else if (cVar2 == 'M') {
      uVar6 = uVar6 << 10;
      param_1 = (uint *)((int)param_1 + 1);
    }
    else if (cVar2 == 'G') {
      uVar6 = uVar6 << 0x14;
      param_1 = (uint *)((int)param_1 + 1);
    }
    else {
      uVar6 = uVar6 + 0x3ff >> 10;
    }
    if (*(char *)param_1 == 'I') {
      if (*(char *)((int)param_1 + 1) == 'B') {
        param_1 = (uint *)((int)param_1 + 2);
      }
    }
    else if (*(char *)param_1 == 'B') {
      param_1 = (uint *)((int)param_1 + 1);
    }
  }
  if (*(char *)param_1 == '\0') {
    *puVar1 = uVar6;
    puVar1[1] = 2;
    return;
  }
  puVar1[1] = 1;
  if ((puVar1[2] == 2) && (*puVar1 == 0)) {
    *puVar1 = 1;
    FUN_00ae79e0("environment option mimalloc_%s has an invalid value.\n",puVar1[3]);
    *puVar1 = 0;
    return;
  }
  FUN_00ae79e0("environment option mimalloc_%s has an invalid value.\n",puVar1[3]);
  return;
}

