/* Static decompiler output; not original source. Address 0x00959e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00959e70(int param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char *pcVar3;
  char local_410 [1028];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_009262b0(1);
  if (param_1 != 0) {
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar2 == 0) || (*(char *)(in_ECX + 0x2a3a4) == '\0')) {
      FUN_00a112c0(1,"Loading PersistentData %d from local folder!\n",param_1);
      FUN_0041e420(local_410,0x400,"%spersistentgamedata%d.dat",&DAT_00c72a28,param_1);
      cVar1 = FUN_00926a50(local_410);
    }
    else {
      FUN_00a112c0(1,"Loading PersistentData %d from SteamCloud!\n",param_1);
      FUN_0041e420(local_410,0x400,"rep+persistentgamedata%d.dat",param_1);
      pcVar3 = local_410;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(local_410,(int)pcVar3 - (int)(local_410 + 1));
      cVar1 = FUN_00926cf0();
    }
    if (cVar1 == '\0') {
      FUN_009c79a0();
      FUN_00a112c0(1,"Cannot load GameState if PersistentData is missing!\n");
    }
    else {
      *(undefined1 *)(DAT_00c7169c + 0x2a38c) = 0;
      FUN_00959fa0(param_1);
    }
  }
  *(int *)(in_ECX + 0x10) = param_1;
  return;
}

