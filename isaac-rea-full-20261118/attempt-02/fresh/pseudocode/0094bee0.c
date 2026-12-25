/* Static decompiler output; not original source. Address 0x0094bee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0094bee0(float *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int local_84;
  int local_80;
  undefined **local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  float local_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_84;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94174) &&
     (FUN_00aef29d(&DAT_00c94174), DAT_00c94174 == -1)) {
    _atexit((_func_4879 *)&LAB_00b16750);
    FUN_00aef253(&DAT_00c94174);
  }
  DAT_00c9417c = DAT_00c94178;
  uVar1 = *(uint *)(in_ECX + 0xb18);
  local_84 = DAT_00c94178;
  iVar5 = DAT_00c94178;
  if (uVar1 != 0) {
    if ((uint)(DAT_00c94180 - DAT_00c94178 >> 4) < uVar1) {
      FUN_0094e550(uVar1,&local_80);
      iVar5 = extraout_ECX;
    }
    else {
      DAT_00c9417c = FUN_0094e520(DAT_00c94178,uVar1,local_80);
      iVar5 = extraout_ECX_00;
    }
  }
  local_80 = 0x12;
  local_74 = 0.0;
  iVar6 = 0;
  local_7c = &PTR_s_00_Random_00b24140;
  iVar3 = 0;
  local_84 = DAT_00c94178;
  do {
    if ((*(char *)(local_7c + 2) == '\0') || (cVar2 = FUN_00946cd0(iVar5), cVar2 != '\0')) {
      *(float *)(iVar3 + local_84) = local_74;
      iVar4 = DAT_00c94178;
      iVar5 = *(int *)(in_ECX + 0xc38);
      *(undefined4 *)(iVar3 + 4 + DAT_00c94178) = *(undefined4 *)(iVar5 + iVar6 * 8);
      *(undefined4 *)(iVar3 + 8 + iVar4) = *(undefined4 *)(iVar5 + 4 + iVar6 * 8);
      iVar5 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar3 + 0xc + DAT_00c94178) =
           *(undefined4 *)(*(int *)(in_ECX + 0xc44) + iVar5);
      iVar3 = iVar3 + 0x10;
      local_84 = DAT_00c94178;
    }
    local_74 = (float)((int)local_74 + 1);
    local_7c = local_7c + 6;
    local_80 = local_80 + -1;
    iVar5 = local_84;
  } while (local_80 != 0);
  iVar5 = *(int *)(in_ECX + 0xb18);
  local_80 = 0;
  if (iVar6 < iVar5) {
    local_80 = 0x12 - iVar6;
    iVar3 = local_84;
    iVar4 = iVar6 << 4;
    do {
      *(int *)(iVar4 + iVar3) = local_80 + iVar6;
      iVar3 = DAT_00c94178;
      iVar5 = *(int *)(in_ECX + 0xc38);
      *(undefined4 *)(iVar4 + 4 + DAT_00c94178) = *(undefined4 *)(iVar5 + iVar6 * 8);
      *(undefined4 *)(iVar4 + 8 + iVar3) = *(undefined4 *)(iVar5 + 4 + iVar6 * 8);
      iVar5 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar4 + 0xc + DAT_00c94178) =
           *(undefined4 *)(*(int *)(in_ECX + 0xc44) + iVar5);
      iVar5 = *(int *)(in_ECX + 0xb18);
      iVar3 = DAT_00c94178;
      iVar4 = iVar4 + 0x10;
    } while (iVar6 < iVar5);
  }
  FUN_00946d50(iVar5 + -1);
  local_84 = 0;
  if (0 < *(int *)(in_ECX + 0xb18)) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar5 + DAT_00c94178) < 0x12) {
        iVar3 = *(int *)(iVar5 + DAT_00c94178) + *(int *)(in_ECX + 0xdb4) * 0x12;
        local_80 = iVar3 * 3;
        cVar2 = FUN_0040a5d0((&PTR_s_00_Random_00b24140)[iVar3 * 6],1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0xb64) = 1;
        }
        if (-1 < *(int *)(&DAT_00b24144 + local_80 * 8)) {
          local_80 = *(int *)(DAT_00c7169c + 0x2a678);
        }
        if (*(int *)(in_ECX + 0xb54) != 0) {
          FUN_00408e00();
        }
      }
      fVar7 = *(float *)(iVar5 + 0xc + DAT_00c94178);
      if (*(int *)(iVar5 + DAT_00c94178) < 0x12) {
        uStack_58 = 0x3f800000;
        fVar8 = param_3[1];
        *(float *)(in_ECX + 0xbbc) = fVar7 * *param_3;
        *(float *)(in_ECX + 0xbc0) = fVar7 * fVar8;
        local_64 = *(float *)(iVar5 + 0xc + DAT_00c94178);
        fVar7 = 1.0 - local_64;
        local_44 = (fVar7 * 231.0) / 255.0;
        local_3c = (fVar7 * 220.0) / 255.0;
        fStack_40 = (fVar7 * 221.0) / 255.0;
        if ((float *)(in_ECX + 0xbc8) != &local_64) {
          *(undefined4 *)(in_ECX + 0xbd8) = 0;
          *(undefined4 *)(in_ECX + 0xbdc) = 0;
          *(undefined4 *)(in_ECX + 0xbe0) = 0;
          *(undefined4 *)(in_ECX + 0xbe4) = 0;
          *(float *)(in_ECX + 0xbc8) = local_64;
          *(float *)(in_ECX + 0xbcc) = local_64;
          *(float *)(in_ECX + 0xbd0) = local_64;
          *(undefined4 *)(in_ECX + 0xbd4) = 0x3f800000;
          *(ulonglong *)(in_ECX + 0xbe8) = CONCAT44(fStack_40,local_44);
          *(float *)(in_ECX + 0xbf0) = local_3c;
        }
        local_7c = (undefined **)
                   (*param_3 * *(float *)(iVar5 + 4 + DAT_00c94178) + *param_1 + *param_2);
        local_78 = *(float *)(iVar5 + 8 + DAT_00c94178) * param_3[1] + param_2[1] + param_1[1];
        fStack_60 = local_64;
        fStack_5c = local_64;
        if (*(char *)(in_ECX + 0xc29) != '\0') {
          if (*(char *)(in_ECX + 0xb90) == '\0') {
            FUN_0040a030(&local_7c,&DAT_00c7b640,&DAT_00c7b640);
            FUN_0040a030(&local_7c,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_7c,&DAT_00c7b640,&DAT_00c7b640);
            FUN_0040a030(&local_7c,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
      else {
        fVar8 = 1.0 - fVar7;
        local_74 = *param_3 * fVar7;
        local_2c = 0x3f800000;
        local_70 = param_3[1] * fVar7;
        local_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        local_18 = (fVar8 * 231.0) / 255.0;
        local_14 = (fVar8 * 221.0) / 255.0;
        local_10 = (fVar8 * 220.0) / 255.0;
        local_6c = *param_1 + *param_2 + *param_3 * *(float *)(iVar5 + 4 + DAT_00c94178);
        local_68 = param_3[1] * *(float *)(iVar5 + 8 + DAT_00c94178) + param_2[1] + param_1[1];
        local_38 = fVar7;
        local_34 = fVar7;
        local_30 = fVar7;
        FUN_008f8860(*(undefined4 *)
                      ((-(uint)(*(int *)(in_ECX + 0xdb4) != 0) & 4) + DAT_00c79884 + -0x90 +
                      *(int *)(iVar5 + DAT_00c94178) * 8),&local_6c,&local_38,&local_74);
      }
      local_84 = local_84 + 1;
      iVar5 = iVar5 + 0x10;
    } while (local_84 < *(int *)(in_ECX + 0xb18));
  }
  return;
}

