/* Static decompiler output; not original source. Address 0x00737c10 */

void FUN_00737c10(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd83d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  cVar1 = *param_2;
  *in_ECX = 0;
  in_ECX[1] = 0;
  param_2 = (char *)-(uint)(cVar1 != '\0');
  in_ECX[2] = 0;
  uVar4 = param_1 + 0x1fU >> 5;
  if (uVar4 != 0) {
    iVar3 = FUN_0040cf00(uVar2);
    *in_ECX = iVar3;
    in_ECX[1] = iVar3;
    in_ECX[2] = iVar3 + uVar4 * 4;
    iVar3 = FUN_0041d1b0(*in_ECX,uVar4,&param_2);
    in_ECX[1] = iVar3;
  }
  in_ECX[3] = 0;
  local_8 = 0;
  FUN_00423290(param_1);
  ExceptionList = local_10;
  return;
}

