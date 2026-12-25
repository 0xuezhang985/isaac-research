/* Static decompiler output; not original source. Address 0x00a1e640 */

bool FUN_00a1e640(uint param_1)

{
  char cVar1;
  int *in_ECX;
  uint uVar2;
  uint uVar3;
  undefined4 *puStack_40;
  uint uStack_3c;
  int iStack_28;
  
  if ((*(byte *)(in_ECX + 2) & 2) != 0) {
    uStack_3c = param_1;
    puStack_40 = (undefined4 *)0xa1e661;
    cVar1 = (**(code **)(*in_ECX + 0x24))();
    if (cVar1 != '\0') {
      puStack_40 = &param_1;
      cVar1 = (**(code **)(*in_ECX + 0x8c))();
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*in_ECX + 0x90))(&param_1);
        uVar2 = param_1;
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*in_ECX + 0x94))(&param_1);
          if (cVar1 != '\0') {
            FUN_00a1e760();
            (**(code **)(*in_ECX + 100))(&puStack_40,uVar2);
            return iStack_28 == 1;
          }
        }
        else {
          uVar2 = 1 << (param_1 & 0x1f);
          uVar3 = 0;
          if (0x1f < param_1) {
            uVar3 = uVar2;
          }
          uVar2 = uVar2 ^ uVar3;
          if (0x3f < param_1) {
            uVar3 = uVar2;
          }
          if (((uVar2 & in_ECX[0xc]) != 0 || (in_ECX[0xd] & uVar3) != 0) &&
             ((uVar2 & in_ECX[0xe]) == 0 && (in_ECX[0xf] & uVar3) == 0)) {
            return true;
          }
        }
      }
      else {
        uVar2 = 1 << (param_1 & 0x1f);
        uVar3 = 0;
        if (0x1f < param_1) {
          uVar3 = uVar2;
        }
        uVar2 = uVar2 ^ uVar3;
        if (0x3f < param_1) {
          uVar3 = uVar2;
        }
        if (((uVar2 & in_ECX[8]) != 0 || (in_ECX[9] & uVar3) != 0) &&
           ((uVar2 & in_ECX[10]) == 0 && (in_ECX[0xb] & uVar3) == 0)) {
          return true;
        }
      }
    }
  }
  return false;
}

