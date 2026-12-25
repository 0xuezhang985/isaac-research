/* Static decompiler output; not original source. Address 0x006c0f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006c0f30(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  float fVar6;
  undefined1 auStack_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_38;
  if ((((param_1 == in_ECX[10]) && (param_2 == in_ECX[0xb])) && (param_3 == in_ECX[0xc])) &&
     ((param_4 < 0 || (param_4 == in_ECX[0x319])))) {
    return 0;
  }
  in_ECX[10] = param_1;
  in_ECX[0xb] = param_2;
  in_ECX[0xc] = param_3;
  if (-1 < param_4) {
    in_ECX[0x319] = param_4;
    *(undefined1 *)((int)in_ECX + 0xc63) = 1;
  }
  iVar3 = FUN_00694fb0(param_1,param_2,param_3);
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0x34) == '\0')) {
    in_ECX[0x319] = -1;
    *(undefined1 *)((int)in_ECX + 0xc63) = 0;
  }
  in_ECX[0x31a] = 0;
  *(undefined2 *)(in_ECX + 0x31d) = 0;
  in_ECX[0x31b] = 0;
  in_ECX[0x31c] = 0x3f800000;
  in_ECX[0x2eb] = 0x3f800000;
  in_ECX[0x2ea] = 0;
  (**(code **)(*in_ECX + 0x60))();
  in_ECX[0x30e] = 0x3f800000;
  fVar6 = (float)in_ECX[0xed] * DAT_00c37940;
  in_ECX[0x39] = (int)((float)in_ECX[0xed] * DAT_00c3793c);
  in_ECX[0x3a] = (int)fVar6;
  (**(code **)(*in_ECX + 100))();
  pfVar4 = (float *)(in_ECX + 0xe1);
  fVar6 = (float)in_ECX[0x3d1] * *pfVar4;
  pfVar1 = (float *)(in_ECX + 0xe0);
  in_ECX[0x317] = 0;
  *pfVar4 = fVar6;
  if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
    pfVar4 = pfVar1;
  }
  *pfVar1 = *pfVar4;
  if (in_ECX[0x6b] != in_ECX[0x6c]) {
    uVar5 = FUN_00407170();
    (**(code **)(*in_ECX + 0x3c))(uVar5,1,0xfffffc18,0,1);
  }
  FUN_007e3260();
  FUN_0092aea0(in_ECX[10],in_ECX[0xb]);
  *(undefined1 *)(in_ECX + 0x318) = 1;
  cVar2 = FUN_007078f0(in_ECX);
  if (cVar2 != '\0') {
    FUN_007079c0(in_ECX,extraout_ECX);
  }
  return 1;
}

