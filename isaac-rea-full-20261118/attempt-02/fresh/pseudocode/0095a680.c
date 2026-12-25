/* Static decompiler output; not original source. Address 0x0095a680 */

void FUN_0095a680(void)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 local_c;
  
  iVar2 = DAT_00c7169c;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    if ((*(int *)(DAT_00c71678 + 0x26584) != 0) ||
       (local_c = 1, *(int *)(DAT_00c71678 + 0x26630) != 0)) {
      local_c = 0;
    }
    FUN_0090cd10(2,local_c);
  }
  iVar4 = DAT_00c7169c;
  if (*(char *)(DAT_00c71678 + 0x1bb84) == '\0') {
    cVar3 = FUN_009e9b50();
    if (cVar3 == '\0') {
      cVar3 = FUN_009595e0(extraout_ECX);
      if (((cVar3 == '\0') && (*(char *)(DAT_00c71678 + 0x26588) == '\0')) &&
         (*(char *)(iVar2 + 0x4b285) == '\0')) {
        uVar1 = *(undefined1 *)(iVar4 + 0x15);
        FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n","False");
        *(undefined1 *)(iVar4 + 0x15) = 0;
        if (*(int *)(iVar2 + 0x4b3d8) == *(int *)(iVar2 + 0x4b3dc)) {
          if (*(int *)(DAT_00c7169c + 0x328) == 0) {
            iVar4 = 1;
            uVar5 = 0x71;
          }
          else {
            iVar4 = -*(int *)(DAT_00c7169c + 0x328);
            uVar5 = 0x16;
          }
          FUN_00929b40(uVar5,iVar4);
          FUN_009299e0(uVar1);
        }
        FUN_0092b270(0,0);
        *(undefined1 *)(iVar2 + 0x4b285) = 1;
      }
    }
  }
  return;
}

