/* Static decompiler output; not original source. Address 0x00aa03e0 */

void FUN_00aa03e0(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  if (*(undefined4 **)(in_ECX + 0x58) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x58))(1);
    *(undefined4 *)(in_ECX + 0x58) = 0;
  }
  FUN_00a2ba90(in_ECX);
  piVar1 = (int *)(in_ECX + 0x60);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      FUN_00a23160(0,*piVar1);
      *piVar1 = 0;
    }
    piVar1[1] = 0;
    piVar1[-1] = 0;
    piVar1 = piVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(in_ECX + 0x90) = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  FUN_00a7d160();
  alDeleteSources(1,(undefined4 *)(in_ECX + 0x34));
  alDeleteBuffers(4,(undefined4 *)(in_ECX + 0x44));
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  return;
}

