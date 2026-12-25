/* Static decompiler output; not original source. Address 0x00a65a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a65a60(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar2;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_64 [3];
  undefined1 uStack_61;
  void *pvStack_60;
  size_t sStack_5c;
  uint uStack_58;
  undefined4 local_54;
  size_t sStack_50;
  int iStack_4c;
  short local_44 [5];
  int iStack_3a;
  int iStack_36;
  undefined4 uStack_32;
  int iStack_2e;
  ushort uStack_28;
  int iStack_26;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_64;
  local_54 = param_2;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*param_1 + 0x14))(local_44,0x36,1);
  if (local_44[0] != 0x4d42) {
    FUN_00a112c0(8,"Failed to load image \'%s\' because the header type is invalid\n",param_2);
    return 0;
  }
  if (iStack_26 != 0) {
    FUN_00a112c0(8,"Failed to load image \'%s\' because compressed bitmaps are not supported\n",
                 param_2);
    return 0;
  }
  if ((uStack_28 != 0x18) && (uStack_28 != 0x20)) {
    FUN_00a112c0(8,
                 "Failed to load image \'%s\' because it has a unsupported number of bits per pixel (%d)\n"
                 ,param_2,uStack_28);
    return 0;
  }
  uStack_61 = 0 < iStack_2e;
  if (iStack_2e < 0) {
    iStack_2e = -iStack_2e;
  }
  cVar1 = FUN_00a12d50(uStack_32,iStack_2e,extraout_ECX);
  if (cVar1 == '\0') {
    FUN_00a112c0(8,"Failed to load image \'%s\' because set_size failed\n",param_2);
    return 0;
  }
  uStack_58 = (uint)(uStack_28 >> 3);
  sStack_5c = in_ECX[6] * uStack_58 * in_ECX[7];
  iStack_4c = (int)sStack_5c >> 0x1f;
  sStack_50 = sStack_5c;
  pvStack_60 = (void *)FUN_00a230b0(2,&sStack_50);
  if (pvStack_60 == (void *)0x0) {
    FUN_00a112c0(8,"Failed to load image \'%s\' because texel buffer allocation of size %d failed\n"
                 ,param_2);
    return 0;
  }
  memset(pvStack_60,0,sStack_5c);
  (**(code **)(*param_1 + 0xc))(iStack_3a,0);
  iVar3 = 0;
  if (0 < iStack_36) {
    do {
      iVar2 = iVar3;
      if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
        iVar2 = (iStack_36 - iVar3) + -1;
      }
      (**(code **)(*param_1 + 0x14))
                (in_ECX[6] * iVar2 * (int)pvStack_60 + unaff_EBX,1,(int)pvStack_60 * iStack_3a);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_36);
  }
  in_ECX[10] = 0xb;
  if (uStack_32._2_2_ == 0x18) {
    uVar5 = 6;
    in_ECX[10] = 6;
    uVar4 = 7;
  }
  else {
    if (uStack_32._2_2_ != 0x20) goto LAB_00a65c7a;
    uVar5 = 8;
    in_ECX[10] = 8;
    uVar4 = 10;
  }
  FUN_00a667b0(in_ECX[7],uVar4,uVar5);
LAB_00a65c7a:
  if ((((byte)DAT_00c798e4 & 4) != 0) && (in_ECX[10] == 8)) {
    FUN_00a663c0(in_ECX[7]);
  }
  cVar1 = (**(code **)(*in_ECX + 0x58))(&stack0xffffff98);
  if (cVar1 == '\0') {
    FUN_00a112c0(8,"Failed to load image \'%s\' because bind_texel_data failed\n",pvStack_60);
    FUN_00a23160(2,unaff_ESI);
    return 0;
  }
  return 1;
}

