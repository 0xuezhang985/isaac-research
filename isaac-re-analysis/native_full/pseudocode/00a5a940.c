/* Static decompiler output; not original source. Address 0x00a5a940 */

byte FUN_00a5a940(void)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  char *in_ECX;
  char cVar4;
  char *in_EDX;
  char *pcVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  
  if ((in_ECX == (char *)0x0) || (*in_ECX == '\0')) {
    bVar3 = 1;
  }
  else {
    if ((in_EDX != (char *)0x0) && (*in_EDX != '\0')) {
      do {
        if ((*in_ECX != '\\') && (*in_ECX != '/')) break;
        in_ECX = in_ECX + 1;
      } while (in_ECX != (char *)0x0);
      do {
        if ((*in_EDX != '\\') && (pcVar5 = in_ECX, *in_EDX != '/')) break;
        in_EDX = in_EDX + 1;
        pcVar5 = in_ECX;
      } while (in_EDX != (char *)0x0);
      do {
        pcVar8 = pcVar5;
        pcVar2 = in_EDX;
        pcVar5 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      do {
        pcVar5 = pcVar2;
        pcVar2 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      if (pcVar8 != (char *)0x0) {
        while (in_ECX < pcVar8) {
          if (((*pcVar8 != '\\') && (*pcVar8 != '/')) ||
             (pcVar8 = pcVar8 + -1, pcVar8 == (char *)0x0)) break;
        }
      }
      for (; ((pcVar5 != (char *)0x0 && (in_EDX < pcVar5)) &&
             ((*pcVar5 == '\\' || (*pcVar5 == '/')))); pcVar5 = pcVar5 + -1) {
      }
      if ((int)pcVar8 - (int)in_ECX != (int)pcVar5 - (int)in_EDX) {
        return 0;
      }
      if (in_ECX <= pcVar8) {
        iVar7 = (int)in_EDX - (int)in_ECX;
        do {
          cVar1 = *in_ECX;
          cVar6 = in_ECX[iVar7];
          cVar4 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar4 = cVar1;
          }
          if (cVar4 == '\\') {
            cVar4 = '/';
          }
          if ((byte)(cVar6 + 0xbfU) < 0x1a) {
            cVar6 = cVar6 + ' ';
          }
          if (cVar6 == '\\') {
            cVar6 = '/';
          }
          if (cVar4 != cVar6) {
            return 0;
          }
          in_ECX = in_ECX + 1;
        } while (in_ECX <= pcVar8);
      }
      return 1;
    }
    bVar3 = 0;
  }
  if ((in_EDX != (char *)0x0) && (*in_EDX != '\0')) {
    return bVar3 ^ 1;
  }
  return bVar3;
}

