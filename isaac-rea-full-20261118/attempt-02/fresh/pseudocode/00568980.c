/* Static decompiler output; not original source. Address 0x00568980 */

void FUN_00568980(char param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  undefined4 in_ECX;
  uint uVar5;
  undefined1 local_38 [40];
  int local_10;
  undefined4 local_c;
  
  uVar5 = 0;
  local_10 = *(int *)(DAT_00c71678 + 0x18300);
  local_c = in_ECX;
  if (*(int *)(local_10 + 0x1264) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(local_10 + 0x125c) + uVar5 * 4);
      iVar2 = piVar1[10];
      if (iVar2 == 9) {
        piVar1[0x10e] = 0;
        piVar1[0x10f] = 0;
        *(undefined1 *)((int)piVar1 + 0x173) = 1;
      }
      else if ((param_1 == '\0') &&
              ((((((1 < *(int *)(DAT_00c71678 + 0x26614) && (iVar2 == 1)) || (iVar2 - 10U < 0x3de))
                 && ((cVar4 = (**(code **)(*piVar1 + 0x48))(), cVar4 != '\0' &&
                     (piVar1[10] != 0x362)))) && ((piVar1[0x5a] & 0x20000000U) == 0)) ||
               (((piVar1[10] == 0x390 && (piVar1[0xb] != 0)) && (piVar1[0xb] != 10)))))) {
        piVar1[0x5a] = piVar1[0x5a] | 0x40000;
        piVar1[0x5b] = piVar1[0x5b];
        pcVar3 = *(code **)(*piVar1 + 0x24);
        FUN_00431310(local_c);
        (*pcVar3)(local_38);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(local_10 + 0x1264));
  }
  return;
}

