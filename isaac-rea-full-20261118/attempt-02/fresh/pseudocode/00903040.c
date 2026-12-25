/* Static decompiler output; not original source. Address 0x00903040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00903040(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  int iVar5;
  undefined1 *puVar6;
  undefined4 local_42c;
  undefined4 uStack_428;
  undefined1 local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08490;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar2;
  FUN_00420a80(local_414,"%s/online_logs/sessions/%s/persistentgamedata%d_begin.dat",&DAT_00c72a28);
  FUN_009293d0(local_414);
  FUN_00420a80(local_414,"%s/online_logs/sessions/%s/persistentgamedata%d_end.dat",&DAT_00c72a28,
               in_ECX);
  FUN_009293d0(local_414);
  FUN_00420a80(local_414,"%s/online_logs/sessions/%s/sharedsave_begin.dat",&DAT_00c72a28,in_ECX,
               uVar2);
  piVar3 = (int *)FUN_00a25090(local_414,0);
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x1c);
    uVar4 = (**(code **)(param_3[0x12] + 4))();
    iVar5 = param_3[0xe];
    if (iVar5 == 0) {
      iVar5 = param_3[0xb];
    }
    (*pcVar1)(iVar5,1,uVar4);
    (**(code **)*piVar3)(1);
  }
  FUN_00420a80(local_414,"%s/online_logs/sessions/%s/sharedsave_end.dat",&DAT_00c72a28,in_ECX);
  piVar3 = (int *)FUN_00a25090(local_414,0);
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x1c);
    uVar4 = (**(code **)(*(int *)(param_4 + 0x48) + 4))();
    iVar5 = *(int *)(param_4 + 0x38);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_4 + 0x2c);
    }
    (*pcVar1)(iVar5,1,uVar4);
    (**(code **)*piVar3)(1);
  }
  local_8 = 0;
  if (DAT_00c73674 == 0) {
    uStack_428 = 0;
    local_42c = 0;
  }
  else {
    local_42c = *(undefined4 *)(DAT_00c73674 + 8);
    uStack_428 = *(undefined4 *)(DAT_00c73674 + 0xc);
  }
  FUN_00a112c0(1,"Local user ID = %llu\n",local_42c,uStack_428);
  local_8 = 0xffffffff;
  FUN_00a112c0(1,"Shared save user ID = %llu\n",*param_3,param_3[1]);
  FUN_00a112c0(1,"Shared save user ID = %llu\n",param_3[2],param_3[3]);
  FUN_00a112c0(1,"Shared save user ID = %llu\n",param_3[4],param_3[5]);
  FUN_00a112c0(1,"Shared save user ID = %llu\n",param_3[6],param_3[7]);
  FUN_00420a80(local_414,"%s/online_logs/sessions/%s/log.txt",&DAT_00c72a28,in_ECX);
  if (DAT_00c79bd8 != (int *)0x0) {
    (**(code **)(*DAT_00c79bd8 + 0x20))();
    puVar6 = local_414;
    uVar4 = (**(code **)(*DAT_00c79bd8 + 0x38))(puVar6);
    FUN_00a25130(uVar4,puVar6);
  }
  ExceptionList = local_10;
  return 1;
}

