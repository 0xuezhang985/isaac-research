/* Static decompiler output; not original source. Address 0x00416040 */

int * FUN_00416040(int *param_1)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  
  pcVar6 = (char *)*param_1;
  if (*pcVar6 != '!') {
    if (*pcVar6 == '?') {
      pcVar5 = pcVar6 + 1;
      *param_1 = (int)pcVar5;
      cVar7 = *pcVar5;
      if ((((cVar7 == 'x') || (cVar7 == 'X')) && ((pcVar6[2] == 'm' || (pcVar6[2] == 'M')))) &&
         (((pcVar6[3] == 'l' || (pcVar6[3] == 'L')) && ((&DAT_00b1b060)[(byte)pcVar6[4]] != '\0'))))
      {
        pcVar5 = pcVar6 + 5;
        while( true ) {
          *param_1 = (int)pcVar5;
          if ((*pcVar5 == '?') && (pcVar5[1] == '>')) break;
          pcVar6 = "unexpected end of data";
          if (*pcVar5 != '\0') {
            pcVar6 = DAT_00c7de4c;
          }
          pcVar5 = pcVar5 + 1;
          DAT_00c7de4c = pcVar6;
        }
      }
      else {
        while ((cVar7 != '?' || (pcVar5[1] != '>'))) {
          pcVar6 = "unexpected end of data";
          if (cVar7 != '\0') {
            pcVar6 = DAT_00c7de4c;
          }
          pcVar5 = pcVar5 + 1;
          *param_1 = (int)pcVar5;
          cVar7 = *pcVar5;
          DAT_00c7de4c = pcVar6;
        }
      }
      *param_1 = (int)(pcVar5 + 2);
      return (int *)0x0;
    }
    piVar2 = (int *)FUN_00416510(0x30);
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[4] = 0;
    piVar2[5] = 1;
    piVar2[6] = 0;
    piVar2[8] = 0;
    pbVar4 = (byte *)*param_1;
    cVar7 = (&DAT_00b1ae60)[*pbVar4];
    pbVar3 = pbVar4;
    while (cVar7 != '\0') {
      pbVar1 = pbVar3 + 1;
      pbVar3 = pbVar3 + 1;
      cVar7 = (&DAT_00b1ae60)[*pbVar1];
    }
    *param_1 = (int)pbVar3;
    *piVar2 = (int)pbVar4;
    pcVar6 = "expected element name";
    if (pbVar3 != pbVar4) {
      pcVar6 = DAT_00c7de4c;
    }
    piVar2[2] = (int)pbVar3 - (int)pbVar4;
    pbVar4 = (byte *)*param_1;
    cVar7 = (&DAT_00b1b060)[*pbVar4];
    while (cVar7 != '\0') {
      pbVar3 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      cVar7 = (&DAT_00b1b060)[*pbVar3];
    }
    DAT_00c7de4c = pcVar6;
    *param_1 = (int)pbVar4;
    FUN_004165a0(param_1,piVar2);
    pcVar6 = (char *)*param_1;
    if (*pcVar6 == '>') {
      *param_1 = (int)(pcVar6 + 1);
      FUN_00416770(param_1,piVar2);
    }
    else if (*pcVar6 == '/') {
      *param_1 = (int)(pcVar6 + 1);
      pcVar5 = "expected >";
      if (pcVar6[1] == '>') {
        pcVar5 = DAT_00c7de4c;
      }
      DAT_00c7de4c = pcVar5;
      *param_1 = (int)(pcVar6 + 2);
    }
    else {
      DAT_00c7de4c = "expected >";
    }
    if (*piVar2 != 0) {
      *(undefined1 *)(*piVar2 + piVar2[2]) = 0;
      return piVar2;
    }
    DAT_00c71640 = 0;
    return piVar2;
  }
  cVar7 = pcVar6[1];
  pcVar5 = pcVar6 + 1;
  if (cVar7 == '-') {
    if (pcVar6[2] == '-') {
      pcVar6 = pcVar6 + 3;
      do {
        *param_1 = (int)pcVar6;
        if (*pcVar6 == '-') {
          pcVar5 = DAT_00c7de4c;
          if (pcVar6[1] == '-') {
            if (pcVar6[2] == '>') {
              *param_1 = (int)(pcVar6 + 3);
              return (int *)0x0;
            }
            goto LAB_004163d1;
          }
        }
        else {
LAB_004163d1:
          pcVar5 = "unexpected end of data";
          if (*pcVar6 != '\0') {
            pcVar5 = DAT_00c7de4c;
          }
        }
        pcVar6 = pcVar6 + 1;
        DAT_00c7de4c = pcVar5;
      } while( true );
    }
  }
  else if (cVar7 == 'D') {
    if ((((pcVar6[2] == 'O') && (pcVar6[3] == 'C')) && (pcVar6[4] == 'T')) &&
       (((pcVar6[5] == 'Y' && (pcVar6[6] == 'P')) &&
        ((pcVar6[7] == 'E' && ((&DAT_00b1b060)[(byte)pcVar6[8]] != '\0')))))) {
      pcVar6 = pcVar6 + 9;
      *param_1 = (int)pcVar6;
      cVar7 = *pcVar6;
      do {
        if (cVar7 == '>') {
          *param_1 = (int)(pcVar6 + 1);
          return (int *)0x0;
        }
        if (cVar7 == '\0') {
          DAT_00c7de4c = "unexpected end of data";
LAB_00416395:
          pcVar6 = pcVar6 + 1;
          *param_1 = (int)pcVar6;
        }
        else {
          if (cVar7 != '[') goto LAB_00416395;
          pcVar6 = pcVar6 + 1;
          iVar8 = 1;
          *param_1 = (int)pcVar6;
          do {
            cVar7 = *pcVar6;
            if (cVar7 == '\0') {
              DAT_00c7de4c = "unexpected end of data";
            }
            else if (cVar7 == '[') {
              iVar8 = iVar8 + 1;
            }
            else if (cVar7 == ']') {
              iVar8 = iVar8 + -1;
            }
            pcVar6 = pcVar6 + 1;
            *param_1 = (int)pcVar6;
          } while (0 < iVar8);
        }
        cVar7 = *pcVar6;
      } while( true );
    }
  }
  else if (((cVar7 == '[') && (pcVar6[2] == 'C')) &&
          ((pcVar6[3] == 'D' &&
           ((((pcVar6[4] == 'A' && (pcVar6[5] == 'T')) && (pcVar6[6] == 'A')) && (pcVar6[7] == '['))
           )))) {
    pcVar6 = pcVar6 + 8;
    *param_1 = (int)pcVar6;
    pcVar5 = pcVar6;
    do {
      if (*pcVar5 == ']') {
        pcVar9 = DAT_00c7de4c;
        if (pcVar5[1] == ']') {
          if (pcVar5[2] == '>') {
            piVar2 = (int *)FUN_00416510(0x30);
            piVar2[1] = 0;
            *piVar2 = 0;
            piVar2[4] = 0;
            piVar2[5] = 3;
            piVar2[6] = 0;
            piVar2[8] = 0;
            iVar8 = *param_1;
            piVar2[1] = (int)pcVar6;
            piVar2[3] = iVar8 - (int)pcVar6;
            *(undefined1 *)*param_1 = 0;
            *param_1 = *param_1 + 3;
            return piVar2;
          }
          goto LAB_00416286;
        }
      }
      else {
LAB_00416286:
        pcVar9 = "unexpected end of data";
        if (*pcVar5 != '\0') {
          pcVar9 = DAT_00c7de4c;
        }
      }
      pcVar5 = pcVar5 + 1;
      *param_1 = (int)pcVar5;
      DAT_00c7de4c = pcVar9;
    } while( true );
  }
  *param_1 = (int)pcVar5;
  cVar7 = *pcVar5;
  while (cVar7 != '>') {
    pcVar6 = "unexpected end of data";
    if (cVar7 != '\0') {
      pcVar6 = DAT_00c7de4c;
    }
    pcVar5 = pcVar5 + 1;
    *param_1 = (int)pcVar5;
    DAT_00c7de4c = pcVar6;
    cVar7 = *pcVar5;
  }
  *param_1 = (int)(pcVar5 + 1);
  return (int *)0x0;
}

