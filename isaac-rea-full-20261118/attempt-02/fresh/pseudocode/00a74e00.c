/* Static decompiler output; not original source. Address 0x00a74e00 */

char * FUN_00a74e00(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *in_ECX;
  
  pcVar3 = strchr(in_ECX,0x2f);
  pcVar1 = in_ECX;
  while (pcVar2 = pcVar3, pcVar2 != (char *)0x0) {
    pcVar3 = strchr(pcVar2 + 1,0x2f);
    pcVar1 = pcVar2;
  }
  pcVar3 = strchr(in_ECX,0x5c);
  while (pcVar2 = pcVar3, pcVar2 != (char *)0x0) {
    pcVar3 = strchr(pcVar2 + 1,0x5c);
    in_ECX = pcVar2;
  }
  if (pcVar1 != in_ECX) {
    if (pcVar1 <= in_ECX) {
      pcVar1 = in_ECX;
    }
    return pcVar1 + 1;
  }
  return pcVar1;
}

