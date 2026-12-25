/* Static decompiler output; not original source. Address 0x009b94e0 */

void FUN_009b94e0(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  if (*(char *)(in_ECX + 0x5c) != '\0') {
    if (param_1 == -1) {
      FUN_00a112c0(8,
                   "PlayerManager::AssignPlayerColor() cannot assign a color without a valid controller ID (ID = %d) \n"
                   ,0xffffffff);
      return;
    }
    piVar1 = (int *)(in_ECX + 0x60);
    iVar3 = 0;
    piVar2 = piVar1;
    do {
      if (*piVar2 == param_1) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 4);
    iVar3 = 0;
    while (*piVar1 != -1) {
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
      if (3 < iVar3) {
        FUN_00a112c0(0x10,
                     "PlayerManager::AssignPlayerColor() failed to assign color for player, no colors are available! \n"
                    );
        return;
      }
    }
    FUN_00a112c0(1,"Assigning Player Color (%d) to Controller(%d) \n",iVar3,param_1);
    *(int *)(in_ECX + 0x60 + iVar3 * 4) = param_1;
  }
  return;
}

