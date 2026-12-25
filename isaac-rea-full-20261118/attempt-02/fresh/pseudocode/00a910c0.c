/* Static decompiler output; not original source. Address 0x00a910c0 */

void FUN_00a910c0(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  byte *in_EDX;
  int iVar4;
  
  if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x4c))();
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))();
      *(undefined4 *)(in_ECX + 0x108) = 0;
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a9113b;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a9113b:
        iVar4 = 4;
        if (in_EDX == (byte *)0x0) {
          *(undefined4 *)(in_ECX + 0x108) = 0;
          return;
        }
        uVar3 = 0xffffffff;
        do {
          bVar1 = *in_EDX;
          in_EDX = in_EDX + 1;
          uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar1 ^ uVar3) & 0xff) * 4);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        *(uint *)(in_ECX + 0x108) = ~uVar3;
        return;
      }
      return;
    }
  }
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

