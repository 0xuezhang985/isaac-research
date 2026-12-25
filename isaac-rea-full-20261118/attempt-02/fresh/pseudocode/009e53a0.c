/* Static decompiler output; not original source. Address 0x009e53a0 */

void FUN_009e53a0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  char *_Str;
  
  in_ECX[0x18] = in_ECX[0x17];
  in_ECX[0x1b] = in_ECX[0x1a];
  in_ECX[0x20] = in_ECX[0x1f];
  in_ECX[0x11] = in_ECX[0x10];
  uVar2 = DAT_00c5c4dc;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  if (uVar2 == 0xffffffff) {
    iVar1 = isdigit(0x4a);
    if (iVar1 == 0) {
      _Str = "460";
    }
    else {
      _Str = "J460";
    }
    uVar2 = atoi(_Str);
    iVar1 = atoi("1");
    uVar3 = atoi("9");
    uVar2 = (uVar3 | iVar1 << 8) << 0x10 | uVar2;
    DAT_00c5c4dc = uVar2;
  }
  in_ECX[0x23] = uVar2;
  return;
}

