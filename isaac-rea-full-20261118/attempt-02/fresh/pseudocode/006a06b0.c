/* Static decompiler output; not original source. Address 0x006a06b0 */

void FUN_006a06b0(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  uint local_8;
  
  uVar3 = (param_2 - param_1) / 0x24;
  iVar1 = in_ECX[1];
  iVar5 = *in_ECX;
  uVar4 = (iVar1 - iVar5) / 0x24;
  if (uVar3 <= uVar4) {
    FUN_006a13b0(iVar5);
    iVar1 = in_ECX[1];
    iVar5 = iVar5 + uVar3 * 0x24;
    for (iVar6 = iVar5; iVar6 != iVar1; iVar6 = iVar6 + 0x24) {
      FUN_0040d040();
    }
    in_ECX[1] = iVar5;
    return;
  }
  local_8 = (in_ECX[2] - iVar5) / 0x24;
  if (local_8 < uVar3) {
    if (uVar3 < 0x71c71c8) {
      if (0x71c71c7 - (local_8 >> 1) < local_8) {
        local_8 = 0x71c71c7;
      }
      else {
        local_8 = (local_8 >> 1) + local_8;
        if (local_8 < uVar3) {
          local_8 = uVar3;
        }
      }
      if (iVar5 != 0) {
        if (iVar5 != iVar1) {
          do {
            FUN_0040d040();
            iVar5 = iVar5 + 0x24;
          } while (iVar5 != iVar1);
          iVar5 = *in_ECX;
        }
        deallocate(iVar5,(in_ECX[2] - iVar5) / 0x24);
        *in_ECX = 0;
        in_ECX[1] = 0;
        in_ECX[2] = 0;
      }
      if (local_8 < 0x71c71c8) {
        iVar5 = FUN_0040cf00();
        *in_ECX = iVar5;
        in_ECX[1] = iVar5;
        in_ECX[2] = local_8 * 0x24 + iVar5;
        uVar4 = 0;
        goto LAB_006a07c8;
      }
    }
    else {
      FUN_00415bc0();
    }
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_006a07c8:
  FUN_006a13b0(iVar5);
  iVar5 = FUN_006a0bb0(param_1 + uVar4 * 0x24,param_2,in_ECX[1]);
  in_ECX[1] = iVar5;
  return;
}

