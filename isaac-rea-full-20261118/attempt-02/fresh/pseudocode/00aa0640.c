/* Static decompiler output; not original source. Address 0x00aa0640 */

undefined4 FUN_00aa0640(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar2 = (**(code **)(*in_ECX + 100))();
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*in_ECX + 0x60))();
    iVar2 = (-(uint)(iVar2 != 1) & 2) + 0x1100;
  }
  else if (iVar2 == 1) {
    iVar2 = (**(code **)(*in_ECX + 0x60))();
    iVar2 = (-(uint)(iVar2 != 1) & 2) + 0x1101;
  }
  else {
    FUN_00a112c0(0x10,"Unknown audio format.");
    iVar2 = param_2;
  }
  uVar4 = 0;
  do {
    if (*(char *)((int)in_ECX + uVar4 + 0x54) != '\0') {
      uVar3 = (**(code **)(*in_ECX + 0x68))();
      alBufferData(in_ECX[uVar4 + 0x11],iVar2,param_1,param_2,uVar3);
      alSourceQueueBuffers(in_ECX[0xd],1,in_ECX + uVar4 + 0x11);
      *(undefined1 *)(uVar4 + 0x54 + (int)in_ECX) = 0;
      cVar1 = (**(code **)(*in_ECX + 0x38))();
      if (cVar1 == '\0') {
        alSourcePlay(in_ECX[0xd]);
      }
      return 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return 1;
}

