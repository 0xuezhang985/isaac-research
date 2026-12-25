/* Static decompiler output; not original source. Address 0x006ed580 */

undefined4 FUN_006ed580(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[0xb] == 100) {
    if (in_ECX[0xc] != 0) {
      in_ECX[0xc] = 0;
      if (in_ECX[0x14d] == 0) {
        cVar1 = FUN_0040a5d0("Empty",1);
        if ((cVar1 != '\0') && (in_ECX[0x1f] != 0)) {
          FUN_00408e00();
          if (in_ECX[0x1f] != 0) {
            *(undefined1 *)(in_ECX + 0x23) = 0;
          }
        }
      }
      else {
        if ((in_ECX[0x172] == 0) || (*(char *)((int)in_ECX + 0x6d9) == '\0')) {
          (**(code **)(*in_ECX + 0x28))();
          return 1;
        }
        FUN_006e2570(0);
        FUN_006e1a80(0);
        FUN_0040a6e0("Empty",0);
        cVar1 = FUN_0040a5d0(&DAT_00b1bc54,1);
        if (cVar1 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x185) = 1;
        }
      }
      iVar2 = FUN_0040b430("itemshadow");
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x74) = 0;
      }
      return 1;
    }
  }
  else if (in_ECX[0xb] == 0x6e) {
    (**(code **)(*in_ECX + 0x28))();
    return 1;
  }
  return 0;
}

