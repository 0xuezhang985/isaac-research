/* Static decompiler output; not original source. Address 0x00a84a90 */

void FUN_00a84a90(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *in_ECX;
  char *in_EDX;
  char *_Dest;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b147ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a15a30(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a84970();
  local_8 = 0;
  pcVar2 = in_EDX;
  if (in_EDX == (char *)0x0) {
    _Dest = (char *)0x0;
  }
  else {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar2 = in_EDX;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    strncpy(_Dest,in_EDX,(size_t)(pcVar2 + (1 - (int)(in_EDX + 1))));
  }
  iVar3 = __RTDynamicCast(*in_ECX,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor
                          ,&KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  *(char **)(iVar3 + 0x20) = _Dest;
  ExceptionList = local_10;
  return;
}

