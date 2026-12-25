/* Static decompiler output; not original source. Address 0x00721a70 */

undefined1 FUN_00721a70(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *in_ECX;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 local_5;
  
  if ((char)in_ECX[3] != '\0') {
    return 0;
  }
  piVar1 = (int *)*in_ECX;
  piVar2 = (int *)in_ECX[1];
  local_5 = 0;
  if (piVar1 == piVar2) {
    local_5 = 0;
  }
  else {
    cVar4 = (char)param_1[1];
    piVar5 = piVar1;
    do {
      if ((cVar4 == (char)piVar5[1]) && (param_1[2] == piVar5[2])) {
        local_5 = 1;
      }
      cVar4 = (char)param_1[1];
      piVar5 = piVar5 + 7;
    } while (piVar5 != piVar2);
    piVar5 = piVar1;
    if (*param_1 < piVar2[-7]) {
      do {
        if (*param_1 < *piVar5) {
          FUN_00722250(&param_1,piVar5,param_1);
          iVar6 = ((int)piVar5 - (int)piVar1) / 0x1c + ((int)piVar5 - (int)piVar1 >> 0x1f);
          iVar7 = iVar6;
          goto LAB_00721b3f;
        }
        piVar5 = piVar5 + 7;
      } while (piVar5 != piVar2);
      goto LAB_00721b4c;
    }
  }
  if (piVar2 == (int *)in_ECX[2]) {
    FUN_00722330(piVar2,param_1);
  }
  else {
    iVar7 = param_1[1];
    iVar6 = param_1[2];
    iVar3 = param_1[3];
    *piVar2 = *param_1;
    piVar2[1] = iVar7;
    piVar2[2] = iVar6;
    piVar2[3] = iVar3;
    *(undefined8 *)(piVar2 + 4) = *(undefined8 *)(param_1 + 4);
    piVar2[6] = param_1[6];
    in_ECX[1] = in_ECX[1] + 0x1c;
  }
  iVar6 = (in_ECX[1] - *in_ECX) / 0x1c + (in_ECX[1] - *in_ECX >> 0x1f);
  iVar7 = iVar6 + -1;
LAB_00721b3f:
  FUN_00722020(iVar7 - (iVar6 >> 0x1f));
LAB_00721b4c:
  FUN_009a8970(0,0);
  return local_5;
}

