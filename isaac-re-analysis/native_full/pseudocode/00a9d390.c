/* Static decompiler output; not original source. Address 0x00a9d390 */

void FUN_00a9d390(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *_Dst;
  int *in_ECX;
  
  iVar4 = *in_ECX;
  iVar1 = in_ECX[3];
  in_ECX[2] = 0;
  memset((void *)((int)in_ECX + 0x11),0,0x1af);
  *in_ECX = iVar4;
  in_ECX[3] = iVar1;
  *(undefined1 *)(in_ECX + 4) = 1;
  in_ECX[1] = 0;
  puVar2 = malloc(0x54);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x38;
    *(undefined4 *)(*in_ECX + 0x18) = 0;
    (**(code **)*in_ECX)();
  }
  in_ECX[1] = (int)puVar2;
  in_ECX[2] = 0;
  in_ECX[6] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  *puVar2 = FUN_00ab3690;
  puVar2[1] = FUN_00ab3810;
  puVar2[2] = FUN_00ab3900;
  puVar2[3] = FUN_00ab3b30;
  puVar2[4] = FUN_00ab3bf0;
  puVar2[5] = FUN_00ab3c60;
  puVar2[6] = FUN_00ab3cd0;
  puVar2[7] = FUN_00ab4090;
  puVar2[8] = FUN_00ab4220;
  puVar2[9] = FUN_00ab4370;
  puVar2[10] = FUN_00ab4480;
  puVar2[0xc] = 1000000000;
  puVar2[0xb] = 0;
  puVar2[0xe] = 0;
  puVar2[0x10] = 0;
  puVar2[0xd] = 0;
  puVar2[0xf] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2f] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0x54;
  in_ECX[0x43] = 0;
  puVar3 = (undefined4 *)(*(code *)*puVar2)();
  in_ECX[0x69] = (int)puVar3;
  iVar4 = 0x10;
  *puVar3 = FUN_00a9d190;
  puVar3[1] = FUN_00a9cac0;
  puVar3[2] = FUN_00a9d000;
  puVar3[6] = FUN_00a9c8e0;
  puVar3[0x17] = 0;
  puVar2 = puVar3 + 0x18;
  do {
    puVar2[-0x11] = FUN_00a9c8e0;
    *puVar2 = 0;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + 1;
  } while (iVar4 != 0);
  puVar3[7] = FUN_00a9c770;
  puVar3[0x15] = FUN_00a9c770;
  iVar4 = in_ECX[0x69];
  in_ECX[0x31] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[99] = 0;
  *(undefined2 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x14) = 0;
  *(undefined4 *)(iVar4 + 0xa0) = 0;
  puVar2 = (undefined4 *)(**(code **)in_ECX[1])();
  in_ECX[0x68] = (int)puVar2;
  *puVar2 = FUN_00ab4b10;
  puVar2[1] = FUN_00ab4be0;
  puVar2[2] = FUN_00ab4a00;
  puVar2[3] = FUN_00ab4af0;
  *(undefined2 *)(puVar2 + 4) = 0;
  *(undefined1 *)(puVar2 + 5) = 1;
  in_ECX[0x30] = 8;
  in_ECX[5] = 200;
  _Dst = (void *)(**(code **)in_ECX[1])();
  in_ECX[100] = (int)_Dst;
  memset(_Dst,0,0x80);
  return;
}

