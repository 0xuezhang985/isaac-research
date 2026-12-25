/* Static decompiler output; not original source. Address 0x009da6d0 */

void FUN_009da6d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = *(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[4];
  local_10 = *(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[5];
  local_c = local_10;
  local_8 = local_14;
  iVar4 = FUN_0040b220(4);
  *(undefined1 *)(iVar4 + 0x74) = 1;
  if (*(char *)((int)in_ECX + 0x121) != '\0') {
    if ((char)in_ECX[0x22] == '\0') {
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
    }
    local_8 = local_14;
    local_c = local_10;
  }
  if (in_ECX[0x13] != 0) {
    pfVar5 = (float *)FUN_0040ace0("Drawing1");
    if (pfVar5 != (float *)0x0) {
      if ((float *)(in_ECX + 0x75) != pfVar5 + 6) {
        fVar1 = pfVar5[7];
        fVar2 = pfVar5[8];
        fVar3 = pfVar5[9];
        in_ECX[0x75] = (int)pfVar5[6];
        in_ECX[0x76] = (int)fVar1;
        in_ECX[0x77] = (int)fVar2;
        in_ECX[0x78] = (int)fVar3;
        fVar1 = pfVar5[0xb];
        fVar2 = pfVar5[0xc];
        fVar3 = pfVar5[0xd];
        in_ECX[0x79] = (int)pfVar5[10];
        in_ECX[0x7a] = (int)fVar1;
        in_ECX[0x7b] = (int)fVar2;
        in_ECX[0x7c] = (int)fVar3;
        *(undefined8 *)(in_ECX + 0x7d) = *(undefined8 *)(pfVar5 + 0xe);
        in_ECX[0x7f] = (int)pfVar5[0x10];
      }
      local_1c = local_8 + *pfVar5;
      local_18 = local_c + pfVar5[1];
      if (*(char *)((int)in_ECX + 0x235) != '\0') {
        if ((char)in_ECX[0x67] == '\0') {
          FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
    if (in_ECX[0x13] != 0) {
      pfVar5 = (float *)FUN_0040ace0("Drawing2");
      if (pfVar5 != (float *)0x0) {
        if ((float *)(in_ECX + 0xba) != pfVar5 + 6) {
          fVar1 = pfVar5[7];
          fVar2 = pfVar5[8];
          fVar3 = pfVar5[9];
          in_ECX[0xba] = (int)pfVar5[6];
          in_ECX[0xbb] = (int)fVar1;
          in_ECX[0xbc] = (int)fVar2;
          in_ECX[0xbd] = (int)fVar3;
          fVar1 = pfVar5[0xb];
          fVar2 = pfVar5[0xc];
          fVar3 = pfVar5[0xd];
          in_ECX[0xbe] = (int)pfVar5[10];
          in_ECX[0xbf] = (int)fVar1;
          in_ECX[0xc0] = (int)fVar2;
          in_ECX[0xc1] = (int)fVar3;
          *(undefined8 *)(in_ECX + 0xc2) = *(undefined8 *)(pfVar5 + 0xe);
          in_ECX[0xc4] = (int)pfVar5[0x10];
        }
        local_1c = local_8 + *pfVar5;
        local_18 = local_c + pfVar5[1];
        if (*(char *)((int)in_ECX + 0x349) != '\0') {
          if ((char)in_ECX[0xac] == '\0') {
            FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      if (in_ECX[0x13] != 0) {
        pfVar5 = (float *)FUN_0040ace0("Drawing3");
        if (pfVar5 != (float *)0x0) {
          if ((float *)(in_ECX + 0xff) != pfVar5 + 6) {
            fVar1 = pfVar5[7];
            fVar2 = pfVar5[8];
            fVar3 = pfVar5[9];
            in_ECX[0xff] = (int)pfVar5[6];
            in_ECX[0x100] = (int)fVar1;
            in_ECX[0x101] = (int)fVar2;
            in_ECX[0x102] = (int)fVar3;
            fVar1 = pfVar5[0xb];
            fVar2 = pfVar5[0xc];
            fVar3 = pfVar5[0xd];
            in_ECX[0x103] = (int)pfVar5[10];
            in_ECX[0x104] = (int)fVar1;
            in_ECX[0x105] = (int)fVar2;
            in_ECX[0x106] = (int)fVar3;
            *(undefined8 *)(in_ECX + 0x107) = *(undefined8 *)(pfVar5 + 0xe);
            in_ECX[0x109] = (int)pfVar5[0x10];
          }
          local_1c = local_8 + *pfVar5;
          local_18 = local_c + pfVar5[1];
          if (*(char *)((int)in_ECX + 0x45d) != '\0') {
            if ((char)in_ECX[0xf1] == '\0') {
              FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
    }
  }
  if (*(char *)((int)in_ECX + 0x579) != '\0') {
    if ((char)in_ECX[0x138] == '\0') {
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
  }
  if ((*in_ECX == 2) && (*(char *)((int)in_ECX + 0x68d) != '\0')) {
    if ((char)in_ECX[0x17d] == '\0') {
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_14,&DAT_00c7b640,&DAT_00c7b640);
  }
  FUN_00837c10();
  return;
}

