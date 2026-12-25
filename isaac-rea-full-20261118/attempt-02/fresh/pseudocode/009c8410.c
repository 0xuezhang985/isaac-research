/* Static decompiler output; not original source. Address 0x009c8410 */

void FUN_009c8410(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *_Filename;
  int in_ECX;
  undefined4 *puVar5;
  
  iVar1 = DAT_00c7169c;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if ((*piVar3 == 0) || (*(char *)(iVar1 + 0x2a3a4) == '\0')) {
    if (*(int *)(in_ECX + 0x1fdbc) == 0) {
      FUN_00a112c0(1,"[warn] GameState::DeleteRerun: no filename specified.\n");
    }
    _Filename = (char *)(in_ECX + 0x1fdc4);
    if (0xf < *(uint *)(in_ECX + 0x1fdd8)) {
      _Filename = *(char **)_Filename;
    }
    remove(_Filename);
  }
  else {
    puVar5 = (undefined4 *)(in_ECX + 0x1fe0c);
    if (0xf < *(uint *)(in_ECX + 0x1fe20)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      cVar2 = (**(code **)(*(int *)*puVar4 + 0x34))(puVar5);
      if (cVar2 != '\0') {
        puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
        (**(code **)(*(int *)*puVar4 + 0x18))(puVar5);
        return;
      }
    }
  }
  return;
}

