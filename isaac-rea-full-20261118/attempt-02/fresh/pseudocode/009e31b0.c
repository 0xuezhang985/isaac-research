/* Static decompiler output; not original source. Address 0x009e31b0 */

void FUN_009e31b0(float *param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  int local_5c;
  float local_48;
  float local_44;
  
  cVar1 = FUN_0040a5d0("pitrail",1);
  if (((cVar1 != '\0') && (in_ECX[0x7e] != 0)) && (FUN_00408e00(), in_ECX[0x7e] != 0)) {
    *(undefined1 *)(in_ECX + 0x82) = 0;
  }
  uVar3 = 0;
  iVar2 = *(int *)(*in_ECX + 0x10) * *(int *)(*in_ECX + 0xc);
  if (0 < iVar2) {
    local_5c = 0x24;
    do {
      if ((-1 < *(char *)((int)in_ECX + uVar3 + 4)) && (uVar3 < 0x1c0)) {
        iVar4 = *in_ECX;
        if ((*(int *)(local_5c + iVar4) != 0) && (*(int *)(*(int *)(local_5c + iVar4) + 4) == 7)) {
          if (in_ECX[0x7e] != 0) {
            FUN_00408e00();
            iVar4 = *in_ECX;
          }
          iVar4 = *(int *)(iVar4 + 0xc);
          fVar5 = DAT_00bf941c * DAT_00bf93e8;
          dVar6 = floor((double)(((((float)((int)uVar3 % iVar4) * 40.0 + 40.0) - 60.0) * 0.65 +
                                 (DAT_00c78dc4 - 338.0) * 0.5) * fVar5 + 0.5));
          dVar7 = floor((double)(((((float)((int)uVar3 / iVar4) * 40.0 + 120.0) - 140.0) * 0.65 +
                                 (DAT_00c78edc - 182.0) * 0.5) * fVar5 + 0.5));
          local_48 = (float)dVar6 / fVar5 + *param_1;
          local_44 = (float)dVar7 / fVar5 + param_1[1];
          if (*(char *)((int)in_ECX + 0x2cd) != '\0') {
            if ((char)in_ECX[0x8d] == '\0') {
              FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
      local_5c = local_5c + 4;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar2);
  }
  return;
}

