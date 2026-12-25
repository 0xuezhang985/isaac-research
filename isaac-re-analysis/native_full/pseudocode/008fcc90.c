/* Static decompiler output; not original source. Address 0x008fcc90 */

void FUN_008fcc90(int param_1,code *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *local_24;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  uVar4 = (int)in_EDX - (int)in_ECX;
  local_24 = in_EDX;
  local_14 = in_ECX;
  while( true ) {
    if ((int)(uVar4 & 0xfffffffc) < 0x81) {
      puVar6 = in_ECX;
      if (in_ECX != in_EDX) {
        while (puVar5 = puVar6 + 1, puVar5 != local_24) {
          uVar1 = *puVar5;
          cVar3 = (*param_2)(uVar1,*in_ECX);
          if (cVar3 == '\0') {
            cVar3 = (*param_2)(uVar1,*puVar6);
            puVar6 = puVar5;
            while (cVar3 != '\0') {
              *puVar6 = puVar6[-1];
              cVar3 = (*param_2)(uVar1,puVar6[-2]);
              puVar6 = puVar6 + -1;
              in_ECX = local_14;
            }
            *puVar6 = uVar1;
            puVar6 = puVar5;
          }
          else {
            memmove((void *)((int)puVar5 + (4 - ((int)puVar5 - (int)in_ECX))),in_ECX,
                    (int)puVar5 - (int)in_ECX);
            *in_ECX = uVar1;
            puVar6 = puVar5;
          }
        }
      }
      return;
    }
    if (param_1 < 1) break;
    FUN_008fd030(in_EDX,param_2);
    param_1 = (param_1 >> 1) + (param_1 >> 2);
    if ((int)((int)local_10 - (int)in_ECX & 0xfffffffcU) <
        (int)((int)in_EDX - (int)local_c & 0xfffffffcU)) {
      FUN_008fcc90(param_1,param_2);
      local_14 = local_c;
      in_ECX = local_c;
    }
    else {
      FUN_008fcc90(param_1,param_2);
      local_24 = local_10;
      in_EDX = local_10;
    }
    uVar4 = (int)in_EDX - (int)in_ECX;
  }
  uVar7 = (int)in_EDX - (int)in_ECX;
  uVar4 = (int)uVar7 >> 2;
  puVar6 = (undefined4 *)((int)uVar7 >> 3);
  if (0 < (int)puVar6) {
    local_10 = (undefined4 *)(uVar4 - 1);
    puVar5 = (undefined4 *)((int)local_10 >> 1);
    do {
      uVar1 = in_ECX[(int)puVar6 + -1];
      puVar6 = (undefined4 *)((int)puVar6 + -1);
      puVar2 = puVar6;
      while ((int)puVar2 < (int)puVar5) {
        puVar8 = (undefined4 *)((int)puVar2 * 2 + 2);
        cVar3 = (*param_2)(in_ECX[(int)puVar8],in_ECX[(int)puVar2 * 2 + 1]);
        if (cVar3 != '\0') {
          puVar8 = (undefined4 *)((int)puVar2 * 2 + 1);
        }
        in_ECX[(int)puVar2] = in_ECX[(int)puVar8];
        puVar2 = puVar8;
      }
      if ((puVar2 == puVar5) && ((uVar4 & 1) == 0)) {
        in_ECX[(int)puVar2] = in_ECX[uVar4 - 1];
        puVar2 = local_10;
      }
      while ((int)puVar6 < (int)puVar2) {
        puVar8 = (undefined4 *)((int)puVar2 + -1 >> 1);
        cVar3 = (*param_2)(in_ECX[(int)puVar8],uVar1);
        if (cVar3 == '\0') break;
        in_ECX[(int)puVar2] = in_ECX[(int)puVar8];
        puVar2 = puVar8;
      }
      in_ECX[(int)puVar2] = uVar1;
    } while (0 < (int)puVar6);
  }
  if ((int)uVar4 < 2) {
    return;
  }
  do {
    local_10 = *(undefined4 **)((int)in_ECX + (uVar7 - 4));
    *(undefined4 *)((int)in_ECX + (uVar7 - 4)) = *in_ECX;
    FUN_008fd290((int)(uVar7 - 4) >> 2,&local_10,param_2);
    uVar7 = uVar7 - 4;
  } while (7 < (int)(uVar7 & 0xfffffffc));
  return;
}

