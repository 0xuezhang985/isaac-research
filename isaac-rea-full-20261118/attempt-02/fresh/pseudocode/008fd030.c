/* Static decompiler output; not original source. Address 0x008fd030 */

void FUN_008fd030(undefined4 *param_1,code *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *in_EDX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_8;
  
  puVar4 = param_1 + -1;
  puVar6 = in_EDX + ((int)param_1 - (int)in_EDX >> 3);
  iVar3 = (int)puVar4 - (int)in_EDX >> 2;
  if (0x28 < iVar3) {
    iVar3 = iVar3 + 1 >> 3;
    FUN_008fd340(in_EDX + iVar3 * 2,param_2);
    FUN_008fd340(puVar6 + iVar3,param_2);
    FUN_008fd340(puVar4,param_2);
    puVar4 = puVar4 + -iVar3;
  }
  FUN_008fd340(puVar4,param_2);
  puVar4 = puVar6;
  while (puVar5 = puVar4, in_EDX < puVar5) {
    puVar4 = puVar5 + -1;
    cVar2 = (*param_2)(*puVar4,*puVar5);
    if ((cVar2 != '\0') || (cVar2 = (*param_2)(*puVar5,*puVar4), cVar2 != '\0')) break;
  }
  do {
    puVar6 = puVar6 + 1;
    puVar4 = puVar6;
    local_14 = puVar6;
    local_8 = puVar6;
    local_10 = puVar5;
    puVar7 = puVar5;
    if (param_1 <= puVar6) break;
    cVar2 = (*param_2)(*puVar6,*puVar5);
    if ((cVar2 != '\0') || (cVar2 = (*param_2)(*puVar5,*puVar6), cVar2 != '\0')) break;
  } while( true );
joined_r0x008fd152:
  puVar8 = local_10;
  if (param_1 <= puVar4) {
joined_r0x008fd195:
    while (puVar9 = puVar4, in_EDX < puVar5) {
      puVar8 = puVar8 + -1;
      cVar2 = (*param_2)(*puVar8,*puVar7);
      puVar6 = local_8;
      if (cVar2 == '\0') {
        cVar2 = (*param_2)(*puVar7,*puVar8);
        puVar5 = local_10;
        puVar9 = local_14;
        if (cVar2 != '\0') break;
        puVar7 = puVar7 + -1;
        if (puVar7 != puVar8) {
          uVar1 = *puVar7;
          *puVar7 = *puVar8;
          *puVar8 = uVar1;
        }
      }
      local_10 = local_10 + -1;
      puVar4 = local_14;
      puVar5 = local_10;
    }
    if (puVar5 == in_EDX) {
      if (puVar9 == param_1) {
        *in_ECX = puVar7;
        in_ECX[1] = puVar6;
        return;
      }
      if (puVar6 != puVar9) {
        uVar1 = *puVar7;
        *puVar7 = *puVar6;
        *puVar6 = uVar1;
      }
      puVar6 = puVar6 + 1;
      uVar1 = *puVar7;
      *puVar7 = *puVar9;
      *puVar9 = uVar1;
      puVar4 = puVar9 + 1;
      local_14 = puVar9 + 1;
      local_8 = puVar6;
      puVar7 = puVar7 + 1;
    }
    else {
      puVar5 = puVar5 + -1;
      local_10 = puVar5;
      if (puVar9 == param_1) {
        puVar7 = puVar7 + -1;
        puVar4 = puVar9;
        if (puVar5 == puVar7) {
          puVar8 = puVar6 + -1;
          puVar6 = puVar6 + -1;
          uVar1 = *puVar7;
          *puVar7 = *puVar8;
          *puVar6 = uVar1;
          local_8 = puVar6;
        }
        else {
          puVar6 = puVar6 + -1;
          uVar1 = *puVar5;
          *puVar5 = *puVar7;
          *puVar7 = uVar1;
          *puVar7 = *puVar6;
          *puVar6 = uVar1;
          local_8 = puVar6;
        }
      }
      else {
        uVar1 = *puVar9;
        *puVar9 = *puVar5;
        *puVar5 = uVar1;
        puVar4 = puVar9 + 1;
        local_14 = puVar9 + 1;
      }
    }
    goto joined_r0x008fd152;
  }
  cVar2 = (*param_2)(*puVar7,*puVar4);
  puVar5 = local_10;
  if (cVar2 == '\0') {
    cVar2 = (*param_2)(*puVar4,*puVar7);
    local_8 = puVar6;
    local_14 = puVar4;
    if (cVar2 != '\0') goto joined_r0x008fd195;
    if (puVar6 != puVar4) {
      uVar1 = *puVar6;
      *puVar6 = *puVar4;
      *puVar4 = uVar1;
    }
    puVar6 = puVar6 + 1;
  }
  puVar4 = puVar4 + 1;
  local_14 = puVar4;
  local_8 = puVar6;
  goto joined_r0x008fd152;
}

