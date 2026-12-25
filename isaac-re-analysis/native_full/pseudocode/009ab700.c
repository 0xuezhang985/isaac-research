/* Static decompiler output; not original source. Address 0x009ab700 */

void FUN_009ab700(void)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"Isaac is shutting down...\n",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (*(int *)(DAT_00c71678 + 0x1d520) == 0)) {
    if ((*(int *)(DAT_00c71678 + 0x26584) != 0) ||
       (local_14 = 1, *(int *)(DAT_00c71678 + 0x26630) != 0)) {
      local_14 = 0;
    }
    FUN_0090cd10(0,local_14);
  }
  if ((((DAT_00c71678 != 0) && (*(int *)(DAT_00c71678 + 0x26630) != 0)) &&
      (*(char *)(DAT_00c71678 + 0x26638) == '\0')) && (*(int *)(DAT_00c71678 + 0x2673c) == 0)) {
    *(undefined4 *)(DAT_00c7169c + 0x5d0) = 0;
    FUN_00929b40(0x20a,1);
    FUN_009294f0();
  }
  FUN_00924d10();
  if (((*(int *)(DAT_00c7169c + 0x10) != 0) && (*(char *)(DAT_00c7169c + 0x14) != '\0')) &&
     (*(char *)(DAT_00c7169c + 4000) != '\0')) {
    *(undefined1 *)(DAT_00c7169c + 0x14) = 0;
    FUN_009292c0();
    iVar4 = DAT_00c7169c;
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar2 == 0) || (*(char *)(iVar4 + 0x2a3a4) == '\0')) {
      FUN_009294f0();
    }
    else {
      FUN_00928ee0();
    }
  }
  if (*(int *)(DAT_00c7169c + 8) == 2) {
    FUN_006fa0c0(1);
  }
  iVar4 = DAT_00c72a20;
  if (DAT_00c72a20 != 0) {
    FUN_00986f30();
    FUN_00aef15c(iVar4,0xf930);
    DAT_00c72a20 = 0;
  }
  iVar4 = DAT_00c71678;
  if (DAT_00c71678 != 0) {
    FUN_006f3060();
    FUN_00aef15c(iVar4,0x68e88);
    DAT_00c71678 = 0;
  }
  iVar4 = DAT_00c7169c;
  if (DAT_00c7169c != 0) {
    FUN_00951160();
    FUN_00aef15c(iVar4,0x4d088);
    DAT_00c7169c = 0;
  }
  FUN_0040d240();
  puVar3 = &DAT_00c79118;
  iVar4 = 0x14;
  do {
    (*(code *)epoxy_glDeleteProgram)(*(undefined4 *)(puVar3 + 0x4c));
    FUN_00a149a0();
    iVar1 = DAT_00c71690;
    puVar3 = puVar3 + 0x50;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (DAT_00c71690 != 0) {
    local_8 = iVar4;
    FUN_0086e520();
    FID_conflict__Tidy();
    local_8 = 0xffffffff;
    FUN_00aef15c(iVar1,0x268);
  }
  DAT_00c71690 = 0;
  FUN_00a112c0(1,"Isaac has shut down successfully \n");
  ExceptionList = local_10;
  return;
}

