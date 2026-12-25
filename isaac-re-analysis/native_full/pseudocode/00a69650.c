/* Static decompiler output; not original source. Address 0x00a69650 */

undefined4 FUN_00a69650(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int in_ECX;
  undefined4 uVar4;
  
  uVar2 = param_2;
  if ((param_1 < *(uint *)(in_ECX + 0x10)) && (param_2 < *(uint *)(in_ECX + 0x14))) {
    cVar3 = FUN_00a66590(&stack0x0000000c);
    if (cVar3 != '\0') {
      iVar1 = *(int *)(in_ECX + 0x28);
      uVar4 = 0;
      if (iVar1 != 0) {
        if (iVar1 == 6) {
          uVar4 = 0x1907;
        }
        else if (iVar1 == 8) {
          uVar4 = 0x1908;
        }
        (*(code *)epoxy_glBindTexture)(0xde1,*(undefined4 *)(in_ECX + 0x58));
        (*(code *)epoxy_glTexSubImage2D)(0xde1,0,param_1,uVar2,1,1,uVar4,0x1401,&param_2);
        return 1;
      }
      FUN_00a112c0(0x10,
                   "Cannot set texel color of a palette image, use a palette swap to achieve this\n"
                  );
      return 0;
    }
  }
  return 0;
}

