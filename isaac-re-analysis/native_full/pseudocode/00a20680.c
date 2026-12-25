/* Static decompiler output; not original source. Address 0x00a20680 */

uint FUN_00a20680(int param_1,int *param_2,char *param_3)

{
  uint uVar1;
  char *pcVar2;
  ushort uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = *(ushort *)(param_1 + 8) | 2;
  if (*param_3 == '\0') {
    uVar3 = *(ushort *)(param_1 + 8) & 0xfffd;
  }
  *(ushort *)(param_1 + 8) = uVar3;
  local_8 = 0;
  pcVar2 = param_3;
  if (param_2 != (int *)0x0) {
    pcVar2 = (char *)(**(code **)(*param_2 + 0xc))(uVar1);
    if (((char)pcVar2 != '\0') && (pcVar2 = (char *)0x0, DAT_00c7e814 != (code *)0x0)) {
      pcVar2 = (char *)(*DAT_00c7e814)(&param_1);
    }
  }
  ExceptionList = local_10;
  return (uint)pcVar2 & 0xffffff00;
}

