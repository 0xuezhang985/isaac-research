/* Static decompiler output; not original source. Address 0x00836a90 */

undefined4 * FUN_00836a90(uint param_1,size_t param_2)

{
  undefined4 *in_ECX;
  undefined4 *extraout_ECX;
  undefined1 *puVar1;
  undefined4 *in_EDX;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  
  switch(in_EDX[5]) {
  case 0:
    in_ECX = (undefined4 *)FUN_00836d00(param_1,param_2);
    break;
  case 1:
    in_ECX = (undefined4 *)FUN_00836d30(param_1,param_2);
    break;
  case 2:
    if (((param_1 & 1) == 0) && (0 < (int)param_2)) {
      memset(in_ECX,9,param_2);
      in_ECX = (undefined4 *)((int)in_ECX + param_2);
    }
    if (in_EDX[1] == 0) {
      in_ECX = (undefined4 *)FUN_00836f40(0,in_ECX);
    }
    else {
      in_ECX = (undefined4 *)FUN_00836f40(0,in_ECX);
    }
    break;
  case 3:
    if (((param_1 & 1) == 0) && (0 < (int)param_2)) {
      memset(in_ECX,9,param_2);
      in_ECX = (undefined4 *)((int)in_ECX + param_2);
    }
    *in_ECX = 0x435b213c;
    in_ECX[1] = 0x41544144;
    *(undefined1 *)(in_ECX + 2) = 0x5b;
    puVar4 = (undefined2 *)((int)in_ECX + 9);
    puVar1 = (undefined1 *)in_EDX[1];
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + in_EDX[3];
      for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
        *(undefined1 *)puVar4 = *puVar1;
        puVar4 = (undefined2 *)((int)puVar4 + 1);
      }
    }
    *puVar4 = 0x5d5d;
    *(undefined1 *)(puVar4 + 1) = 0x3e;
    in_ECX = (undefined4 *)((int)puVar4 + 3);
    break;
  case 4:
    if (((param_1 & 1) == 0) && (0 < (int)param_2)) {
      memset(in_ECX,9,param_2);
      in_ECX = (undefined4 *)((int)in_ECX + param_2);
    }
    *in_ECX = 0x2d2d213c;
    puVar3 = in_ECX + 1;
    puVar1 = (undefined1 *)in_EDX[1];
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + in_EDX[3];
      for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
        *(undefined1 *)puVar3 = *puVar1;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
    *(undefined2 *)puVar3 = 0x2d2d;
    *(undefined1 *)((int)puVar3 + 2) = 0x3e;
    in_ECX = (undefined4 *)((int)puVar3 + 3);
    break;
  case 5:
    puVar3 = in_ECX;
    if (((param_1 & 1) == 0) && (0 < (int)param_2)) {
      memset(in_ECX,9,param_2);
      puVar3 = (undefined4 *)((int)in_ECX + param_2);
      in_ECX = extraout_ECX;
    }
    *puVar3 = 0x6d783f3c;
    *(undefined1 *)(puVar3 + 1) = 0x6c;
    puVar4 = (undefined2 *)FUN_00836e70(in_ECX);
    *puVar4 = 0x3e3f;
    in_ECX = (undefined4 *)(puVar4 + 1);
    break;
  case 6:
    if (((param_1 & 1) == 0) && (0 < (int)param_2)) {
      memset(in_ECX,9,param_2);
      in_ECX = (undefined4 *)((int)in_ECX + param_2);
    }
    *in_ECX = 0x4f44213c;
    in_ECX[1] = 0x50595443;
    *(undefined2 *)(in_ECX + 2) = 0x2045;
    puVar4 = (undefined2 *)((int)in_ECX + 10);
    puVar1 = (undefined1 *)in_EDX[1];
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + in_EDX[3];
      for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
        *(undefined1 *)puVar4 = *puVar1;
        puVar4 = (undefined2 *)((int)puVar4 + 1);
      }
    }
    *(undefined1 *)puVar4 = 0x3e;
    in_ECX = (undefined4 *)((int)puVar4 + 1);
    break;
  case 7:
    if (((param_1 & 1) == 0) && (0 < (int)param_2)) {
      memset(in_ECX,9,param_2);
      in_ECX = (undefined4 *)((int)in_ECX + param_2);
    }
    *(undefined2 *)in_ECX = 0x3f3c;
    puVar4 = (undefined2 *)((int)in_ECX + 2);
    puVar1 = (undefined1 *)*in_EDX;
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + in_EDX[2];
      for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
        *(undefined1 *)puVar4 = *puVar1;
        puVar4 = (undefined2 *)((int)puVar4 + 1);
      }
    }
    *(undefined1 *)puVar4 = 0x20;
    puVar4 = (undefined2 *)((int)puVar4 + 1);
    puVar1 = (undefined1 *)in_EDX[1];
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = puVar1 + in_EDX[3];
      for (; puVar1 != puVar2; puVar1 = puVar1 + 1) {
        *(undefined1 *)puVar4 = *puVar1;
        puVar4 = (undefined2 *)((int)puVar4 + 1);
      }
    }
    *puVar4 = 0x3e3f;
    in_ECX = (undefined4 *)(puVar4 + 1);
  }
  if ((param_1 & 1) == 0) {
    *(undefined1 *)in_ECX = 10;
    return (undefined4 *)((int)in_ECX + 1);
  }
  return in_ECX;
}

