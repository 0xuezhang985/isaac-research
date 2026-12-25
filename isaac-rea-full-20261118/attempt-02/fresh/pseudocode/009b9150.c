/* Static decompiler output; not original source. Address 0x009b9150 */

void FUN_009b9150(void)

{
  void *_Src;
  undefined4 *puVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  piVar4 = (int *)*in_ECX;
  uVar2 = in_ECX[1] - (int)piVar4;
  while ((uVar2 & 0xfffffffc) != 0) {
    puVar1 = (undefined4 *)*piVar4;
    FUN_00417670(puVar1);
    FUN_00417670(puVar1);
    FUN_00417670(puVar1);
    FUN_00417670(puVar1);
    FUN_00417670(puVar1);
    *(undefined1 *)(puVar1 + 0x5c) = 0;
    FUN_0041b570(puVar1[10],puVar1[0xb],puVar1[0xc]);
    (**(code **)*puVar1)(1);
    _Src = (void *)(*in_ECX + 4);
    memmove((void *)*in_ECX,_Src,in_ECX[1] - (int)_Src);
    in_ECX[1] = in_ECX[1] + -4;
    piVar4 = (int *)*in_ECX;
    uVar2 = in_ECX[1] - (int)piVar4;
  }
  in_ECX[1] = (int)piVar4;
  uVar2 = 0;
  iVar3 = in_ECX[0x34];
  if (in_ECX[0x35] - iVar3 >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(iVar3 + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = in_ECX[0x34];
    } while (uVar2 < (uint)(in_ECX[0x35] - iVar3 >> 2));
  }
  in_ECX[0x35] = iVar3;
  piVar4 = in_ECX + 0x20;
  iVar3 = 4;
  do {
    if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar4)(1);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x1f] = 0;
  *(undefined1 *)(in_ECX + 0x17) = 1;
  FUN_00a112c0(1,"Clearing player color assignments \n");
  iVar3 = 0;
  piVar4 = in_ECX + 0x18;
  do {
    FUN_00a112c0(1,"Clearing player color assignment for color %d \n",iVar3);
    iVar3 = iVar3 + 1;
    *piVar4 = -1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 4);
  return;
}

