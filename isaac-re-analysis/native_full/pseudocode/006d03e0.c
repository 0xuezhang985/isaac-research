/* Static decompiler output; not original source. Address 0x006d03e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006d03e0(uint param_1,int param_2,char param_3)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  byte bVar9;
  int *in_ECX;
  float fVar10;
  float fVar11;
  float local_44;
  int *local_40;
  int *local_3c [2];
  undefined1 local_34 [24];
  uint local_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(char *)((int)in_ECX + 0xc63) != '\0') && (param_3 == '\0')) {
    return;
  }
  fVar3 = (float)in_ECX[0xe1];
  pfVar1 = (float *)(in_ECX + 0xe1);
  local_18 = 0x300000005;
  local_3c[0] = (int *)0x15;
  local_10 = 0x15;
  *pfVar1 = fVar3 + fVar3;
  local_44 = fVar3;
  (**(code **)(*in_ECX + 0x60))();
  if (0.0 < (float)in_ECX[0xe2]) {
    in_ECX[0xe2] = 0x40000000;
  }
  *(undefined1 *)((int)in_ECX + 0xc63) = 1;
  in_ECX[0x319] = param_2;
  if (param_2 < 0) {
    if (param_1 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    param_1 = param_1 >> ((byte)local_18 & 0x1f) ^ param_1;
    bVar9 = (byte)((ulonglong)local_18 >> 0x20);
    param_1 = param_1 << (bVar9 & 0x1f) ^ param_1;
    local_1c = param_1 >> ((byte)local_3c[0] & 0x1f) ^ param_1;
    fVar11 = (float)((double)(int)local_1c + (double)(&DAT_00bacb00)[-((int)local_1c >> 0x1f)]) *
             2.3283062e-10;
    if ((0.01 <= fVar11) || (*DAT_00c71678 < 5)) {
      if ((0.05 <= fVar11) || (*DAT_00c71678 < 5)) {
        if (0.15 <= fVar11) {
          if (0.3 <= fVar11) {
            if ((0.35 <= fVar11) || (*DAT_00c71678 < 5)) {
              if (*DAT_00c71678 < 3) {
                iVar5 = FUN_007e9020(6);
                param_2 = *(int *)(&DAT_00b673c4 + iVar5 * 4);
              }
              else {
                iVar5 = FUN_007e9020(7);
                param_2 = *(int *)(&DAT_00b673dc + iVar5 * 4);
              }
            }
            else {
              iVar5 = FUN_007e9020(4);
              param_2 = *(int *)(&DAT_00b67380 + iVar5 * 4);
            }
          }
          else {
            iVar5 = FUN_007e9020((2 < *DAT_00c71678) * '\x02' + '\x04');
            param_2 = *(int *)(&DAT_00b67390 + iVar5 * 4);
          }
        }
        else {
          if (local_1c == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          uVar6 = local_1c >> ((byte)local_18 & 0x1f) ^ local_1c;
          uVar6 = uVar6 << (bVar9 & 0x1f) ^ uVar6;
          param_2 = *(int *)(&DAT_00b673a8 + ((uVar6 >> ((byte)local_3c[0] & 0x1f) ^ uVar6) % 3) * 4
                            );
        }
      }
      else {
        iVar5 = FUN_007e9020(4);
        param_2 = *(int *)(&DAT_00b673b4 + iVar5 * 4);
      }
    }
    else {
      param_2 = 0x19;
      if (fVar11 < 0.005) {
        param_2 = 6;
      }
    }
  }
  if ((param_2 == 0xc) &&
     ((((iVar5 = in_ECX[10], iVar5 == 0xf0 || (iVar5 == 0xf2)) || (iVar5 == 0xf1)) ||
      (iVar5 == 0x130)))) {
    param_2 = 0;
LAB_006d0647:
    fVar11 = 1.15;
    in_ECX[0x319] = param_2;
    if (param_2 == 0x12) {
      FUN_006ac2a0((float)in_ECX[0xdc] * 0.5,in_ECX[0xdd],in_ECX[0xde],
                   *(undefined4 *)(in_ECX[0xcc] + 0x48));
      fVar11 = 0.5;
    }
    else if (param_2 == 0x13) {
      fVar11 = 1.5;
    }
  }
  else {
    if ((param_2 == 6) && (in_ECX[10] == 0x379)) {
      param_2 = 0x11;
      goto LAB_006d0647;
    }
    if (param_2 < 1) {
      param_2 = 0;
    }
    if (param_2 < 0x19) goto LAB_006d0647;
    fVar11 = 1.15;
    in_ECX[0x319] = 0x19;
  }
  in_ECX[0x30e] = (int)fVar11;
  fVar10 = fVar11 * (float)in_ECX[0xed] * DAT_00c3793c;
  in_ECX[0x3a] = (int)(fVar11 * (float)in_ECX[0xed] * DAT_00c37940);
  in_ECX[0x39] = (int)fVar10;
  FUN_006baf40(0);
  switch(in_ECX[0x319]) {
  case 0:
    *pfVar1 = *pfVar1 * 1.333;
    break;
  case 1:
    in_ECX[0x2eb] = 0x3faa9fbe;
    *pfVar1 = *pfVar1 * 0.75;
    break;
  case 7:
    *pfVar1 = *pfVar1 * 0.333;
  case 4:
    in_ECX[0x2eb] = 0x3f4ccccd;
    break;
  case 8:
    in_ECX[0x61] = 3;
    break;
  case 9:
    uVar6 = FUN_006eef60();
    in_ECX[0x31a] = uVar6 % 0x1e + 0x3c;
    break;
  case 10:
    uVar6 = FUN_006eef60();
    in_ECX[0x2ea] = uVar6 % 0x14 + 0x28;
    break;
  case 0xb:
    uVar7 = FUN_006eef60();
    iVar5 = FUN_00428b20(1000,0x39,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
    piVar2 = (int *)(iVar5 + 0x3bc);
    if (*(int *)(iVar5 + 0x3bc) != 0) {
      local_3c[0] = piVar2;
      FUN_004cf210(local_3c);
    }
    *piVar2 = (int)in_ECX;
    FUN_004cdcf0(piVar2);
    break;
  case 0x10:
    uVar7 = FUN_006eef60();
    iVar5 = FUN_00428b20(1000,0x39,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar7);
    piVar2 = (int *)(iVar5 + 0x3bc);
    if (*(int *)(iVar5 + 0x3bc) != 0) {
      local_3c[0] = piVar2;
      FUN_004cf210(local_3c);
    }
    *piVar2 = (int)in_ECX;
    FUN_004cdcf0(piVar2);
    break;
  case 0x11:
    if (param_3 != '\0') goto LAB_006d0b75;
    uVar7 = FUN_006eef60();
    local_3c[0] = (int *)FUN_00428b20(0x60,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
    piVar2 = local_3c[0] + 0xef;
    if (local_3c[0][0xef] != 0) {
      local_40 = piVar2;
      FUN_004cf210(&local_40);
    }
    *piVar2 = (int)in_ECX;
    FUN_004cdcf0(piVar2);
    FUN_00431310(in_ECX);
    FUN_006b5c10(local_34,0x96,1,1);
    FUN_006b5de0();
    break;
  case 0x12:
    *pfVar1 = *pfVar1 * 0.333;
    in_ECX[0x2eb] = (int)((float)in_ECX[0x2eb] * 1.333);
    break;
  case 0x13:
    *pfVar1 = *pfVar1 * 1.5;
    in_ECX[0x2eb] = (int)((float)in_ECX[0x2eb] * 0.9);
  case 0x17:
    if (0.0 < (float)in_ECX[0xe2]) {
      in_ECX[0xe2] = 0x40800000;
    }
    goto LAB_006d0b75;
  case 0x14:
    uVar7 = FUN_006eef60();
    local_40 = (int *)FUN_00428b20(1000,0x39,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,2,uVar7);
    piVar2 = local_40 + 0xef;
    if (local_40[0xef] != 0) {
      local_3c[0] = piVar2;
      FUN_004cf210(local_3c);
    }
    *piVar2 = (int)in_ECX;
    FUN_004cdcf0(piVar2);
    uVar7 = FUN_004238f0(0x3f800000);
    (**(code **)(*local_40 + 0x3c))(uVar7,0xffffffff,0xff,0,1);
    break;
  case 0x16:
    *pfVar1 = *pfVar1 * 3.0;
    break;
  case 0x19:
    in_ECX[0x2eb] = 0x3faa9fbe;
    *pfVar1 = *pfVar1 * 1.5;
    uVar6 = FUN_006eef60();
    in_ECX[0x2ea] = uVar6 % 0x14 + 0x28;
    uVar7 = FUN_006eef60();
    iVar5 = FUN_00428b20(1000,0x39,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
    piVar2 = (int *)(iVar5 + 0x3bc);
    if (*(int *)(iVar5 + 0x3bc) != 0) {
      local_40 = piVar2;
      FUN_004cf210(&local_40);
    }
    *piVar2 = (int)in_ECX;
    FUN_004cdcf0(piVar2);
    if (param_3 == '\0') {
      uVar7 = FUN_006eef60();
      iVar5 = FUN_00428b20(0x60,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
      piVar2 = (int *)(iVar5 + 0x3bc);
      if (*(int *)(iVar5 + 0x3bc) != 0) {
        local_40 = piVar2;
        FUN_004cf210(&local_40);
      }
      *piVar2 = (int)in_ECX;
      FUN_004cdcf0(piVar2);
    }
    FUN_00684b90(0x3f800000);
    uVar7 = FUN_004238f0(0x3f800000);
    FUN_006b82b0(uVar7);
  }
LAB_006d0b75:
  if ((in_ECX[10] == 0x10) && (in_ECX[0xb] == 2)) {
    pfVar8 = &local_44;
    if (*pfVar1 <= fVar3) {
      pfVar8 = pfVar1;
    }
    *pfVar1 = *pfVar8;
  }
  if (param_3 == '\0') {
    in_ECX[0xe0] = (int)*pfVar1;
  }
  (**(code **)(*in_ECX + 0x60))();
  return;
}

