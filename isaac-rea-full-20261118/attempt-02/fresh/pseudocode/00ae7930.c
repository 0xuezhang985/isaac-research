/* Static decompiler output; not original source. Address 0x00ae7930 */

void FUN_00ae7930(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 extraout_EDX;
  code *pcVar4;
  undefined1 local_204 [512];
  
  if (DAT_00bf805c == 0) {
    FUN_00ae7b70(&DAT_00bf8058);
  }
  if ((DAT_00bf8058 != 0) && (param_1 != 0)) {
    cVar2 = FUN_00ae7fb0();
    if (cVar2 != '\0') {
      puVar3 = (uint *)FUN_0041d4c0(local_204,0x1ff,extraout_EDX,0,&stack0x00000008);
      __stdio_common_vsprintf(*puVar3 | 2,puVar3[1]);
      FUN_00ae7fe0();
      cVar2 = FUN_00ae7fb0();
      uVar1 = DAT_00c69d94;
      if (cVar2 != '\0') {
        pcVar4 = DAT_00c69d90;
        if (DAT_00c69d90 == (code *)0x0) {
          pcVar4 = FUN_00ae7e50;
        }
        (*pcVar4)("mimalloc: ",DAT_00c69d94);
        (*pcVar4)(local_204,uVar1);
        FUN_00ae7fe0();
      }
    }
  }
  return;
}

