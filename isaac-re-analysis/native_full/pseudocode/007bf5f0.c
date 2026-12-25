/* Static decompiler output; not original source. Address 0x007bf5f0 */

void FUN_007bf5f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  *(int *)(in_ECX + 0x1370) = *(int *)(in_ECX + 0x1370) + 1;
  uVar1 = FUN_006eef60();
  iVar2 = FUN_006fe410(3,0x49,param_1,&DAT_00c7b640,in_ECX,0,uVar1,0);
  *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) & 0xfffffffb;
  *(undefined4 *)(iVar2 + 0x16c) = *(undefined4 *)(iVar2 + 0x16c);
  return;
}

