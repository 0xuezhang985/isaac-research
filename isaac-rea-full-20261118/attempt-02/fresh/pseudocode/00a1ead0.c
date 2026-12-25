/* Static decompiler output; not original source. Address 0x00a1ead0 */

int FUN_00a1ead0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  if ((*(byte *)(in_ECX + 2) & 2) != 0) {
    uVar6 = 0;
    do {
      bVar10 = false;
      switch(param_1) {
      case 0:
        bVar9 = uVar6 == 0;
        bVar10 = uVar6 == 1;
        break;
      case 1:
        bVar9 = uVar6 == 1;
        bVar10 = uVar6 == 0;
        break;
      case 2:
        bVar9 = uVar6 == 0;
        break;
      case 3:
        bVar10 = uVar6 == 0;
        goto LAB_00a1eb42;
      default:
        goto LAB_00a1eb9c;
      }
      if (bVar9) {
        iVar7 = 0;
        do {
          cVar3 = (**(code **)(*in_ECX + 0x28))(iVar7);
          if (cVar3 != '\0') {
            return iVar7;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 0x40);
      }
      else {
LAB_00a1eb42:
        if (bVar10) {
          uVar1 = in_ECX[0xc];
          uVar2 = in_ECX[0xd];
          if (uVar1 != 0 || uVar2 != 0) {
            uVar8 = 0;
            do {
              uVar5 = 1 << (uVar8 & 0x1f);
              uVar4 = 0;
              if (0x1f < uVar8) {
                uVar4 = uVar5;
              }
              uVar5 = uVar5 ^ uVar4;
              if (0x3f < uVar8) {
                uVar4 = uVar5;
              }
              if ((uVar5 & (uVar1 ^ in_ECX[0xe]) & uVar1) != 0 ||
                  (uVar4 & (in_ECX[0xf] ^ uVar2) & uVar2) != 0) {
                return uVar8 + 0xabab;
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < 0x40);
          }
        }
      }
LAB_00a1eb9c:
      uVar6 = uVar6 + 1;
    } while (uVar6 < 2);
  }
  return -1;
}

