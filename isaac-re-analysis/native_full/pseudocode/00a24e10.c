/* Static decompiler output; not original source. Address 0x00a24e10 */

int FUN_00a24e10(void)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (in_EDX != 0) {
    puVar2 = (undefined4 *)(in_ECX + 4);
    do {
      switch(*puVar2) {
      case 1:
      case 8:
        iVar1 = 4;
        break;
      case 2:
      case 7:
        iVar1 = 8;
        break;
      case 3:
      case 5:
        iVar1 = 0xc;
        break;
      case 4:
      case 6:
        iVar1 = 0x10;
        break;
      default:
        FUN_00a112c0(0x10,"Unknown attribute format specified\n");
        iVar1 = 0;
      }
      iVar3 = iVar3 + iVar1;
      puVar2 = puVar2 + 2;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return iVar3;
}

