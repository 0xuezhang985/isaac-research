/* Static decompiler output; not original source. Address 0x00ae79e0 */

void FUN_00ae79e0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint *puVar5;
  code *pcVar6;
  char *pcVar7;
  undefined1 local_244 [512];
  char local_44 [64];
  
  if (DAT_00bf805c == 0) {
    FUN_00ae7b70(&DAT_00bf8058);
  }
  if (DAT_00bf8058 == 0) {
    if (DAT_00bf8034 == 0) {
      FUN_00ae7b70(&DAT_00bf8030);
    }
    if (DAT_00bf8030 == 0) {
      return;
    }
    if (-1 < DAT_00bf802c) {
      LOCK();
      iVar2 = DAT_00c69d9c + 1;
      UNLOCK();
      bVar1 = DAT_00bf802c < DAT_00c69d9c;
      DAT_00c69d9c = iVar2;
      if (bVar1) {
        return;
      }
    }
  }
  cVar4 = FUN_00ae9b10();
  if (cVar4 == '\0') {
    FUN_00ae80d0(local_44,0x40,"%sthread 0x%zx: ","mimalloc: warning: ",&ExceptionList);
    if (param_1 == 0) {
      return;
    }
    cVar4 = FUN_00ae7fb0();
    if (cVar4 == '\0') {
      return;
    }
    puVar5 = (uint *)FUN_0041d4c0(local_244,0x1ff,param_1,0,&stack0x00000008);
    __stdio_common_vsprintf(*puVar5 | 2,puVar5[1]);
    FUN_00ae7fe0();
    cVar4 = FUN_00ae7fb0();
    if (cVar4 == '\0') {
      return;
    }
    pcVar6 = DAT_00c69d90;
    if (DAT_00c69d90 == (code *)0x0) {
      pcVar6 = FUN_00ae7e50;
    }
    pcVar7 = local_44;
  }
  else {
    if (param_1 == 0) {
      return;
    }
    cVar4 = FUN_00ae7fb0();
    if (cVar4 == '\0') {
      return;
    }
    puVar5 = (uint *)FUN_0041d4c0(local_244,0x1ff,param_1,0,&stack0x00000008);
    __stdio_common_vsprintf(*puVar5 | 2,puVar5[1]);
    FUN_00ae7fe0();
    cVar4 = FUN_00ae7fb0();
    if (cVar4 == '\0') {
      return;
    }
    pcVar6 = DAT_00c69d90;
    if (DAT_00c69d90 == (code *)0x0) {
      pcVar6 = FUN_00ae7e50;
    }
    pcVar7 = "mimalloc: warning: ";
  }
  uVar3 = DAT_00c69d94;
  (*pcVar6)(pcVar7,DAT_00c69d94);
  (*pcVar6)(local_244,uVar3);
  FUN_00ae7fe0();
  return;
}

