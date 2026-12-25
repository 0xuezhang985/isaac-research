/* Static decompiler output; not original source. Address 0x00583170 */

void FUN_00583170(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar3 = in_ECX;
  do {
    piVar4 = piVar3;
    piVar3 = (int *)piVar4[0xef];
    piVar1 = in_ECX;
    if ((piVar3 == (int *)0x0) || (piVar3[10] != 0x38d)) break;
  } while (piVar3[0xb] == 10);
  do {
    piVar5 = piVar1;
    piVar1 = (int *)piVar5[0xf0];
    if ((piVar1 == (int *)0x0) || (piVar1[10] != 0x38d)) break;
  } while (piVar1[0xb] == 10);
  if ((((piVar4[0x2e9] != 0) || (piVar5[0x2e9] != in_ECX[0x2e8] + -1)) || (piVar3 == (int *)0x0)) ||
     (*(char *)((int)piVar3 + 0x173) != '\0')) {
    do {
      piVar3 = in_ECX;
      in_ECX = (int *)piVar3[0xef];
      if ((in_ECX == (int *)0x0) || (in_ECX[10] != 0x38d)) break;
    } while (in_ECX[0xb] == 10);
    while( true ) {
      iVar2 = piVar3[0xf0];
      if (((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 0x38d)) || (*(int *)(iVar2 + 0x2c) != 10)) {
        iVar2 = 0;
      }
      if (iVar2 == 0) break;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = DAT_00c7b640;
      local_18 = DAT_00c7b644;
      local_14 = DAT_00c7b640;
      local_10 = DAT_00c7b644;
      local_c = 0;
      local_8 = 0;
      (**(code **)(*piVar3 + 0x24))(&local_2c);
      piVar3 = (int *)piVar3[0xf0];
      if (((piVar3 == (int *)0x0) || (piVar3[10] != 0x38d)) || (piVar3[0xb] != 10)) {
        piVar3 = (int *)0x0;
      }
    }
  }
  return;
}

