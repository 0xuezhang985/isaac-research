/* Static decompiler output; not original source. Address 0x00967db0 */

void FUN_00967db0(void)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 local_10 [12];
  
  iVar3 = in_ECX[0xc];
  if (iVar3 == 0) {
    if (((in_ECX[0x104] & DAT_00c34c50) == 0 && (in_ECX[0x105] & DAT_00c34c54) == 0) &&
       ((in_ECX[0x106] & DAT_00c34c58) == 0 && (in_ECX[0x107] & DAT_00c34c5c) == 0)) {
      *(undefined1 *)((int)in_ECX + 0x175) = 1;
      (**(code **)(*in_ECX + 0xc))();
      in_ECX[0xd1] = in_ECX[0xcf];
      in_ECX[0xd2] = in_ECX[0xd0];
      return;
    }
    *(undefined1 *)((int)in_ECX + 0x175) = 1;
    (**(code **)(*in_ECX + 0xc))();
  }
  else {
    if ((iVar3 != 1) && (iVar3 != 4)) {
      if (iVar3 != 3) {
        return;
      }
      iVar3 = in_ECX[0xef];
      if (iVar3 == 0) {
        return;
      }
      fVar5 = *(float *)(iVar3 + 0x340);
      fVar1 = *(float *)(iVar3 + 0x33c);
      fVar4 = fVar5 - (float)in_ECX[0xd0];
      fVar6 = fVar1 - (float)in_ECX[0xcf];
      if (900.0 < fVar4 * fVar4 + fVar6 * fVar6) {
        pfVar2 = (float *)FUN_00a10100(local_10,0x41f00000);
        fVar6 = pfVar2[1];
        in_ECX[0xcf] = (int)(fVar1 - *pfVar2);
        in_ECX[0xd0] = (int)(fVar5 - fVar6);
      }
      FUN_00499d60();
      fVar5 = fVar4 * 57.295776 + 90.0;
      FUN_00682740();
      in_ECX[0x3b] = (int)fVar5;
      iVar3 = FUN_0040b220(0);
      *(bool *)(iVar3 + 0x32) = 0.0 < fVar5;
      return;
    }
    *(undefined1 *)((int)in_ECX + 0x175) = 1;
  }
  in_ECX[0xd1] = in_ECX[0xcf];
  in_ECX[0xd2] = in_ECX[0xd0];
  in_ECX[0xcf] = (int)((float)in_ECX[0xdb] * (float)in_ECX[0xd8] * 0.5 + (float)in_ECX[0xcf]);
  in_ECX[0xd0] = (int)((float)in_ECX[0xdb] * (float)in_ECX[0xd9] * 0.5 + (float)in_ECX[0xd0]);
  return;
}

