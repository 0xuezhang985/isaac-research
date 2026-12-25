/* Static decompiler output; not original source. Address 0x00711af0 */

void FUN_00711af0(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    if (param_2 == '\0') {
      if (*(char *)(in_ECX + 0x154) == '\0') {
        iVar2 = FUN_007cb6e0(0x13);
        if ((iVar2 < 2) && (cVar1 = FUN_00759e20(), cVar1 == '\0')) {
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x1368) < 1) {
          return;
        }
        FUN_00759400(0xffffffff);
      }
    }
    uVar3 = 0x9c;
    if (*(char *)(in_ECX + 0x154) != '\0') {
      uVar3 = 0x2d;
    }
    FUN_00956780();
    FUN_0092dc30(uVar3,0x3f800000,2,0,0x3f800000,0);
    FUN_00711bb0(param_1);
  }
  return;
}

