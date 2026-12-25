/* Static decompiler output; not original source. Address 0x00aaac60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aaac60(void)

{
  char cVar1;
  undefined4 *in_ECX;
  char *pcVar2;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  memset(local_48,0,0x40);
  FUN_00420a80(local_48,&DAT_00b1bb84);
  pcVar2 = local_48;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(local_48,(int)pcVar2 - (int)(local_48 + 1));
  return;
}

