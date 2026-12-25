/* Static decompiler output; not original source. Address 0x00ae7510 */

void FUN_00ae7510(undefined4 param_1,int param_2)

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
    if (DAT_00bf8030 == 0) goto LAB_00ae7695;
    if (-1 < DAT_00bf8028) {
      LOCK();
      iVar2 = DAT_00c69d98 + 1;
      UNLOCK();
      bVar1 = DAT_00bf8028 < DAT_00c69d98;
      DAT_00c69d98 = iVar2;
      if (bVar1) goto LAB_00ae7695;
    }
  }
  cVar4 = FUN_00ae9b10();
  if (cVar4 == '\0') {
    FUN_00ae80d0(local_44,0x40,"%sthread 0x%zx: ","mimalloc: error: ",&ExceptionList);
    if ((param_2 == 0) || (cVar4 = FUN_00ae7fb0(), cVar4 == '\0')) goto LAB_00ae7695;
    puVar5 = (uint *)FUN_0041d4c0(local_244,0x1ff,param_2,0,&stack0x0000000c);
    __stdio_common_vsprintf(*puVar5 | 2,puVar5[1]);
    FUN_00ae7fe0();
    cVar4 = FUN_00ae7fb0();
    if (cVar4 == '\0') goto LAB_00ae7695;
    pcVar6 = DAT_00c69d90;
    if (DAT_00c69d90 == (code *)0x0) {
      pcVar6 = FUN_00ae7e50;
    }
    pcVar7 = local_44;
  }
  else {
    if ((param_2 == 0) || (cVar4 = FUN_00ae7fb0(), cVar4 == '\0')) goto LAB_00ae7695;
    puVar5 = (uint *)FUN_0041d4c0(local_244,0x1ff,param_2,0,&stack0x0000000c);
    __stdio_common_vsprintf(*puVar5 | 2,puVar5[1]);
    FUN_00ae7fe0();
    cVar4 = FUN_00ae7fb0();
    if (cVar4 == '\0') goto LAB_00ae7695;
    pcVar6 = DAT_00c69d90;
    if (DAT_00c69d90 == (code *)0x0) {
      pcVar6 = FUN_00ae7e50;
    }
    pcVar7 = "mimalloc: error: ";
  }
  uVar3 = DAT_00c69d94;
  (*pcVar6)(pcVar7,DAT_00c69d94);
  (*pcVar6)(local_244,uVar3);
  FUN_00ae7fe0();
LAB_00ae7695:
  if (DAT_00c69da0 != (code *)0x0) {
    (*DAT_00c69da0)(param_1,DAT_00c69da4);
  }
  return;
}

