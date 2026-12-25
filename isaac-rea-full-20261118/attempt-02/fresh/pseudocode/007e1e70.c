/* Static decompiler output; not original source. Address 0x007e1e70 */

void FUN_007e1e70(uint param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *in_ECX;
  int iVar5;
  uint *puVar6;
  
  if ((((int)param_1 < 0) || ((int)(in_ECX[200] - in_ECX[199]) / 0x60 <= (int)param_1)) &&
     (FUN_00a112c0(0x10,"Music ID %d out of bounds.\n",param_1), (int)param_1 < 0)) {
    return;
  }
  if ((int)param_1 < (int)(in_ECX[200] - in_ECX[199]) / 0x60) {
    if (param_1 == in_ECX[0xc3]) {
      FUN_00a112c0(1,"Music::Crossfade: music already playing, only adjusting target volume.\n");
      if (*(char *)(DAT_00c7169c + 0x2a2e4) == '\0') {
        in_ECX[*in_ECX * 0x61 + 0x5f] = 0;
        return;
      }
      in_ECX[*in_ECX * 0x61 + 0x5f] = *(uint *)(DAT_00c7169c + 0x2a354);
      return;
    }
    iVar2 = param_1 * 0x60 + in_ECX[199];
    if (*(int *)(iVar2 + 0x44) == 0) {
      puVar3 = (undefined4 *)(iVar2 + 4);
      if (0xf < *(uint *)(iVar2 + 0x18)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      FUN_00a112c0(1,"[warn] no music for ID %d (%s).\n",param_1,puVar3);
      return;
    }
    in_ECX[*in_ECX * 0x61 + 0x5f] = 0;
    uVar4 = *in_ECX;
    if (((int *)in_ECX[uVar4 * 0x61 + 1] != (int *)0x0) &&
       (cVar1 = (**(code **)(*(int *)in_ECX[uVar4 * 0x61 + 1] + 0x28))(), cVar1 != '\0')) {
      *(undefined1 *)(in_ECX + uVar4 * 0x61 + 3) = 0;
      if ((int *)in_ECX[uVar4 * 0x61 + 1] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[uVar4 * 0x61 + 1] + 0x40))(0);
      }
    }
    iVar5 = 6;
    puVar6 = in_ECX + uVar4 * 0x61 + 0xe;
    do {
      if (((int *)*puVar6 != (int *)0x0) &&
         (cVar1 = (**(code **)(*(int *)*puVar6 + 0x28))(), cVar1 != '\0')) {
        *(undefined1 *)(puVar6 + 2) = 0;
        if ((int *)*puVar6 != (int *)0x0) {
          (**(code **)(*(int *)*puVar6 + 0x40))(0);
        }
      }
      puVar6 = puVar6 + 0xd;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    in_ECX[*in_ECX * 0x61 + 0x60] = param_2;
    uVar4 = *in_ECX + 1 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    *in_ECX = uVar4;
    iVar5 = DAT_00c7169c;
    in_ECX[0xc3] = param_1;
    in_ECX[0xc4] = 0;
    in_ECX[uVar4 * 0x61 + 0x5e] = 0;
    in_ECX[uVar4 * 0x61 + 0x5f] = *(uint *)(iVar5 + 0x2a354);
    FUN_007df710(iVar2);
    in_ECX[uVar4 * 0x61 + 0x60] = param_2;
    FUN_007df5b0();
  }
  return;
}

