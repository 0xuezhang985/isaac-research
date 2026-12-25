/* Static decompiler output; not original source. Address 0x009ecdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ecdd0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 *local_40;
  float local_3c;
  float local_38;
  undefined1 local_34 [16];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0fd5d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_54 = *(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[5];
  local_4c = *(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[6];
  local_50 = local_54;
  local_48 = local_4c;
  local_40 = in_ECX;
  iVar2 = FUN_0040b220(7);
  *(undefined1 *)(iVar2 + 0x74) = 0;
  if (*(char *)((int)in_ECX + 0x125) != '\0') {
    if (*(char *)(in_ECX + 0x23) == '\0') {
      FUN_0040a030(&local_50,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_50,&DAT_00c7b640,&DAT_00c7b640);
      local_48 = local_4c;
      local_54 = local_50;
    }
    else {
      FUN_0040a030(&local_50,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_50,&DAT_00c7b640,&DAT_00c7b640);
      local_48 = local_4c;
      local_54 = local_50;
    }
  }
  local_38 = local_48 + 5.0;
  local_4c = local_54 + 40.0;
  local_3c = local_4c;
  FUN_009ed5a0(in_ECX[2],local_4c,local_38);
  local_38 = local_48 + 27.0;
  local_3c = local_4c;
  FUN_009ed5a0(in_ECX[1],local_4c,local_38);
  local_38 = local_48 + 49.0;
  local_3c = local_4c;
  FUN_009ed5a0(in_ECX[3],local_4c,local_38);
  local_38 = local_48 + 71.0;
  local_3c = local_4c;
  FUN_009ed5a0(*in_ECX,local_4c,local_38);
  local_38 = local_48 + 93.0;
  local_3c = local_4c;
  FUN_009ed5a0(*(undefined4 *)(DAT_00c7169c + 0x32c),local_4c,local_38);
  local_38 = local_48 + 115.0;
  local_3c = local_4c;
  FUN_009ed5a0(*(undefined4 *)(DAT_00c7169c + 0xa98),local_4c,local_38);
  if (*(char *)(in_ECX + 0x4c) != '\0') {
    local_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0x3f000000;
    local_78 = 0;
    uVar3 = FUN_00a10d00(DAT_00c78edc,&local_88);
    FUN_00a1dfd0(uVar3);
    local_58 = local_54 + 240.0;
    local_54 = local_48 + 135.0;
    if (*(char *)((int)in_ECX + 0xc51) != '\0') {
      if (*(char *)(in_ECX + 0x2ee) == '\0') {
        FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0041e420(local_34,0x10,"%d/%d",in_ECX[0x4f] + 1,in_ECX[0x292a]);
    local_74 = 0;
    local_70 = 0xffff;
    local_6c = 0;
    local_68 = 0x3f800000;
    local_64 = 0xffffffff;
    local_60 = 0;
    local_5c = 0;
    local_14 = 0;
    local_78 = 0;
    local_88 = 0x3f4ccccd;
    uStack_84 = 0x3f4ccccd;
    uStack_80 = 0x3f4ccccd;
    uStack_7c = 0x3f800000;
    FUN_00a1b8e0(local_34,0xffffffff);
    puVar1 = local_40;
    FUN_00a1af90(local_34,&local_88,&local_74);
    local_14 = 0xffffffff;
    local_54 = 0.0;
    puVar4 = local_40 + 0x323;
    do {
      local_40 = (undefined4 *)
                 (*(float *)(DAT_00c72a20 + 0x48) + (float)puVar1[6] + (float)puVar1[0x4d]);
      local_44 = (float)(int)local_54 * 35.0 + (float)puVar1[0x4e] + 100.0 +
                 *(float *)(DAT_00c72a20 + 0x44) + (float)puVar1[5];
      if (*(char *)((int)puVar4 + 0xd9) != '\0') {
        if (*(char *)(puVar4 + 0x10) == '\0') {
          FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      local_54 = (float)((int)local_54 + 1);
      puVar4 = puVar4 + 0x45;
    } while ((int)local_54 < 9);
    local_44 = *(float *)(DAT_00c72a20 + 0x44) + (float)puVar1[5] + 95.0;
    local_40 = (undefined4 *)
               (*(float *)(DAT_00c72a20 + 0x48) + (float)puVar1[6] + (float)puVar1[0x4d]);
    if (*(char *)((int)puVar1 + 0x1719) != '\0') {
      if (*(char *)(puVar1 + 0x5a0) == '\0') {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
    local_44 = *(float *)(DAT_00c72a20 + 0x44) + (float)puVar1[5] + 380.0;
    local_40 = (undefined4 *)
               (*(float *)(DAT_00c72a20 + 0x48) + (float)puVar1[6] + (float)puVar1[0x4d]);
    if (*(char *)((int)puVar1 + 0x182d) != '\0') {
      if (*(char *)(puVar1 + 0x5e5) == '\0') {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  ExceptionList = local_1c;
  return;
}

