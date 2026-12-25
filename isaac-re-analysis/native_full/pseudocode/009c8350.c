/* Static decompiler output; not original source. Address 0x009c8350 */

void FUN_009c8350(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *_Filename;
  int in_ECX;
  
  iVar1 = DAT_00c7169c;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if ((*piVar3 == 0) || (*(char *)(iVar1 + 0x2a3a4) == '\0')) {
    if (*(int *)(in_ECX + 0x1fdbc) == 0) {
      FUN_00a112c0(1,"[warn] GameState::Delete: no filename specified.\n");
    }
    _Filename = (char *)(in_ECX + 0x1fdac);
    if (0xf < *(uint *)(in_ECX + 0x1fdc0)) {
      _Filename = *(char **)_Filename;
    }
    remove(_Filename);
  }
  else {
    piVar3 = (int *)(in_ECX + 0x1fdf4);
    if (0xf < *(uint *)(in_ECX + 0x1fe08)) {
      piVar3 = (int *)*piVar3;
    }
    piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if (*piVar4 != 0) {
      puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      cVar2 = (**(code **)(*(int *)*puVar5 + 0x34))(piVar3);
      if (cVar2 != '\0') {
        puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
        (**(code **)(*(int *)*puVar5 + 0x18))(piVar3);
        FUN_009c79a0();
        return;
      }
    }
  }
  FUN_009c79a0();
  return;
}

