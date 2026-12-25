/* Static decompiler output; not original source. Address 0x0070c000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0070c000(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  float *in_ECX;
  undefined4 extraout_ECX;
  int *in_EDX;
  int iVar7;
  float fVar8;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float *local_6c;
  int local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  int *local_50;
  float local_4c;
  uint local_48;
  char local_41;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc780;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar7 = *in_EDX;
  local_54 = in_EDX[1];
  local_64 = iVar7;
  if (iVar7 == 5) {
    ExceptionList = &local_10;
    uVar2 = FUN_00407170();
    FUN_00700060(in_ECX,0x42700000,0,0,0,0,uVar2,param_1,0x3f800000,1,4,0,0);
    ExceptionList = local_10;
    return;
  }
  local_50 = in_EDX;
  if (iVar7 == 0xc) {
    ExceptionList = &local_10;
    uVar2 = FUN_00407170();
    FUN_00700060(in_ECX,0x42700000,0,0,0,0,uVar2,param_1,0x3f800000,1,4,0,0);
    FUN_0071f3f0();
    FUN_0071f4b0(local_50[4],extraout_ECX);
    ExceptionList = local_10;
    return;
  }
  if ((((iVar7 == 2) || (iVar7 == 4)) || (iVar7 == 6)) ||
     (((iVar7 == 0x16 || (iVar7 == 0x1a)) || (iVar7 == 0x1b)))) {
    ExceptionList = &local_10;
    local_6c = in_ECX;
    FUN_0071b100(local_14);
    local_41 = '\x01';
    if (local_54 == 9000) {
      local_48 = 0x10001;
      local_41 = '\0';
    }
    else {
      if ((iVar7 == 6) || (local_48 = 1, iVar7 == 0x1a)) {
        local_48 = 2;
      }
      FUN_0071af10();
    }
    local_68 = 4;
    do {
      iVar4 = FUN_006eef60();
      fVar8 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
              360.0 * 0.017453292;
      local_58 = fVar8;
      FUN_0041d520();
      local_4c = fVar8;
      FUN_0041d540();
      local_5c = local_4c * 12.0;
      local_60 = local_58;
      local_58 = local_58 * 12.0;
      iVar4 = FUN_006eef60();
      fVar8 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10;
      local_78 = fVar8 * local_5c + in_ECX[1];
      local_7c = fVar8 * local_58 + *in_ECX;
      uVar2 = FUN_006eef60();
      local_74 = local_60 * 5.0;
      local_70 = local_4c * 5.0;
      iVar4 = FUN_006fe410(1000,4,&local_7c,&local_74,0,local_48,uVar2,0);
      local_5c = (float)iVar4;
      if (local_41 != '\0') {
        if (param_1 != 0) {
          FUN_00407690(param_1 + 0x48);
          FUN_00407ae0();
          local_8 = 0;
          FUN_00407f10();
          FUN_004087a0();
          FUN_004087a0();
          FUN_0040d040();
          FUN_0040d040();
          local_8 = 0xffffffff;
        }
        if ((iVar7 == 6) || (pcVar5 = "rubble", iVar7 == 0x1a)) {
          pcVar5 = "rubble_alt";
        }
        puVar6 = (undefined4 *)FUN_0040bcd0(pcVar5);
        if (puVar6 != (undefined4 *)0x0) {
          local_60 = (float)puVar6[0xc];
          if (local_60 == 0.0) {
            local_4c = 0.0;
          }
          else {
            uVar3 = FUN_006eef60();
            local_4c = (float)(uVar3 % (uint)local_60);
          }
          if (0xf < (uint)puVar6[5]) {
            puVar6 = (undefined4 *)*puVar6;
          }
          cVar1 = FUN_0040a5d0(puVar6,1);
          if (((cVar1 != '\0') && (*(int *)(iVar4 + 0x7c) != 0)) &&
             (FUN_00408e00(), *(int *)(iVar4 + 0x7c) != 0)) {
            *(undefined1 *)(iVar4 + 0x8c) = 0;
          }
        }
        *(undefined4 *)((int)local_5c + 0x450) = 1;
        iVar7 = local_64;
      }
      local_68 = local_68 + -1;
      in_ECX = local_6c;
    } while (local_68 != 0);
    if (local_41 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_0071b410(local_54,local_50[4],1,param_2,param_1);
    ExceptionList = local_10;
    return;
  }
  if (iVar7 != 0xe) {
    return;
  }
  if (param_1 == 0) {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = DAT_00c7b640;
    local_28 = DAT_00c7b644;
    local_24 = DAT_00c7b640;
    local_20 = DAT_00c7b644;
LAB_0070c1f2:
    local_1c = 0;
    if (param_1 != 0) goto LAB_0070c1f8;
    local_1c = 0;
LAB_0070c213:
    local_48 = 0;
    if (param_1 != 0) goto LAB_0070c21e;
  }
  else {
    local_3c = *(undefined4 *)(param_1 + 0x28);
    local_2c = *(undefined4 *)(param_1 + 0x33c);
    local_28 = *(undefined4 *)(param_1 + 0x340);
    local_38 = *(undefined4 *)(param_1 + 0x2c);
    local_34 = *(undefined4 *)(param_1 + 0x34);
    local_30 = *(undefined4 *)(param_1 + 0x38);
    local_24 = *(undefined4 *)(param_1 + 0x360);
    local_20 = *(undefined4 *)(param_1 + 0x364);
    if ((*(uint *)(param_1 + 0x168) & 0x100) == 0) goto LAB_0070c1f2;
    local_1c = 1;
LAB_0070c1f8:
    if ((*(uint *)(param_1 + 0x168) & 0x20000000) == 0) goto LAB_0070c213;
    local_48 = 2;
LAB_0070c21e:
    in_ECX = (float *)(*(uint *)(param_1 + 0x16c) & 0x400000);
    if (in_ECX != (float *)0x0) {
      uVar3 = 4;
      goto LAB_0070c239;
    }
  }
  uVar3 = 0;
LAB_0070c239:
  local_1c = uVar3 | local_48 | local_1c;
  local_18 = param_1;
  ExceptionList = &local_10;
  FUN_00716db0(in_EDX[4],in_EDX[2],1000,0,in_ECX,&local_3c);
  FUN_00716b10();
  FUN_00716760(4);
  uVar2 = FUN_00435c70();
  FUN_007178c0(local_50[4],local_50[5] == 1,1,uVar2);
  ExceptionList = local_10;
  return;
}

