/* Static decompiler output; not original source. Address 0x00416920 */

byte * FUN_00416920(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  undefined4 *in_ECX;
  byte *pbVar4;
  byte *local_8;
  
  pbVar4 = (byte *)*in_ECX;
  cVar2 = (&DAT_00b1a960)[*pbVar4];
  while (cVar2 != '\0') {
    pbVar1 = pbVar4 + 1;
    pbVar4 = pbVar4 + 1;
    cVar2 = (&DAT_00b1a960)[*pbVar1];
  }
  *in_ECX = pbVar4;
  bVar3 = *pbVar4;
  cVar2 = (&DAT_00b1ac60)[bVar3];
  local_8 = pbVar4;
  do {
    if (cVar2 == '\0') {
      *in_ECX = pbVar4;
      return local_8;
    }
    if (bVar3 != 0x26) {
switchD_00416987_caseD_24:
      bVar3 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      *local_8 = bVar3;
      goto LAB_00416adc;
    }
    switch(pbVar4[1]) {
    case 0x23:
      pbVar1 = pbVar4 + 2;
      if (*pbVar1 == 0x78) {
        pbVar1 = pbVar4 + 3;
        pbVar4 = pbVar4 + 3;
        cVar2 = (&DAT_00b1ad60)[*pbVar1];
        while (cVar2 != -1) {
          pbVar4 = pbVar4 + 1;
          cVar2 = (&DAT_00b1ad60)[*pbVar4];
        }
      }
      else {
        pbVar4 = pbVar4 + 2;
        cVar2 = (&DAT_00b1ad60)[*pbVar1];
        while (cVar2 != -1) {
          pbVar4 = pbVar4 + 1;
          cVar2 = (&DAT_00b1ad60)[*pbVar4];
        }
      }
      FUN_00416dc0();
      if (*pbVar4 == 0x3b) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        DAT_00c7de4c = "expected ;";
      }
      goto LAB_00416adf;
    default:
      goto switchD_00416987_caseD_24;
    case 0x61:
      if (pbVar4[2] == 0x6d) {
        if ((pbVar4[3] != 0x70) || (pbVar4[4] != 0x3b)) goto switchD_00416987_caseD_24;
        *local_8 = 0x26;
        pbVar4 = pbVar4 + 5;
      }
      else {
        if ((((pbVar4[2] != 0x70) || (pbVar4[3] != 0x6f)) || (pbVar4[4] != 0x73)) ||
           (pbVar4[5] != 0x3b)) goto switchD_00416987_caseD_24;
        *local_8 = 0x27;
        pbVar4 = pbVar4 + 6;
      }
      break;
    case 0x67:
      if ((pbVar4[2] != 0x74) || (pbVar4[3] != 0x3b)) goto switchD_00416987_caseD_24;
      *local_8 = 0x3e;
      pbVar4 = pbVar4 + 4;
      break;
    case 0x6c:
      if ((pbVar4[2] != 0x74) || (pbVar4[3] != 0x3b)) goto switchD_00416987_caseD_24;
      *local_8 = 0x3c;
      pbVar4 = pbVar4 + 4;
      break;
    case 0x71:
      if ((((pbVar4[2] != 0x75) || (pbVar4[3] != 0x6f)) || (pbVar4[4] != 0x74)) ||
         (pbVar4[5] != 0x3b)) goto switchD_00416987_caseD_24;
      *local_8 = 0x22;
      pbVar4 = pbVar4 + 6;
    }
LAB_00416adc:
    local_8 = local_8 + 1;
LAB_00416adf:
    bVar3 = *pbVar4;
    cVar2 = (&DAT_00b1ac60)[bVar3];
  } while( true );
}

