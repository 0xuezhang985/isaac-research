/* Static decompiler output; not original source. Address 0x009d8190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009d8190(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 ****ppppuVar3;
  uint uVar4;
  int iVar5;
  uint local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined4 ***local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [16];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f3cd;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_4c = param_1;
  FUN_00420a80(local_28,"ISAACNG_GSR%04u",0xa9,local_18);
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x1c))(local_28,1,0x10);
  (**(code **)(*(int *)*param_1 + 0x1c))((undefined1 *)(in_ECX + 5),1,1);
  local_44[0] = *(undefined1 *)(in_ECX + 5);
  FUN_00683410(local_44,1);
  (**(code **)(*(int *)*local_4c + 0x1c))((undefined4 *)(in_ECX + 8),4,1);
  local_50 = *(undefined4 *)(in_ECX + 8);
  FUN_00683410(&local_50,4);
  (**(code **)(*(int *)*local_4c + 0x1c))((undefined1 *)(in_ECX + 0x19d74),1,1);
  local_44[0] = *(undefined1 *)(in_ECX + 0x19d74);
  FUN_00683410(local_44,1);
  local_44[0] = *(undefined1 *)(in_ECX + 0x19d78);
  (**(code **)(*(int *)*local_4c + 0x1c))(local_44,1,1);
  local_48[0] = local_44[0];
  FUN_00683410(local_48,1);
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x19d78)) {
    do {
      FUN_009d45c0(local_4c);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x19d78));
  }
  iVar5 = *(int *)(in_ECX + 0x1e728);
  if (iVar5 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar5 = *(int *)(in_ECX + 0x1e728);
  }
  FUN_009eb5b0(local_40,iVar5);
  puVar2 = local_4c;
  local_8 = 0;
  ppppuVar3 = local_40;
  if (0xf < local_2c) {
    ppppuVar3 = (undefined4 ****)local_40[0];
  }
  (**(code **)(*(int *)*local_4c + 0x1c))(ppppuVar3,1,9);
  FUN_00683410(ppppuVar3,9);
  local_8 = 0xffffffff;
  if (0xf < local_2c) {
    uVar4 = local_2c + 1;
    ppppuVar3 = (undefined4 ****)local_40[0];
    if (0xfff < uVar4) {
      ppppuVar3 = (undefined4 ****)local_40[0][-1];
      uVar4 = local_2c + 0x24;
      if (0x1f < (uint)((int)local_40[0] + (-4 - (int)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar3,uVar4);
  }
  local_30 = 0;
  local_2c = 0xf;
  local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
  if ((puVar2[6] == 0) && (bVar1 = *(byte *)(puVar2 + 4), bVar1 != 0)) {
    if (bVar1 < 4) {
      memset((void *)((uint)bVar1 + (int)(puVar2 + 3)),0,(uint)(byte)(4 - bVar1));
    }
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2[5] = ((uint)puVar2[5] >> 1) + puVar2[5] * -0x80000000 + puVar2[3];
  }
  local_54 = puVar2[5];
  *(uint *)(in_ECX + 0x1fda4) = local_54;
  local_54 = local_54 ^ 0x96696996;
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x1c))(&local_54,4,1);
  ExceptionList = local_10;
  return 1;
}

