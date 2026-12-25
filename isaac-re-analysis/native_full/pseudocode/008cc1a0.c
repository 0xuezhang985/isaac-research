/* Static decompiler output; not original source. Address 0x008cc1a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008cc1a0(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  char *pcVar3;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  char local_15;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_15 = DAT_00bf9444 == 0;
  local_3c = *(int *)(DAT_00c7169c + 0x4b0dc);
  iVar1 = FUN_0040b430("BackKey");
  local_48 = 0;
  *(char *)(iVar1 + 0x74) = local_15;
  uStack_5c = *(undefined4 *)(in_ECX + 0x7e8);
  uStack_44 = 0;
  local_40 = 0;
  local_68 = 0x3f800000;
  uStack_64 = 0x3f800000;
  uStack_60 = 0x3f800000;
  if ((undefined4 *)(in_ECX + 0xa8) != &local_68) {
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 0xa8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xac) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xb0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xb4) = uStack_5c;
    *(undefined8 *)(in_ECX + 200) = 0;
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  local_30 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x7dc);
  local_2c = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x7e0);
  if (*(char *)(in_ECX + 0x109) != '\0') {
    if (*(char *)(in_ECX + 0x70) == '\0') {
      FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
  }
  pcVar3 = (char *)(in_ECX + 0x21d);
  local_34 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0x7dc);
  local_38 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x7e0);
  iVar1 = *(int *)(DAT_00c7169c + 0x4b0dc);
  local_24 = 0;
  local_28 = iVar1;
  do {
    if ((((iVar1 != 4) || (local_24 != 4)) && (*(int *)(in_ECX + 0x34) != 0)) &&
       (pfVar2 = (float *)FUN_0040ace0((&PTR_DAT_00b756f0)[local_24]), iVar1 = local_28,
       pfVar2 != (float *)0x0)) {
      local_20 = local_34 + *pfVar2 + 0.0;
      local_1c = (float)-*(int *)(pcVar3 + 0x13) + local_38 + pfVar2[1];
      if (*pcVar3 != '\0') {
        if (pcVar3[-0x99] == '\0') {
          FUN_0040a030(&local_20,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_20,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_20,&DAT_00c7b640,&DAT_00c7b640);
        iVar1 = local_28;
      }
    }
    local_24 = local_24 + 1;
    pcVar3 = pcVar3 + 0x120;
  } while (local_24 < 6);
  if (((iVar1 == 4) && (*(int *)(in_ECX + 0x34) != 0)) &&
     (pfVar2 = (float *)FUN_0040ace0("ChallengeBox"), pfVar2 != (float *)0x0)) {
    local_20 = local_34 + *pfVar2;
    local_1c = local_38 + pfVar2[1];
    FUN_008cb6f0(&local_20);
  }
  if ((local_3c != 4) &&
     ((*(int *)(DAT_00c7169c + 0x4b100) != 0 || (*(char *)(in_ECX + 0x7e4) != '\0')))) {
    FUN_008cd7b0();
  }
  if (local_15 == '\0') {
    if (*(int *)(in_ECX + 0x34) == 0) {
      pfVar2 = (float *)0x0;
    }
    else {
      pfVar2 = (float *)FUN_0040ace0("BackButton");
    }
    local_20 = *pfVar2 + local_30;
    local_1c = pfVar2[1] + local_2c;
    FUN_0095af30(DAT_00bf9444,0xf,0,0,0x3f800000,0x3f800000,0x3f800000,
                 *(undefined4 *)(in_ECX + 0x7e8),0,0,0,0,0,0,local_20,local_1c,DAT_00c3793c,
                 DAT_00c37940);
  }
  return;
}

