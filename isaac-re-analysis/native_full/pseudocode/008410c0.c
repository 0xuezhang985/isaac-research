/* Static decompiler output; not original source. Address 0x008410c0 */

void FUN_008410c0(void)

{
  int iVar1;
  char cVar2;
  short *psVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [20];
  undefined8 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02b35;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = DAT_00c7169c + 0x4aff0;
  if (*(char *)((int)in_ECX + 10) == '\0') {
    local_14 = DAT_00c7169c + 0x4b088;
  }
  else {
    local_14 = DAT_00c7169c + 0x4ae28;
  }
  local_1c = 0;
  FUN_006856c0(&local_1c);
  puVar5 = (undefined4 *)FUN_00684f30(uVar4);
  if ((byte *)(puVar5 + 1) != (byte *)0x0) {
    *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar5 = DAT_00c79948;
  FUN_00a18300(in_ECX[6],0);
  FUN_00a18230();
  DAT_00c79900 = 0;
  DAT_00c79904 = 1;
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  psVar3 = (short *)*in_ECX;
  local_1c = CONCAT44((float)(*(uint *)(in_ECX[6] + 0x10) >> 1) + 0.0,(undefined4)local_1c);
  if (psVar3 != (short *)0x0) {
    if (*psVar3 == 1) {
      FUN_00a0f550(0xffffffff);
      if ((*(char *)(in_ECX + 0x57) == '\0') && (*(char *)(in_ECX + 0x6a) == '\0')) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0x40000000;
      }
      FUN_008413a0(iVar1,psVar3 + 1,uVar6,local_30,extraout_ECX);
    }
    else {
      FUN_00a1ba10(psVar3,0xffffffff);
      local_4c = 0;
      local_48 = 0xffff;
      local_44 = 0;
      local_40 = 0x3f800000;
      local_3c = 0xffffffff;
      local_38 = 0;
      local_34 = 0;
      local_8 = 0;
      FUN_00a0f550(0xffffffff);
      FUN_00a1b210(*in_ECX,local_30,&local_4c);
      local_8 = 0xffffffff;
    }
  }
  psVar3 = (short *)in_ECX[1];
  if (psVar3 != (short *)0x0) {
    cVar2 = *(char *)((int)in_ECX + 10);
    uVar6 = 0xffffffff;
    if (cVar2 != '\0') {
      uVar6 = 0xff000000;
    }
    FUN_00a0f550(uVar6);
    uVar6 = 0x41900000;
    if (cVar2 != '\0') {
      uVar6 = 0x41d00000;
    }
    if (*psVar3 == 1) {
      FUN_008413a0(local_14,psVar3 + 1,uVar6,local_30,extraout_ECX_00);
    }
    else {
      FUN_00a1ba10(psVar3,0xffffffff);
      local_4c = 0;
      local_48 = 0xffff;
      local_44 = 0;
      local_40 = 0x3f800000;
      local_3c = 0xffffffff;
      local_38 = 0;
      local_34 = 0;
      local_8 = 1;
      FUN_00a1b210(in_ECX[1],local_30,&local_4c);
      local_8 = 0xffffffff;
    }
  }
  FUN_00a19180(1);
  FUN_006836c0();
  ExceptionList = local_10;
  return;
}

