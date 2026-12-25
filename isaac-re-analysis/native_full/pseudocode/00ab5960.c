/* Static decompiler output; not original source. Address 0x00ab5960 */

void FUN_00ab5960(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  int local_8;
  
  if (in_ECX[5] != 0xca) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x15;
    *(int *)(*in_ECX + 0x18) = in_ECX[5];
    (**(code **)*in_ECX)();
  }
  FUN_00ab5560();
  if (*(char *)(in_ECX[100] + 9) == '\0') {
    iVar2 = in_ECX[9];
    iVar3 = in_ECX[0x31];
    local_8 = 0;
    if (0 < iVar2) {
      piVar4 = (int *)(iVar3 + 0xc);
      do {
        iVar2 = in_ECX[0x46];
        iVar3 = iVar2;
        if (iVar2 < 8) {
          do {
            if (((in_ECX[0x44] * iVar2) % (piVar4[-1] * iVar3 * 2) != 0) ||
               ((in_ECX[0x45] * iVar2) % (*piVar4 * iVar3 * 2) != 0)) break;
            iVar3 = iVar3 * 2;
          } while (iVar3 < 8);
        }
        piVar4[7] = iVar3;
        local_8 = local_8 + 1;
        piVar4[6] = iVar3;
        piVar4 = piVar4 + 0x16;
        iVar2 = in_ECX[9];
      } while (local_8 < iVar2);
      iVar3 = in_ECX[0x31];
    }
    local_8 = 0;
    if (0 < iVar2) {
      piVar4 = (int *)(iVar3 + 8);
      do {
        piVar4[9] = (*piVar4 * piVar4[7] * in_ECX[7] + -1 + in_ECX[0x44] * 8) / (in_ECX[0x44] * 8);
        piVar4[10] = (piVar4[1] * piVar4[7] * in_ECX[8] + -1 + in_ECX[0x45] * 8) /
                     (in_ECX[0x45] * 8);
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 0x16;
      } while (local_8 < in_ECX[9]);
    }
  }
  else {
    in_ECX[0x17] = in_ECX[7];
    in_ECX[0x18] = in_ECX[8];
  }
  switch(in_ECX[0xb]) {
  case 1:
    iVar2 = 1;
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar2 = *(int *)(&DAT_00b4f288 + in_ECX[0xb] * 4);
    break;
  case 3:
  case 0x10:
    iVar2 = 3;
    break;
  case 4:
  case 5:
    iVar2 = 4;
    break;
  default:
    iVar2 = in_ECX[9];
  }
  in_ECX[0x19] = iVar2;
  if (*(char *)((int)in_ECX + 0x4a) != '\0') {
    iVar2 = 1;
  }
  in_ECX[0x1a] = iVar2;
  cVar1 = FUN_00ab5480();
  if (cVar1 == '\0') {
    in_ECX[0x1b] = 1;
    return;
  }
  in_ECX[0x1b] = in_ECX[0x45];
  return;
}

