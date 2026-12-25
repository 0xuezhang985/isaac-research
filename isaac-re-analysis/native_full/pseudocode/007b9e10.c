/* Static decompiler output; not original source. Address 0x007b9e10 */

uint FUN_007b9e10(uint param_1,char param_2)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = param_1 & 0xff;
  piVar5 = (int *)(in_ECX + 0x1580);
  uVar6 = 0;
  do {
    if (*piVar5 == 0x1a6) {
      if (piVar5[7] < 3) {
        if (param_2 == '\0') {
          if ((char)uVar4 != '\0') {
            piVar5[7] = piVar5[7] + 1;
            goto LAB_007b9e7b;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x159c) = 3;
        }
      }
    }
    else if (((*piVar5 == 0x1dd) && (cVar2 = FUN_007711a0(0x1a6), cVar2 != '\0')) &&
            ((char)uVar4 != '\0')) {
      FUN_00791420(0,uVar6);
LAB_007b9e7b:
      uVar4 = 0x100;
    }
    uVar6 = uVar6 + 1;
    piVar5 = piVar5 + 8;
    if (3 < uVar6) {
      if ((*(int *)(in_ECX + 0x1d7c) != *(int *)(in_ECX + 0x1d80)) &&
         (cVar2 = FUN_007706e0(0x20b,0), cVar2 != '\0')) {
        param_1 = 0;
        iVar7 = *(int *)(in_ECX + 0x1d7c);
        if ((*(int *)(in_ECX + 0x1d80) - iVar7) / 0x78 != 0) {
          iVar3 = 0;
          do {
            if (((*(int *)(iVar3 + iVar7) == 5) && (*(int *)(iVar3 + 4 + iVar7) == 100)) &&
               (*(int *)(iVar3 + 8 + iVar7) == 0x1a6)) {
              if (param_2 == '\0') {
                if (((char)uVar4 != '\0') && (iVar1 = *(int *)(iVar3 + 0x5c + iVar7), iVar1 < 3)) {
                  *(int *)(iVar3 + 0x5c + iVar7) = iVar1 + 1;
                  uVar4 = 0x100;
                }
              }
              else {
                *(undefined4 *)(iVar3 + 0x5c + iVar7) = 3;
              }
            }
            iVar7 = *(int *)(in_ECX + 0x1d7c);
            iVar3 = iVar3 + 0x78;
            param_1 = param_1 + 1;
          } while (param_1 < (uint)((*(int *)(in_ECX + 0x1d80) - iVar7) / 0x78));
        }
      }
      return uVar4 >> 8;
    }
  } while( true );
}

