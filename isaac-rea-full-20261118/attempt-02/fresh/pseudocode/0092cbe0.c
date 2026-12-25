/* Static decompiler output; not original source. Address 0x0092cbe0 */

void FUN_0092cbe0(int param_1,code *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  uVar5 = (int)in_EDX - (int)in_ECX;
  local_8 = in_EDX;
  local_18 = in_ECX;
  puVar7 = local_c;
  while( true ) {
    if ((int)(uVar5 & 0xfffffffc) < 0x81) {
      if ((in_ECX != in_EDX) && (puVar7 = in_ECX + 1, puVar7 != local_8)) {
        do {
          uVar1 = *puVar7;
          local_14 = puVar7;
          local_10 = puVar7;
          local_c = (undefined4 *)uVar1;
          cVar4 = (*param_2)(uVar1,*in_ECX);
          if (cVar4 == '\0') {
            cVar4 = (*param_2)(local_c,puVar7[-1]);
            puVar3 = local_c;
            puVar6 = puVar7;
            puVar2 = local_10;
            while (cVar4 != '\0') {
              puVar8 = puVar6 + -1;
              *puVar2 = *puVar8;
              cVar4 = (*param_2)(puVar3,puVar6[-2]);
              puVar6 = puVar8;
              puVar7 = local_14;
              in_ECX = local_18;
              puVar2 = puVar8;
            }
            *puVar2 = local_c;
          }
          else {
            memmove((void *)((int)puVar7 + (4 - ((int)puVar7 - (int)in_ECX))),in_ECX,
                    (int)puVar7 - (int)in_ECX);
            *in_ECX = uVar1;
          }
          puVar7 = puVar7 + 1;
        } while (puVar7 != local_8);
      }
      return;
    }
    if (param_1 < 1) break;
    local_c = puVar7;
    FUN_008fd030(in_EDX,param_2);
    param_1 = (param_1 >> 1) + (param_1 >> 2);
    if ((int)((int)local_20 - (int)in_ECX & 0xfffffffcU) <
        (int)((int)in_EDX - (int)local_1c & 0xfffffffcU)) {
      FUN_0092cbe0(param_1,param_2);
      local_18 = local_1c;
      in_ECX = local_1c;
    }
    else {
      FUN_0092cbe0(param_1,param_2);
      local_8 = local_20;
      in_EDX = local_20;
    }
    uVar5 = (int)in_EDX - (int)in_ECX;
    puVar7 = local_c;
  }
  local_8 = (undefined4 *)((int)in_EDX - (int)in_ECX);
  local_18 = (undefined4 *)((int)local_8 >> 2);
  local_c = (undefined4 *)((int)local_8 >> 3);
  if (0 < (int)local_c) {
    local_1c = (undefined4 *)((int)local_18 - 1);
    local_14 = (undefined4 *)((int)local_1c >> 1);
    do {
      local_10 = (undefined4 *)in_ECX[(int)local_c + -1];
      puVar6 = (undefined4 *)((int)local_c + -1);
      puVar7 = puVar6;
      local_c = puVar6;
      if ((int)puVar6 < (int)local_14) {
        do {
          puVar7 = (undefined4 *)((int)puVar6 * 2 + 2);
          cVar4 = (*param_2)(in_ECX[(int)puVar7],in_ECX[(int)puVar6 * 2 + 1]);
          if (cVar4 != '\0') {
            puVar7 = (undefined4 *)((int)puVar6 * 2 + 1);
          }
          in_ECX[(int)puVar6] = in_ECX[(int)puVar7];
          puVar6 = puVar7;
        } while ((int)puVar7 < (int)local_14);
      }
      if ((puVar7 == local_14) && (((uint)local_18 & 1) == 0)) {
        in_ECX[(int)puVar7] = in_ECX[(int)local_18 - 1];
        puVar7 = local_1c;
      }
      if ((int)local_c < (int)puVar7) {
        do {
          puVar6 = (undefined4 *)((int)puVar7 + -1 >> 1);
          cVar4 = (*param_2)(in_ECX[(int)puVar6],local_10);
          if (cVar4 == '\0') break;
          in_ECX[(int)puVar7] = in_ECX[(int)puVar6];
          puVar7 = puVar6;
        } while ((int)local_c < (int)puVar6);
      }
      in_ECX[(int)puVar7] = local_10;
      puVar7 = local_c;
    } while (0 < (int)local_c);
  }
  local_c = puVar7;
  puVar7 = local_8;
  if ((int)local_18 < 2) {
    return;
  }
  do {
    local_1c = *(undefined4 **)((int)in_ECX + ((int)puVar7 - 4U));
    *(undefined4 *)((int)in_ECX + ((int)puVar7 - 4U)) = *in_ECX;
    FUN_008fd290((int)((int)puVar7 - 4U) >> 2,&local_1c,param_2);
    puVar7 = (undefined4 *)((int)puVar7 - 4);
  } while (7 < (int)((uint)puVar7 & 0xfffffffc));
  return;
}

