/* Static decompiler output; not original source. Address 0x007095c0 */

void FUN_007095c0(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_8;
  
  iVar1 = in_ECX[1];
  iVar5 = *in_ECX;
  uVar3 = (param_2 - param_1) / 0x78;
  uVar4 = (iVar1 - iVar5) / 0x78;
  if (uVar3 <= uVar4) {
    FUN_00709a30(iVar5);
    iVar1 = in_ECX[1];
    iVar5 = iVar5 + uVar3 * 0x78;
    for (iVar6 = iVar5; iVar6 != iVar1; iVar6 = iVar6 + 0x78) {
      FUN_004d6ee0();
    }
    in_ECX[1] = iVar5;
    return;
  }
  local_8 = (in_ECX[2] - iVar5) / 0x78;
  if (local_8 < uVar3) {
    if (uVar3 < 0x2222223) {
      if (0x2222222 - (local_8 >> 1) < local_8) {
        local_8 = 0x2222222;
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
            FUN_004d6ee0();
            iVar5 = iVar5 + 0x78;
          } while (iVar5 != iVar1);
          iVar5 = *in_ECX;
        }
        FUN_004d7450(iVar5,(in_ECX[2] - iVar5) / 0x78);
        *in_ECX = 0;
        in_ECX[1] = 0;
        in_ECX[2] = 0;
      }
      if (local_8 < 0x2222223) {
        iVar5 = FUN_0040cf00();
        uVar4 = 0;
        *in_ECX = iVar5;
        in_ECX[1] = iVar5;
        in_ECX[2] = local_8 * 0x78 + iVar5;
        goto LAB_007096e6;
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
LAB_007096e6:
  FUN_00709a30(iVar5);
  iVar5 = FUN_004d76f0(param_1 + uVar4 * 0x78,param_2,in_ECX[1]);
  in_ECX[1] = iVar5;
  return;
}

