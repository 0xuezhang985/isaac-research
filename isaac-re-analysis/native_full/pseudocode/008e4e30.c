/* Static decompiler output; not original source. Address 0x008e4e30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e4e30(void)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int in_ECX;
  char *pcVar9;
  uint uVar10;
  float local_64;
  float local_60;
  char local_59;
  int local_44 [4];
  undefined4 local_34;
  uint local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b069dd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_59 = DAT_00bf9444 == 0;
  iVar4 = FUN_0040b430("BackKey");
  *(char *)(iVar4 + 0x74) = local_59;
  local_64 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x234);
  local_60 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x238);
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    if (*(char *)(in_ECX + 0x74) == '\0') {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  fVar3 = local_60;
  fVar2 = local_64;
  iVar4 = *(int *)(in_ECX + 0x230);
  if (iVar4 == 0) {
    pcVar5 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/ONLINE_QUICK_DESCRIPTOR");
    local_34 = 0;
    local_30 = 0xf;
    local_44[0] = 0;
    pcVar9 = pcVar5;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar5,(int)pcVar9 - (int)(pcVar5 + 1));
    local_14 = 0;
LAB_008e4f9b:
    FUN_008e5790(local_44);
    local_14 = 0xffffffff;
    if (local_30 < 0x10) goto LAB_008e4fe1;
    uVar10 = local_30 + 1;
    iVar4 = local_44[0];
    if (0xfff < uVar10) {
      iVar4 = *(int *)(local_44[0] + -4);
      iVar6 = local_44[0] - iVar4;
joined_r0x008e5119:
      uVar10 = local_30 + 0x24;
      if (0x1f < iVar6 - 4U) {
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  else {
    if (iVar4 == 1) {
      pcVar5 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/ONLINE_PUBLIC_DESCRIPTOR");
      local_34 = 0;
      local_30 = 0xf;
      local_44[0] = 0;
      pcVar9 = pcVar5;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(pcVar5,(int)pcVar9 - (int)(pcVar5 + 1));
      local_14 = 1;
      goto LAB_008e4f9b;
    }
    if (iVar4 == 2) {
      uVar8 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/ONLINE_FRIEND_DESCRIPTOR");
      FUN_0040c340(uVar8);
      local_14 = 2;
      goto LAB_008e4f9b;
    }
    if (iVar4 == 3) {
      uVar8 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/ONLINE_DAILY_DESCRIPTOR");
      FUN_0040c340(uVar8);
      local_14 = 3;
      goto LAB_008e4f9b;
    }
    if (iVar4 != 4) goto LAB_008e4fe1;
    uVar8 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/ONLINE_OPTIONS_DESCRIPTOR");
    FUN_0040c340(uVar8);
    local_14 = 4;
    FUN_008e5790(local_44);
    local_14 = 0xffffffff;
    if (local_30 < 0x10) goto LAB_008e4fe1;
    uVar10 = local_30 + 1;
    iVar4 = local_44[0];
    if (0xfff < uVar10) {
      iVar4 = *(int *)(local_44[0] + -4);
      iVar6 = local_44[0] - iVar4;
      goto joined_r0x008e5119;
    }
  }
  local_14 = 0xffffffff;
  FUN_00aef15c(iVar4,uVar10);
LAB_008e4fe1:
  if (*(int *)(in_ECX + 0x38) == 0) {
    pfVar7 = (float *)0x0;
  }
  else {
    pfVar7 = (float *)FUN_0040ace0("Doodle Position");
  }
  local_64 = fVar2 + *pfVar7;
  local_60 = fVar3 + pfVar7[1];
  if (*(char *)(in_ECX + 0x221) != '\0') {
    if (*(char *)(in_ECX + 0x188) == '\0') {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_64,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (local_59 == '\0') {
    if (*(int *)(in_ECX + 0x38) == 0) {
      pfVar7 = (float *)0x0;
    }
    else {
      pfVar7 = (float *)FUN_0040ace0("BackButton");
    }
    local_60 = fVar3 + pfVar7[1];
    local_64 = fVar2 + *pfVar7;
    local_30 = 0;
    FUN_0095af30(DAT_00bf9444,0xf,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,
                 local_64,local_60,DAT_00c3793c,DAT_00c37940);
  }
  ExceptionList = local_1c;
  return;
}

