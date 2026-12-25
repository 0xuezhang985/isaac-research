/* Static decompiler output; not original source. Address 0x00a57060 */

/* WARNING: Removing unreachable block (ram,0x00a571a7) */
/* WARNING: Removing unreachable block (ram,0x00a571c8) */
/* WARNING: Removing unreachable block (ram,0x00a571c0) */
/* WARNING: Removing unreachable block (ram,0x00a571d6) */
/* WARNING: Removing unreachable block (ram,0x00a5721d) */
/* WARNING: Removing unreachable block (ram,0x00a57228) */
/* WARNING: Removing unreachable block (ram,0x00a57231) */
/* WARNING: Removing unreachable block (ram,0x00a5723a) */
/* WARNING: Removing unreachable block (ram,0x00a57249) */
/* WARNING: Removing unreachable block (ram,0x00a57244) */

undefined4 FUN_00a57060(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int local_3c;
  int local_38;
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12935;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[6] = 0;
  FUN_00a57a10();
  in_ECX[8] = in_ECX[7];
  in_ECX[10] = 0;
  FUN_00a57a10();
  in_ECX[0xc] = in_ECX[0xb];
  (**(code **)(*in_ECX + 0x10))();
  local_8 = 0;
  for (; local_3c != local_38; local_3c = local_3c + 8) {
    puVar4 = (undefined4 *)SteamInternal_ContextInit();
    pcVar1 = *(code **)(*(int *)*puVar4 + 0x20);
    iVar2 = *(int *)(local_3c + 4);
    if (iVar2 == 0) {
      uStack_1c = 0;
      local_20 = 0;
    }
    else {
      local_20 = *(undefined4 *)(iVar2 + 8);
      uStack_1c = *(undefined4 *)(iVar2 + 0xc);
    }
    FUN_00a238e0(local_20,uStack_1c);
    cVar3 = (*pcVar1)();
    if (cVar3 != '\0') {
      puVar4 = (undefined4 *)SteamInternal_ContextInit();
      (**(code **)(*(int *)*puVar4 + 0x24))();
    }
  }
  if (in_ECX[10] != 0) {
    in_ECX[6] = in_ECX[6] + 1;
  }
  local_8 = 0xffffffff;
  FUN_008ef120();
  in_ECX[6] = in_ECX[6] + 1;
  FUN_00a7e6e0();
  if ((in_ECX[6] == 0) && (DAT_00c5ab58 != (code *)0x0)) {
    (*DAT_00c5ab58)();
    DAT_00c5ab58 = (code *)0x0;
    DAT_00c5ab5c = 0;
  }
  ExceptionList = local_10;
  return 1;
}

