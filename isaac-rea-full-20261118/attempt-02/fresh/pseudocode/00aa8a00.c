/* Static decompiler output; not original source. Address 0x00aa8a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00aa8a00(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_38 [36];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (DAT_00c75a8c != 0) {
    uVar3 = 0;
    do {
      iVar2 = 0;
      piVar1 = &DAT_00c73d84;
      do {
        if (((piVar1[-0x34] != 0) && (*piVar1 == 0)) && (piVar1[1] == uVar3)) {
LAB_00aa8ac1:
          if (iVar2 < 0x10) goto LAB_00aa8b98;
          break;
        }
        if (((piVar1[7] != 0) && (piVar1[0x3b] == 0)) && (piVar1[0x3c] == uVar3)) {
          iVar2 = iVar2 + 1;
          goto LAB_00aa8ac1;
        }
        if (((piVar1[0x42] != 0) && (piVar1[0x76] == 0)) && (piVar1[0x77] == uVar3)) {
          iVar2 = iVar2 + 2;
          goto LAB_00aa8ac1;
        }
        if (((piVar1[0x7d] != 0) && (piVar1[0xb1] == 0)) && (piVar1[0xb2] == uVar3)) {
          iVar2 = iVar2 + 3;
          goto LAB_00aa8ac1;
        }
        piVar1 = piVar1 + 0xec;
        iVar2 = iVar2 + 4;
      } while ((int)piVar1 < 0xc74b59);
      iVar2 = (*DAT_00c75a90)(uVar3,0,&local_4c);
      if (iVar2 == 0) {
        FUN_00420a80(local_38,"78696e707574%02x000000000000000000",local_4b);
        switch(local_4b) {
        case 1:
          break;
        case 2:
          break;
        case 3:
          break;
        case 4:
          break;
        case 5:
          break;
        case 6:
          break;
        default:
          break;
        case 8:
        }
        iVar2 = FUN_00a26240(6,10,1);
        if (iVar2 != 0) {
          *(uint *)(iVar2 + 0xd8) = uVar3;
          *(undefined4 *)(iVar2 + 4) = 1;
          if (DAT_00c74ca8 != (code *)0x0) {
            (*DAT_00c74ca8)((iVar2 + -0xc73cb0) / 0xec,0x40001);
          }
        }
      }
LAB_00aa8b98:
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
  }
  if ((DAT_00c75a88 != (int *)0x0) &&
     (iVar2 = (**(code **)(*DAT_00c75a88 + 0x10))(DAT_00c75a88,4,&LAB_00aa85b0,0,0), iVar2 < 0)) {
    FUN_00a69f60(0x10008,"Failed to enumerate DirectInput8 devices");
  }
  return;
}

