/* Static decompiler output; not original source. Address 0x00a695e0 */

int FUN_00a695e0(char *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  undefined4 uStack_8;
  
  uStack_8 = (uint)in_ECX & 0xffffff;
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*in_ECX + 0x14))((int)&uStack_8 + 3,1,1);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    *param_1 = uStack_8._3_1_;
    param_1 = param_1 + 1;
  } while (uStack_8._3_1_ != '\n');
  *param_1 = '\0';
  return iVar2;
}

