/* Static decompiler output; not original source. Address 0x00a56060 */

void FUN_00a56060(void)

{
  short sVar1;
  short *in_ECX;
  uint uVar2;
  undefined1 *puVar3;
  short sVar4;
  int in_EDX;
  undefined1 *puVar5;
  short *psVar6;
  short *psVar7;
  undefined1 local_2c [4];
  short *local_28;
  undefined2 local_24;
  short *local_20;
  int local_1c;
  short *local_18;
  short *local_14;
  short *local_10;
  short *local_c;
  int local_8;
  
  local_1c = 0;
  sVar4 = *in_ECX;
  psVar6 = in_ECX;
  while (local_20 = in_ECX, local_8 = in_EDX, sVar4 != 0) {
    psVar6 = psVar6 + 1;
    local_1c = local_1c + 1;
    sVar4 = *psVar6;
  }
  do {
    sVar4 = *in_ECX;
    sVar1 = sVar4;
    local_10 = in_ECX;
    while (local_28 = in_ECX, local_c = in_ECX, sVar1 != 0) {
      psVar6 = in_ECX;
      if (sVar1 == 10) goto LAB_00a560f0;
      psVar6 = local_10 + 1;
      local_10 = local_10 + 1;
      sVar1 = *psVar6;
    }
    local_10 = (short *)0x0;
    psVar7 = in_ECX;
    while (psVar6 = psVar7, sVar4 != 0) {
LAB_00a560f0:
      uVar2 = 0;
      while (sVar4 == (char)(&DAT_00b65584)[uVar2]) {
        uVar2 = uVar2 + 1;
        if (1 < uVar2) {
          uVar2 = (uint)(local_10 != (short *)0x0);
          psVar7 = local_10;
          if ((psVar6 == (short *)0x0) || (local_10 <= psVar6)) goto LAB_00a5614b;
          uVar2 = 2;
          puVar5 = *(undefined1 **)(local_8 + 8);
          puVar3 = *(undefined1 **)(local_8 + 4);
          goto LAB_00a56158;
        }
      }
      psVar7 = psVar6 + 1;
      sVar4 = psVar6[1];
    }
    psVar7 = local_10;
    if (local_10 == (short *)0x0) {
      psVar7 = (short *)0x0;
    }
    uVar2 = (uint)(local_10 != (short *)0x0);
LAB_00a5614b:
    psVar6 = psVar7;
    puVar5 = *(undefined1 **)(local_8 + 8);
    puVar3 = *(undefined1 **)(local_8 + 4);
    if (psVar6 == (short *)0x0) {
      local_2c[0] = 0;
      local_24 = (undefined2)((local_1c * 2 - (int)in_ECX) + (int)local_20 >> 1);
      if (puVar3 == puVar5) {
        local_18 = local_10;
        local_14 = local_10;
        FUN_00a561f0(puVar3,local_2c);
        return;
      }
      *(short **)(puVar3 + 4) = in_ECX;
      *puVar3 = 0;
      *(undefined2 *)(puVar3 + 8) = local_24;
      *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + 0xc;
      return;
    }
LAB_00a56158:
    local_2c[0] = 0;
    local_24 = (undefined2)((int)psVar6 - (int)in_ECX >> 1);
    if (puVar3 == puVar5) {
      local_18 = local_10;
      local_14 = local_10;
      FUN_00a561f0(puVar3,local_2c);
      in_ECX = psVar6 + uVar2;
    }
    else {
      *(short **)(puVar3 + 4) = in_ECX;
      in_ECX = psVar6 + uVar2;
      *puVar3 = 0;
      *(undefined2 *)(puVar3 + 8) = local_24;
      *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + 0xc;
    }
  } while( true );
}

