/* Static decompiler output; not original source. Address 0x00a66440 */

void FUN_00a66440(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  float *in_ECX;
  byte *in_EDX;
  
  switch(param_1) {
  case 0:
    FUN_00a112c0(0x10,"Cannot get texel color from an indexed texture\n");
  case 6:
    bVar3 = in_EDX[2];
    bVar4 = *in_EDX;
    goto LAB_00a66473;
  default:
    FUN_00a0f550(0xffff00ff);
    return;
  case 7:
    bVar3 = *in_EDX;
    bVar4 = in_EDX[2];
LAB_00a66473:
    bVar1 = in_EDX[1];
    in_ECX[4] = 0.0;
    in_ECX[3] = 1.0;
    *in_ECX = (float)bVar4 / 255.0;
    in_ECX[1] = (float)bVar1 / 255.0;
    in_ECX[2] = (float)bVar3 / 255.0;
    return;
  case 8:
    bVar3 = in_EDX[2];
    bVar4 = *in_EDX;
    break;
  case 9:
    bVar2 = *in_EDX;
    bVar3 = in_EDX[1];
    bVar1 = in_EDX[2];
    bVar4 = in_EDX[3];
    goto LAB_00a664db;
  case 10:
    bVar3 = *in_EDX;
    bVar4 = in_EDX[2];
  }
  bVar1 = in_EDX[1];
  bVar2 = in_EDX[3];
LAB_00a664db:
  in_ECX[4] = 0.0;
  *in_ECX = (float)bVar4 / 255.0;
  in_ECX[1] = (float)bVar1 / 255.0;
  in_ECX[2] = (float)bVar3 / 255.0;
  in_ECX[3] = (float)bVar2 / 255.0;
  return;
}

