/* Static decompiler output; not original source. Address 0x00835620 */

void FUN_00835620(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *in_ECX;
  char *pcVar6;
  char *pcVar7;
  uint local_c;
  uint local_8;
  
  pcVar5 = (char *)*in_ECX;
  puVar3 = (undefined4 *)FUN_00416510(0x1c);
  pcVar2 = param_3;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  pcVar6 = "Name";
  do {
    pcVar7 = pcVar6;
    pcVar6 = pcVar7 + 1;
  } while (*pcVar6 != '\0');
  *puVar3 = &DAT_00b1b350;
  puVar3[2] = pcVar7 + -0xb1b34f;
  if (pcVar5 != (char *)0x0) {
    cVar1 = *pcVar5;
    pcVar6 = pcVar5;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    puVar3[1] = pcVar5;
    puVar3[3] = (int)pcVar6 - (int)pcVar5;
  }
  if (*(int *)(param_2 + 0x20) == 0) {
    puVar3[5] = 0;
    *(undefined4 **)(param_2 + 0x20) = puVar3;
  }
  else {
    puVar3[5] = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 **)(*(int *)(param_2 + 0x24) + 0x18) = puVar3;
  }
  param_1 = in_ECX + 1;
  *(undefined4 **)(param_2 + 0x24) = puVar3;
  puVar3[4] = param_2;
  puVar3[6] = 0;
  local_8 = 0;
  do {
    local_c = 0;
    do {
      param_3 = (char *)FUN_00a0f4e0();
      puVar3 = *(undefined4 **)(pcVar2 + 4);
      if (puVar3 == *(undefined4 **)(pcVar2 + 8)) {
        FUN_0042c920(puVar3,&param_3);
      }
      else {
        *puVar3 = param_3;
        *(int *)(pcVar2 + 4) = *(int *)(pcVar2 + 4) + 4;
      }
      pcVar5 = param_3;
      uVar4 = FUN_0084d740();
      FUN_00420a80(pcVar5,"%s-%u",uVar4,local_c);
      param_3 = (char *)FUN_00a0f4e0();
      puVar3 = *(undefined4 **)(pcVar2 + 4);
      if (puVar3 == *(undefined4 **)(pcVar2 + 8)) {
        FUN_0042c920(puVar3,&param_3);
      }
      else {
        *puVar3 = param_3;
        *(int *)(pcVar2 + 4) = *(int *)(pcVar2 + 4) + 4;
      }
      pcVar6 = param_3;
      FUN_00420a80(param_3,&DAT_00b1bb84,*param_1);
      puVar3 = (undefined4 *)FUN_00416510(0x1c);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = 0;
      if (pcVar5 != (char *)0x0) {
        cVar1 = *pcVar5;
        pcVar7 = pcVar5;
        while (cVar1 != '\0') {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
        }
        *puVar3 = pcVar5;
        puVar3[2] = (int)pcVar7 - (int)pcVar5;
      }
      if (pcVar6 != (char *)0x0) {
        cVar1 = *pcVar6;
        pcVar5 = pcVar6;
        while (cVar1 != '\0') {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
        }
        puVar3[1] = pcVar6;
        puVar3[3] = (int)pcVar5 - (int)pcVar6;
      }
      if (*(int *)(param_2 + 0x20) == 0) {
        puVar3[5] = 0;
        *(undefined4 **)(param_2 + 0x20) = puVar3;
      }
      else {
        puVar3[5] = *(undefined4 *)(param_2 + 0x24);
        *(undefined4 **)(*(int *)(param_2 + 0x24) + 0x18) = puVar3;
      }
      local_c = local_c + 1;
      param_1 = param_1 + 1;
      *(undefined4 **)(param_2 + 0x24) = puVar3;
      puVar3[4] = param_2;
      puVar3[6] = 0;
    } while (local_c < 2);
    local_8 = local_8 + 1;
  } while (local_8 < 0x20);
  return;
}

