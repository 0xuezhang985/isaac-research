/* Static decompiler output; not original source. Address 0x009a64f0 */

uint FUN_009a64f0(int param_1)

{
  uint uVar1;
  int *in_ECX;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_00a112c0(8,"HUD::GetPlayerHudIndex() recieved NULL player entity! \n");
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1e68);
    if (((iVar2 == 0) || (*(int *)(iVar2 + 0x161c) == -1)) ||
       (*(int *)(param_1 + 0x161c) <= *(int *)(iVar2 + 0x161c))) {
      iVar2 = param_1;
    }
    uVar1 = 0;
    while (*in_ECX != iVar2) {
      uVar1 = uVar1 + 1;
      in_ECX = in_ECX + 0x1b7;
      if (3 < uVar1) {
        FUN_00a112c0(4,
                     "HUD::GetPlayerHudIndex() could not for a Player HUD for the giveiten player entity \n"
                    );
        return 0xffffffff;
      }
    }
  }
  return uVar1;
}

