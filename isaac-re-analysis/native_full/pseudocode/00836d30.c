/* Static decompiler output; not original source. Address 0x00836d30 */

undefined2 * FUN_00836d30(uint param_1,size_t param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 *in_ECX;
  undefined1 *puVar3;
  undefined4 *in_EDX;
  undefined1 *puVar4;
  
  if (((param_1 & 1) == 0) && (0 < (int)param_2)) {
    memset(in_ECX,9,param_2);
    in_ECX = in_ECX + param_2;
  }
  *in_ECX = 0x3c;
  puVar3 = (undefined1 *)*in_EDX;
  if (puVar3 != (undefined1 *)0x0) {
    puVar4 = puVar3 + in_EDX[2];
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      in_ECX = in_ECX + 1;
      *in_ECX = *puVar3;
    }
  }
  puVar2 = (undefined2 *)FUN_00836e70(puVar3);
  if (((in_EDX[1] == 0) || (in_EDX[3] == 0)) && (in_EDX[6] == 0)) {
    *puVar2 = 0x3e2f;
    return puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0x3e;
  puVar3 = (undefined1 *)((int)puVar2 + 1);
  iVar1 = in_EDX[6];
  if (iVar1 == 0) {
    if (in_EDX[1] != 0) {
      puVar2 = (undefined2 *)FUN_00836f40(0,puVar3);
      goto LAB_00836e40;
    }
  }
  else {
    if ((*(int *)(iVar1 + 0x2c) != 0) || (*(int *)(iVar1 + 0x14) != 2)) {
      if ((param_1 & 1) == 0) {
        *puVar3 = 10;
        puVar2 = (undefined2 *)FUN_00836d00(param_1,param_2 + 1);
        if (0 < (int)param_2) {
          memset(puVar2,9,param_2);
          puVar2 = (undefined2 *)((int)puVar2 + param_2);
        }
      }
      else {
        puVar2 = (undefined2 *)FUN_00836d00(param_1,param_2 + 1);
      }
      goto LAB_00836e40;
    }
    if (*(int *)(iVar1 + 4) != 0) {
      puVar2 = (undefined2 *)FUN_00836f40(0,puVar3);
      goto LAB_00836e40;
    }
  }
  puVar2 = (undefined2 *)FUN_00836f40(0,puVar3);
LAB_00836e40:
  *puVar2 = 0x2f3c;
  puVar2 = puVar2 + 1;
  puVar3 = (undefined1 *)*in_EDX;
  if (puVar3 != (undefined1 *)0x0) {
    puVar4 = puVar3 + in_EDX[2];
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *(undefined1 *)puVar2 = *puVar3;
      puVar2 = (undefined2 *)((int)puVar2 + 1);
    }
  }
  *(undefined1 *)puVar2 = 0x3e;
  return (undefined2 *)((int)puVar2 + 1);
}

