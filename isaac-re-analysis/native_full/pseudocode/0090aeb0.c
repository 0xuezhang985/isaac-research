/* Static decompiler output; not original source. Address 0x0090aeb0 */

undefined4 FUN_0090aeb0(void)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *in_ECX;
  if (in_ECX[1] - iVar2 >> 2 != 0) {
    do {
      iVar2 = *(int *)(iVar2 + uVar3 * 4);
      cVar1 = (**(code **)(*(int *)(iVar2 + 0x370) + 0x14))();
      if (cVar1 != '\0') {
        iVar2 = *(int *)(iVar2 + 0x378);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        return *(undefined4 *)(iVar2 + 0xc);
      }
      uVar3 = uVar3 + 1;
      iVar2 = *in_ECX;
    } while (uVar3 < (uint)(in_ECX[1] - iVar2 >> 2));
  }
  FUN_00a112c0(8,"[Frame %d] FirstLocalDeviceID() Could not find a device for the local user! \n ",
               in_ECX[3]);
  return 0xffffffff;
}

