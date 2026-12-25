/* Static decompiler output; not original source. Address 0x0091bd10 */

byte * FUN_0091bd10(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *in_ECX;
  byte *in_EDX;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  code *pcVar11;
  
  pcVar11 = tolower_exref;
  if (*in_EDX != 0) {
    iVar3 = tolower((uint)*in_EDX);
    pbVar7 = in_EDX + 1;
    do {
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    pbVar9 = in_ECX;
    do {
      do {
        in_ECX = pbVar9;
        pbVar9 = in_ECX + 1;
        if (*in_ECX == 0) {
          return (byte *)0x0;
        }
        cVar2 = (*pcVar11)(*in_ECX);
      } while (cVar2 != (char)iVar3);
      iVar4 = (int)pbVar7 - (int)(in_EDX + 2);
      pbVar8 = in_EDX + 1;
      pbVar10 = pbVar9;
      if ((int)pbVar7 - (int)(in_EDX + 2) == 0) {
        return in_ECX;
      }
      while( true ) {
        iVar4 = iVar4 + -1;
        iVar5 = (*pcVar11)((int)(char)*pbVar8);
        iVar6 = tolower((int)(char)*pbVar10);
        pcVar11 = tolower_exref;
        if ((((iVar6 != iVar5) || (iVar4 == 0)) || (*pbVar10 == 0)) || (*pbVar8 == 0)) break;
        pbVar10 = pbVar10 + 1;
        pbVar8 = pbVar8 + 1;
      }
      iVar4 = tolower((uint)*pbVar8);
      iVar5 = tolower((uint)*pbVar10);
    } while (iVar5 != iVar4);
  }
  return in_ECX;
}

