/* Static decompiler output; not original source. Address 0x0060af00 */

void FUN_0060af00(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  uVar1 = FUN_006eef60();
  iVar2 = FUN_006fe410(1000,0x77,&DAT_00c7b640,&DAT_00c7b640,0,0,uVar1,0);
  *(undefined4 *)(iVar2 + 0x420) = in_ECX;
  *(undefined4 *)(iVar2 + 0x424) = in_EDX;
  *(undefined4 *)(iVar2 + 0x428) = param_1;
  if (param_2 != '\0') {
    *(uint *)(iVar2 + 0x16c) = *(uint *)(iVar2 + 0x16c) | 0x20;
    *(undefined4 *)(iVar2 + 0x168) = *(undefined4 *)(iVar2 + 0x168);
  }
  return;
}

