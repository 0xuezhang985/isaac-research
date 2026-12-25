/* Static decompiler output; not original source. Address 0x00543720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00543720(void)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *in_ECX;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  float local_80;
  float local_7c;
  byte local_75;
  float fStack_74;
  int *local_70;
  float fStack_6c;
  float local_68;
  int local_64 [8];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_80;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 3;
    in_ECX[0x62] = 2;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2000;
    in_ECX[0x5a] = in_ECX[0x5a];
    if (in_ECX[0xb] == 0) {
      in_ECX[0xd3] = 0;
      in_ECX[0xd4] = -0x3e100000;
    }
    in_ECX[0xd5] = 0x28;
    local_44 = 0x3f1c9c9d;
    uStack_40 = 0x3e8c8c8d;
    local_3c = 0x3f3bbbbc;
    if (in_ECX + 0x79 != local_64) {
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
      in_ECX[0x81] = 0x3f1c9c9d;
      in_ECX[0x82] = 0x3e8c8c8d;
      in_ECX[0x79] = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0x3f3bbbbc;
    }
    uVar3 = in_ECX[0xf7];
    if (uVar3 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar3 = in_ECX[0xf7];
      if (uVar3 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar3 = uVar3 >> ((byte)in_ECX[0xf8] & 0x1f) ^ uVar3;
    uVar3 = uVar3 << ((byte)in_ECX[0xf9] & 0x1f) ^ uVar3;
    uVar3 = uVar3 >> ((byte)in_ECX[0xfa] & 0x1f) ^ uVar3;
    in_ECX[0xf7] = uVar3;
    in_ECX[0x2f1] = 0xf;
    in_ECX[0x2f0] = uVar3 % 5 + 1;
    return;
  }
  iVar4 = in_ECX[0xb];
  local_70 = in_ECX;
  if (iVar4 == 0) {
    iVar4 = *DAT_00c71678;
    if (iVar4 < 0xb) {
      if (iVar4 == 9) goto LAB_00543939;
    }
    else if (iVar4 != 0xc) {
LAB_00543939:
      (**(code **)(*in_ECX + 0x28))();
      iVar4 = in_ECX[0xb];
      goto LAB_00543941;
    }
  }
  else {
LAB_00543941:
    piVar7 = DAT_00c71678;
    if (iVar4 == 1) {
      local_68 = DAT_00bf941c * DAT_00bf93e8;
      local_7c = DAT_00c78dc4;
      iVar4 = DAT_00c71678[0x60c0];
      local_80 = ((DAT_00c78dc4 - 338.0) * 0.5 + ((float)local_70[0xcf] - 60.0) * 0.65) * local_68 +
                 0.5;
      dVar11 = floor((double)local_80);
      fStack_6c = (float)dVar11 / local_68;
      local_80 = DAT_00c78edc;
      fStack_74 = ((DAT_00c78edc - 182.0) * 0.5 + ((float)local_70[0xd0] - 140.0) * 0.65) * local_68
                  + 0.5;
      dVar11 = floor((double)fStack_74);
      fStack_74 = (float)dVar11;
      local_7c = (local_7c * 0.5 - (fStack_6c + *(float *)(iVar4 + 0x1204) + (float)piVar7[0x9943]))
                 / (DAT_00bf93e8 * 30.0);
      local_80 = (local_80 * 0.5 -
                 (fStack_74 / local_68 + *(float *)(iVar4 + 0x1208) + (float)piVar7[0x9944])) /
                 (DAT_00bf93e8 * 30.0);
      fVar9 = local_80 * local_80 + local_7c * local_7c;
      FUN_00435a50();
      in_ECX = local_70;
      if ((1.5 < fVar9) && (0.0 < fVar9)) {
        local_7c = (1.5 / fVar9) * local_7c;
        local_80 = local_80 * (1.5 / fVar9);
      }
      iVar4 = FUN_0040b220();
      *(float *)(iVar4 + 0x40) = local_7c;
      *(float *)(iVar4 + 0x44) = local_80;
      iVar4 = FUN_0040b220();
      *(float *)(iVar4 + 0x40) = local_7c + local_7c;
      *(float *)(iVar4 + 0x44) = local_80 + local_80;
      iVar4 = FUN_0040b220();
      *(float *)(iVar4 + 0x40) = local_7c * 3.0;
      *(float *)(iVar4 + 0x44) = local_80 * 3.0;
    }
  }
  if (in_ECX[0x2d9] == 3) {
    FUN_0040a380(&DAT_00b1bc54,0);
    if (in_ECX[0x2f1] < 1) {
      local_80 = 0.0;
      iVar4 = *(int *)(DAT_00c71678[0x60c0] + 0x1264);
      if (iVar4 != 0) {
        piVar7 = *(int **)(DAT_00c71678[0x60c0] + 0x125c);
        do {
          iVar5 = *piVar7;
          if ((((1 < DAT_00c71678[0x9985]) && (*(int *)(iVar5 + 0x28) == 1)) ||
              (*(int *)(iVar5 + 0x28) - 10U < 0x3de)) && (*(int **)(iVar5 + 0x3c8) == local_70)) {
            local_80 = (float)((int)local_80 + 1);
          }
          piVar7 = piVar7 + 1;
          iVar4 = iVar4 + -1;
          in_ECX = local_70;
        } while (iVar4 != 0);
      }
      if ((int)local_80 < (int)(4 - (uint)(in_ECX[0xb] != 1))) {
        in_ECX[0x2d9] = 8;
        if (in_ECX[0xb] == 1) {
          uVar3 = FUN_006eef60();
          in_ECX[0x2f1] = uVar3 % 0x1e + 0x3c;
          cVar2 = FUN_0040aaf0("SpawnOverlay",1);
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x2b) = 1;
          }
          FUN_006d6ba0(0xa2,0x3f800000,2,0,0x3f800000);
          goto LAB_00544123;
        }
        uVar3 = FUN_006eef60();
        iVar4 = uVar3 % 0x3c + 0x5a;
      }
      else {
        uVar3 = FUN_006eef60();
        iVar4 = uVar3 % 0x1e + 0x3c;
      }
      in_ECX[0x2f1] = iVar4;
    }
    goto LAB_00544123;
  }
  if (in_ECX[0x2d9] != 8) goto LAB_00544123;
  if ((in_ECX[0xb] == 0) || (cVar2 = FUN_0040add0(), cVar2 != '\0')) {
    local_80 = 0.0;
    local_7c = 0.0;
    if (in_ECX[0xb] == 1) {
      iVar4 = FUN_007e9020();
      local_80 = *(float *)(&DAT_00b614d8 + iVar4 * 8);
      local_7c = *(float *)(&DAT_00b614dc + iVar4 * 8);
    }
    else {
      local_75 = DAT_00c71678[1] != 0;
      iVar4 = *DAT_00c71678;
      if (iVar4 == 0xc) {
        iVar5 = FUN_007eece0();
        iVar4 = 1;
        if (2 < iVar5 - 1U) {
          if (iVar5 - 4U < 3) {
            iVar4 = 3;
          }
          else if (iVar5 - 7U < 3) {
            iVar4 = 5;
          }
          else if (iVar5 - 10U < 3) {
            iVar4 = 7;
          }
          else {
            if (iVar5 == 0xf) {
              local_75 = 1;
            }
            else {
              if (iVar5 != 0xe) goto LAB_00543c18;
              local_75 = 0;
            }
            iVar4 = 10;
          }
        }
      }
LAB_00543c18:
      cVar2 = FUN_006f8120();
      if (cVar2 == '\0') {
        switch(iVar4 + -1) {
        case 0:
        case 1:
          uVar3 = 0;
          if (DAT_00c71678[1] == 4) {
            uVar3 = 6;
          }
          else if (DAT_00c71678[1] == 5) {
            uVar3 = 7;
          }
          break;
        case 2:
        case 3:
          goto LAB_00543c3a;
        case 4:
        case 5:
          goto LAB_00543c41;
        case 6:
        case 7:
          goto LAB_00543c48;
        default:
          goto LAB_00543c96;
        case 9:
          uVar3 = (local_75 ^ 1) + 4;
          if (7 < uVar3) goto LAB_00543d30;
        }
      }
      else {
        switch(iVar4 + -1) {
        case 0:
          uVar3 = 0;
          break;
        case 1:
LAB_00543c3a:
          uVar3 = 1;
          break;
        case 2:
LAB_00543c41:
          uVar3 = 2;
          break;
        case 3:
LAB_00543c48:
          uVar3 = 3;
          break;
        case 4:
          uVar3 = 5;
          break;
        default:
LAB_00543c96:
          uVar3 = 4;
        }
      }
      iVar4 = FUN_007e9020();
      local_7c = 0.0;
      local_80 = *(float *)(&DAT_00b613e0 + (iVar4 + uVar3 * 7) * 4);
      if (local_80 == 7.70714e-44) {
        if (uVar3 == 4) {
          local_7c = 2.8026e-45;
        }
        else if (uVar3 == 5) {
          local_7c = 1.4013e-45;
        }
      }
      else if (local_80 == 2.9147e-43) {
        local_7c = 1.4013e-45;
      }
      else if (local_80 == 3.64338e-43) {
        local_7c = 1.4013e-44;
      }
      else if (local_80 == 2.97075e-43) {
        cVar2 = FUN_00417430(0x100,0);
        local_7c = (float)(uint)(cVar2 != '\0');
      }
    }
LAB_00543d30:
    uVar6 = FUN_007e90f0();
    piVar7 = (int *)FUN_006fe410(local_80,local_7c,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6,0);
    iVar4 = FUN_00694fb0(local_80,local_7c,0);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x34) != '\0')) {
      *(undefined1 *)((int)piVar7 + 0xc63) = *(undefined1 *)((int)in_ECX + 0xc63);
      piVar7[0x319] = in_ECX[0x319];
    }
    (**(code **)(*piVar7 + 100))();
    piVar8 = piVar7 + 0xe1;
    if ((float)piVar7[0xe0] <= (float)piVar7[0xe1] && (float)piVar7[0xe1] != (float)piVar7[0xe0]) {
      piVar8 = piVar7 + 0xe0;
    }
    piVar7[0xe0] = *piVar8;
    if ((in_ECX[0x5a] & 0x100U) != 0) {
      uVar13 = 0;
      uVar12 = 0xffffffff;
      uVar6 = FUN_00435c70(0xffffffff,0,0);
      FUN_006ad870(uVar6,uVar12,uVar13);
    }
    if (in_ECX[0xb] == 1) {
      piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
      piVar7[0x5b] = piVar7[0x5b] | 0x400;
      iVar4 = FUN_006eef60();
      fVar10 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
                40.0 - 20.0) * 0.017453292;
      fStack_6c = fVar10;
      FUN_0041d540();
      fVar9 = fStack_6c;
      fStack_74 = fVar10;
      FUN_0041d520();
      uStack_18 = 0x3f21a1a2;
      uStack_14 = 0x3ec4c4c5;
      uStack_10 = 0x3f6feff0;
      uVar6 = 0x1e;
      piVar7[0xd8] = (int)(fStack_74 * 0.0 - fVar9 * 4.0);
      piVar7[0xd9] = (int)(fVar9 * 0.0 + fStack_74 * 4.0);
    }
    else {
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uVar6 = 0x32;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    uStack_30 = 0;
    uStack_2c = 0x3f800000;
    (**(code **)(*piVar7 + 0x3c))(&fStack_38,uVar6,0x14,0x100000001);
    (**(code **)(*piVar7 + 0xc))();
    if (in_ECX[0xb] == 0) {
      FUN_006d6ba0(0x1c,0x3f800000,2,0,0x3f800000);
      in_ECX[0x2f0] = in_ECX[0x2f0] + -1;
      FUN_00456570();
      fStack_38 = (float)in_ECX[0xcf] + (float)in_ECX[0xd3];
      iVar4 = DAT_00c71678[0x60c0];
      fStack_34 = (float)in_ECX[0xd0] + (float)in_ECX[0xd4];
      uStack_20 = 10;
      uStack_28 = 0x3c75c28f;
      piVar7 = (int *)(iVar4 + 0x70fc);
      *piVar7 = *piVar7 + 1;
      uStack_2c = 0x3cf5c28f;
      uVar3 = *(uint *)(iVar4 + 0x70fc) & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      FUN_0081df10(uVar3,&fStack_38);
      goto LAB_00543fc2;
    }
LAB_00543fc8:
    if ((in_ECX[0x27] != 0) && ((char)in_ECX[0x2b] != '\0')) goto LAB_00544123;
  }
  else {
LAB_00543fc2:
    if (in_ECX[0xb] != 0) goto LAB_00543fc8;
  }
  in_ECX[0x2d9] = 3;
LAB_00544123:
  if (0 < in_ECX[0x2f1]) {
    in_ECX[0x2f1] = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2f1];
  }
  if (in_ECX[0x2f0] < 1) {
    (**(code **)(*in_ECX + 0x28))();
  }
  in_ECX[0xcf] = in_ECX[0xcd];
  in_ECX[0xd0] = in_ECX[0xce];
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
  return;
}

