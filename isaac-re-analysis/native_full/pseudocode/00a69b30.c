/* Static decompiler output; not original source. Address 0x00a69b30 */

undefined4 FUN_00a69b30(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  uVar2 = 0;
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = 0x1903;
    uVar2 = 0x1903;
  }
  else if (iVar1 == 6) {
    uVar3 = 0x1907;
    uVar2 = 0x1907;
    if (((byte)DAT_00c798e4 & 8) != 0) {
      uVar3 = 0x8c40;
    }
  }
  else if (iVar1 == 8) {
    uVar3 = 0x1908;
    uVar2 = 0x1908;
    if (((byte)DAT_00c798e4 & 8) != 0) {
      uVar3 = 0x8c42;
    }
  }
  (*(code *)epoxy_glGenTextures)(1,(undefined4 *)(in_ECX + 0x58));
  (*(code *)epoxy_glBindTexture)(0xde1,*(undefined4 *)(in_ECX + 0x58));
  (*(code *)epoxy_glTexImage2D)
            (0xde1,0,uVar3,*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),0,uVar2,
             0x1401,*param_1);
  FUN_00a23160(2,*param_1);
  return 1;
}

