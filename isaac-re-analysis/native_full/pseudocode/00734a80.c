/* Static decompiler output; not original source. Address 0x00734a80 */

int FUN_00734a80(uint param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(DAT_00c71678 + 0x2663c) == 0x29) {
    return 4;
  }
  iVar6 = *(int *)(in_ECX + 0x7a4 + (param_1 & 0x7ff) * 4);
  if (param_2 != 0) {
    cVar1 = FUN_007706e0(0x4b,0);
    if ((((cVar1 == '\0') && (cVar1 = FUN_007706e0(0x12f,0), cVar1 == '\0')) &&
        (cVar1 = FUN_007706e0(0x2e,0), cVar1 == '\0')) && (iVar3 = FUN_007c7960(), iVar3 != 0x12f))
    {
      bVar2 = FUN_007706e0(0x28e,0);
      uVar5 = (uint)bVar2;
      if (bVar2 != 0) {
        switch(iVar6) {
        case 0:
        case 7:
        case 0x26:
          iVar6 = 6;
          break;
        case 2:
        case 5:
        case 0x15:
          iVar6 = 1;
          break;
        case 3:
        case 0x10:
        case 0x22:
          iVar6 = 0xf;
          break;
        case 4:
        case 0xc:
        case 0x20:
          iVar6 = 0xb;
          break;
        case 10:
        case 0x12:
        case 0x23:
          iVar6 = 0x11;
          break;
        case 0xe:
        case 0x14:
        case 0x21:
          iVar6 = 0xd;
          break;
        case 0x13:
          iVar6 = 0x1f;
          break;
        case 0x17:
        case 0x1a:
          iVar6 = 0x19;
          break;
        case 0x18:
          iVar6 = 0x16;
          break;
        case 0x1c:
          iVar6 = 0x1d;
          break;
        case 0x24:
          iVar6 = 0x1b;
          break;
        case 0x28:
          iVar6 = 0x27;
          break;
        case 0x29:
          iVar6 = 0x2a;
          break;
        case 0x2b:
        case 0x2e:
          iVar6 = 0x2c;
          break;
        case 0x2d:
          iVar6 = 0x25;
          break;
        case 0x30:
          iVar6 = 0x2f;
        }
      }
    }
    else {
      cVar1 = FUN_007706e0(0x28e,0);
      if (cVar1 == '\0') {
        uVar4 = 0;
        do {
          uVar5 = 0;
          if ((&DAT_00b6a240)[uVar4] == iVar6) {
            iVar6 = *(int *)(&UNK_00b6a27c + uVar4 * 4);
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0xf);
      }
      else {
        uVar5 = 0;
      }
    }
    cVar1 = FUN_007c40e0(iVar6);
    if (cVar1 == '\0') {
      if (iVar6 == 1) {
        iVar6 = 5;
        if ((char)uVar5 != '\0') {
          iVar6 = 8;
        }
      }
      else if (iVar6 == 6) {
        iVar6 = uVar5 + 7;
      }
    }
  }
  iVar3 = FUN_00865ad0(iVar6,param_1 & 0x7ff);
  if (iVar3 != -1) {
    iVar6 = iVar3;
  }
  return iVar6;
}

