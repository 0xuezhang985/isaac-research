/* Static decompiler output; not original source. Address 0x00acac20 */

void FUN_00acac20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  iVar5 = in_ECX[0x30];
  if (*(char *)(in_ECX[100] + 9) == '\0') {
    if (iVar5 == 8) goto LAB_00acac6c;
  }
  else if ((iVar5 < 9) && (1 < iVar5)) goto LAB_00acac6c;
  *(undefined4 *)(*in_ECX + 0x14) = 0x10;
  *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
  (**(code **)*in_ECX)();
LAB_00acac6c:
  local_10 = (undefined4 *)(**(code **)in_ECX[1])();
  memset(local_10 + 1,0,0x54);
  in_ECX[0x65] = (int)local_10;
  *local_10 = FUN_00aca730;
  iVar5 = in_ECX[0x46];
  if (*(char *)(in_ECX[0x6c] + 0x10) == '\0') {
    iVar2 = in_ECX[9];
  }
  else {
    if (iVar5 < 2) {
      *(undefined4 *)(*in_ECX + 0x14) = 0x30;
      (**(code **)*in_ECX)();
      iVar5 = in_ECX[0x46];
    }
    iVar1 = in_ECX[0x65];
    iVar2 = (**(code **)in_ECX[1])();
    local_c = 0;
    *(int *)(iVar1 + 0x40) = iVar2;
    *(int *)(iVar1 + 0x44) = iVar2 + in_ECX[9] * 4;
    iVar2 = in_ECX[9];
    if (0 < iVar2) {
      piVar6 = (int *)(in_ECX[0x31] + 0xc);
      do {
        iVar3 = (piVar6[6] * *piVar6) / in_ECX[0x46];
        iVar2 = (**(code **)in_ECX[1])();
        piVar6 = piVar6 + 0x16;
        iVar2 = iVar2 + iVar3 * 4;
        *(int *)(*(int *)(iVar1 + 0x40) + local_c * 4) = iVar2;
        *(int *)(*(int *)(iVar1 + 0x44) + local_c * 4) = (iVar5 * 4 + 0x10) * iVar3 + iVar2;
        local_c = local_c + 1;
        iVar2 = in_ECX[9];
      } while (local_c < iVar2);
    }
  }
  local_8 = 0;
  if (0 < iVar2) {
    local_10 = local_10 + 4;
    do {
      uVar4 = (**(code **)(in_ECX[1] + 8))();
      *local_10 = uVar4;
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    } while (local_8 < in_ECX[9]);
  }
  return;
}

