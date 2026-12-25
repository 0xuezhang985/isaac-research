/* Static decompiler output; not original source. Address 0x008e33c0 */

int * FUN_008e33c0(code *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int *in_ECX;
  int in_EDX;
  int *piVar8;
  int *local_1c;
  int *local_10;
  
  if (in_EDX == 0) {
    return (int *)*in_ECX;
  }
  if (in_EDX == 1) {
    return *(int **)*in_ECX;
  }
  piVar6 = (int *)FUN_008e33c0(param_1);
  piVar7 = (int *)FUN_008e33c0(param_1);
  local_1c = (int *)*in_ECX;
  cVar5 = (*param_1)(piVar6 + 2,local_1c + 2);
  local_10 = local_1c;
  piVar4 = piVar6;
  while (cVar5 == '\0') {
    local_10 = (int *)*local_10;
    if (local_10 == piVar6) goto LAB_008e34b2;
    cVar5 = (*param_1)(piVar6 + 2,local_10 + 2);
    piVar4 = local_1c;
  }
  do {
    piVar8 = piVar6;
    do {
      piVar8 = (int *)*piVar8;
      if (piVar8 == piVar7) break;
      cVar5 = (*param_1)(piVar8 + 2,local_10 + 2);
    } while (cVar5 != '\0');
    puVar1 = (undefined4 *)piVar6[1];
    *puVar1 = piVar8;
    puVar2 = (undefined4 *)piVar8[1];
    *puVar2 = local_10;
    puVar3 = (undefined4 *)local_10[1];
    *puVar3 = piVar6;
    local_10[1] = (int)puVar2;
    piVar8[1] = (int)puVar1;
    piVar6[1] = (int)puVar3;
    local_1c = piVar4;
    if (piVar8 == piVar7) {
LAB_008e34b2:
      *in_ECX = (int)local_1c;
      return piVar7;
    }
    do {
      local_10 = (int *)*local_10;
      if (local_10 == piVar8) goto LAB_008e34b2;
      cVar5 = (*param_1)(piVar8 + 2,local_10 + 2);
      piVar6 = piVar8;
    } while (cVar5 == '\0');
  } while( true );
}

