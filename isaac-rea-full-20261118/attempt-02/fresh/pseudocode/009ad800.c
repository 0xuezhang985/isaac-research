/* Static decompiler output; not original source. Address 0x009ad800 */

void FUN_009ad800(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  uint local_8;
  
  uVar3 = (param_2 - param_1) / 0x44;
  iVar1 = in_ECX[1];
  iVar4 = *in_ECX;
  if (uVar3 <= (uint)((iVar1 - iVar4) / 0x44)) {
    FUN_009ada70(iVar4);
    iVar1 = in_ECX[1];
    iVar4 = iVar4 + uVar3 * 0x44;
    for (iVar5 = iVar4; iVar5 != iVar1; iVar5 = iVar5 + 0x44) {
      FUN_0040d040();
    }
    in_ECX[1] = iVar4;
    return;
  }
  local_8 = (in_ECX[2] - iVar4) / 0x44;
  if (local_8 < uVar3) {
    if (uVar3 < 0x3c3c3c4) {
      if (0x3c3c3c3 - (local_8 >> 1) < local_8) {
        local_8 = 0x3c3c3c3;
      }
      else {
        local_8 = (local_8 >> 1) + local_8;
        if (local_8 < uVar3) {
          local_8 = uVar3;
        }
      }
      if (iVar4 != 0) {
        if (iVar4 != iVar1) {
          do {
            FUN_0040d040();
            iVar4 = iVar4 + 0x44;
          } while (iVar4 != iVar1);
          iVar4 = *in_ECX;
        }
        FUN_009ad530(iVar4,(in_ECX[2] - iVar4) / 0x44);
        *in_ECX = 0;
        in_ECX[1] = 0;
        in_ECX[2] = 0;
      }
      if (local_8 < 0x3c3c3c4) {
        iVar4 = FUN_0040cf00();
        *in_ECX = iVar4;
        in_ECX[1] = iVar4;
        in_ECX[2] = local_8 * 0x44 + iVar4;
        goto LAB_009ad91a;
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
LAB_009ad91a:
  FUN_009ada70(iVar4);
  iVar4 = FUN_009ad9a0(in_ECX[1]);
  in_ECX[1] = iVar4;
  return;
}

