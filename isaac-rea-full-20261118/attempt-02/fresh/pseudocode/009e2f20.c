/* Static decompiler output; not original source. Address 0x009e2f20 */

void FUN_009e2f20(float *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  int local_58;
  float local_48;
  float local_44;
  
  cVar3 = FUN_0040a5d0(&DAT_00b804d8,1);
  if (((cVar3 != '\0') && (in_ECX[0x7e] != 0)) && (FUN_00408e00(), in_ECX[0x7e] != 0)) {
    *(undefined1 *)(in_ECX + 0x82) = 0;
  }
  uVar5 = 0;
  iVar4 = *(int *)(*in_ECX + 0x10) * *(int *)(*in_ECX + 0xc);
  if (0 < iVar4) {
    local_58 = 0x24;
    do {
      bVar1 = *(byte *)((int)in_ECX + uVar5 + 4);
      if (-1 < (char)bVar1) {
        if (uVar5 < 0x1c0) {
          if ((*(int *)(local_58 + *in_ECX) != 0) &&
             (*(int *)(*(int *)(local_58 + *in_ECX) + 4) == 7)) goto LAB_009e3195;
          if ((bVar1 == 0xff) || ((bVar1 & 0x40) == 0)) goto LAB_009e2fd2;
          iVar2 = in_ECX[0x7e];
        }
        else {
LAB_009e2fd2:
          iVar2 = in_ECX[0x7e];
        }
        if (iVar2 != 0) {
          FUN_00408e00();
        }
        iVar2 = *(int *)(*in_ECX + 0xc);
        fVar6 = DAT_00bf941c * DAT_00bf93e8;
        dVar7 = floor((double)(((((float)((int)uVar5 % iVar2) * 40.0 + 40.0) - 60.0) * 0.65 +
                               (DAT_00c78dc4 - 338.0) * 0.5) * fVar6 + 0.5));
        dVar8 = floor((double)(((((float)((int)uVar5 / iVar2) * 40.0 + 120.0) - 140.0) * 0.65 +
                               (DAT_00c78edc - 182.0) * 0.5) * fVar6 + 0.5));
        local_48 = (float)dVar7 / fVar6 + *param_1;
        local_44 = (float)dVar8 / fVar6 + param_1[1];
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
LAB_009e3195:
      local_58 = local_58 + 4;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar4);
  }
  return;
}

