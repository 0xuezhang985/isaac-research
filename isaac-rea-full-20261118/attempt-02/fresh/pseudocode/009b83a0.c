/* Static decompiler output; not original source. Address 0x009b83a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009b83a0(float *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  int *local_4c;
  int *local_48;
  float *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_44 = param_1;
  local_58 = (float)(in_ECX + 0x140);
  iVar2 = 0x140;
  if (*(int *)(in_ECX + 4) != 1) {
    iVar2 = 0x2c;
  }
  local_5c = (float)(iVar2 + in_ECX);
  local_4c = (int *)FUN_0040b430("MyStuff");
  if (local_4c != (int *)0x0) {
    if ((undefined4 *)*local_4c == (undefined4 *)0x0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)*local_4c;
    }
    FUN_0040a140(uVar4,param_1,&DAT_00c7b640,&DAT_00c7b640);
    local_48 = (int *)FUN_0040b430("StuffArrow1");
    if (local_48 != (int *)0x0) {
      if ((undefined4 *)*local_48 == (undefined4 *)0x0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)*local_48;
      }
      FUN_0040a140(uVar4,local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
    piVar3 = (int *)FUN_0040b430("StuffArrow2");
    if (piVar3 != (int *)0x0) {
      if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)*piVar3;
      }
      FUN_0040a140(uVar4,local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
    if ((undefined4 *)*local_4c == (undefined4 *)0x0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)*local_4c;
    }
    iVar2 = FUN_0040a220(uVar4);
    if (iVar2 != 0) {
      local_58 = *local_44 + *(float *)(iVar2 + 0x10);
      local_5c = local_44[1] + *(float *)(iVar2 + 0x14);
      local_78 = *(float *)(iVar2 + 0x18);
      local_74 = *(float *)(iVar2 + 0x1c);
      local_64 = local_74;
      local_60 = local_78;
      iVar2 = FUN_00417870(*(undefined4 *)(in_ECX + 0xfac));
      local_68 = (int *)(iVar2 + 0x1dec);
      local_44 = (float *)DAT_00c7b640;
      local_54 = DAT_00c7b644;
      if ((undefined4 *)*local_48 == (undefined4 *)0x0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)*local_48;
      }
      iVar2 = FUN_0040a220(uVar4);
      if (iVar2 != 0) {
        local_4c = *(int **)(iVar2 + 0x10);
        local_48 = *(int **)(iVar2 + 0x14);
        iVar2 = FUN_0040b220(6);
        *(uint *)(iVar2 + 0x40) = (uint)local_4c ^ 0x80000000;
        *(uint *)(iVar2 + 0x44) = (uint)local_48 ^ 0x80000000;
        iVar2 = FUN_0040b220(6);
        *(float *)(iVar2 + 0x34) = local_60;
        *(float *)(iVar2 + 0x38) = local_64;
      }
      local_48 = (int *)0x0;
      iVar2 = local_68[1] + *(int *)(in_ECX + 0x24) * -0x1c;
      if (iVar2 != *local_68) {
        do {
          if (0x17 < (int)local_48) {
            return;
          }
          if (*(char *)(iVar2 + -0x18) == '\0') {
            local_50 = *(uint *)(iVar2 + -0x14);
          }
          else {
            local_50 = 0;
          }
          iVar5 = FUN_0072fd10(local_50);
          if (iVar5 != 0) {
            FUN_00417870(*(undefined4 *)(in_ECX + 0xfac));
            cVar1 = FUN_007706e0(local_50,0);
            if (cVar1 != '\0') {
              if ((int)local_50 < 0) {
                local_50 = 0x1b9;
              }
              local_48 = (int *)((int)local_48 + 1);
              if (local_50 < 0x2dd) {
                if ((*(int *)(in_ECX + 0x39c) != 0) &&
                   ((6 < *(int *)(*(int *)(in_ECX + 0x398) + 0x80) ||
                    (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
                    6 < *(int *)(*(int *)(in_ECX + 0x398) + 0x80))))) {
                  iVar5 = *(int *)(in_ECX + 0x39c);
                  local_4c = *(int **)(iVar5 + 0x50);
                  if ((iVar5 == 0) ||
                     (((int)local_4c < 0 || (*(int *)(iVar5 + 0x1c) <= (int)local_4c)))) {
                    FUN_00a112c0(0x10,"id out of bounds\n");
                  }
                  *(undefined4 *)(*(int *)(in_ECX + 0x3a0) + (int)local_4c * 4) = 0;
                  FUN_00408b90(local_4c);
                }
                local_70 = ((float)local_44 - 36.0) * local_60 + local_58;
                local_6c = (local_54 - 15.0) * local_64 + local_5c;
                if (*(char *)(in_ECX + 0x471) != '\0') {
                  if (*(char *)(in_ECX + 0x3d8) == '\0') {
                    if (((*(int *)(in_ECX + 0x39c) != 0) &&
                        (6 < *(int *)(*(int *)(in_ECX + 0x398) + 0x80))) &&
                       (iVar5 = *(int *)(*(int *)(in_ECX + 0x39c) + 0x50), -1 < iVar5)) {
                      FUN_00409120(&local_70,*(undefined4 *)(*(int *)(in_ECX + 0x3a0) + iVar5 * 4),
                                   &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x398));
                    }
                    if (((*(int *)(in_ECX + 0x3bc) != 0) &&
                        (iVar5 = *(int *)(in_ECX + 0x3b8), 6 < *(int *)(iVar5 + 0x80))) &&
                       (iVar7 = *(int *)(*(int *)(in_ECX + 0x3bc) + 0x50), -1 < iVar7)) {
                      iVar6 = *(int *)(in_ECX + 0x3c0);
                      goto LAB_009b8908;
                    }
                  }
                  else {
                    if (((*(int *)(in_ECX + 0x3bc) != 0) &&
                        (6 < *(int *)(*(int *)(in_ECX + 0x3b8) + 0x80))) &&
                       (iVar5 = *(int *)(*(int *)(in_ECX + 0x3bc) + 0x50), -1 < iVar5)) {
                      FUN_00409120(&local_70,*(undefined4 *)(*(int *)(in_ECX + 0x3c0) + iVar5 * 4),
                                   &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x3b8));
                    }
                    if (((*(int *)(in_ECX + 0x39c) != 0) &&
                        (iVar5 = *(int *)(in_ECX + 0x398), 6 < *(int *)(iVar5 + 0x80))) &&
                       (iVar7 = *(int *)(*(int *)(in_ECX + 0x39c) + 0x50), -1 < iVar7)) {
                      iVar6 = *(int *)(in_ECX + 0x3a0);
LAB_009b8908:
                      FUN_00409120(&local_70,*(undefined4 *)(iVar6 + iVar7 * 4),&DAT_00c7b640,
                                   &DAT_00c7b640,iVar5);
                    }
                  }
                }
              }
              else {
                local_84 = 7;
                if (((byte)DAT_00c798e4 & 4) == 0) {
                  uStack_90 = 6;
                }
                else {
                  uStack_90 = 1;
                }
                local_94 = 0;
                uStack_8c = 7;
                uStack_88 = 1;
                local_20 = 0;
                local_40 = 0x3f800000;
                uStack_3c = 0x3f800000;
                uStack_38 = 0x3f800000;
                uStack_34 = 0x3f800000;
                local_1c = 0;
                local_18 = 0;
                local_30 = 0;
                uStack_2c = 0;
                uStack_28 = 0;
                uStack_24 = 0;
                local_80 = ((float)local_44 - 36.0) * local_60 + local_58;
                local_7c = (local_54 - 15.0) * local_64 + local_5c;
                FUN_008f90e0(local_50,&local_80,&local_78,&local_40,&local_94);
              }
              local_44 = (float *)((float)local_44 + 0.0);
              local_54 = local_54 + 16.0;
              if (64.0 <= local_54) {
                local_54 = local_54 - 64.0;
                local_44 = (float *)((float)local_44 + 16.0);
              }
            }
          }
          iVar2 = iVar2 + -0x1c;
        } while (iVar2 != *local_68);
      }
    }
  }
  return;
}

