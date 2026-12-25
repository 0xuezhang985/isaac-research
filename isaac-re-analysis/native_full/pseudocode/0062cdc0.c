/* Static decompiler output; not original source. Address 0x0062cdc0 */

char FUN_0062cdc0(float param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 local_10 [12];
  
  cVar3 = FUN_006acd10(param_4);
  uVar9 = param_2;
  if (((cVar3 != '\0') || ((*(byte *)(param_4 + 0x20) & 2) != 0)) ||
     (((param_2 & 0x280) != 0 && (*(int *)(in_ECX + 0x2c) != 0x3e)))) {
    return '\0';
  }
  iVar5 = *(int *)(in_ECX + 0x2c);
  if ((iVar5 == 0xce) || (iVar10 = param_5, iVar5 == 0xed)) {
    cVar3 = FUN_0043a5e0(&param_1,&param_2,param_4);
    if (cVar3 == '\0') {
      return '\0';
    }
    iVar10 = param_5 / 3;
    if (10 < iVar10) {
      iVar10 = 10;
    }
    iVar5 = *(int *)(in_ECX + 0x2c);
  }
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (iVar5 != 0x43)) {
    if (iVar5 == 0xee) {
      if (0 < *(int *)(in_ECX + 0xda8)) {
        return '\0';
      }
      goto LAB_0062ce83;
    }
    if (iVar5 != 0x3e) goto LAB_0062ce83;
LAB_0062cec0:
    cVar3 = (**(code **)(**(int **)(in_ECX + 0x410) + 0x20))
                      (param_1,uVar9 | 0x800,param_3,param_4,iVar10);
  }
  else {
    iVar10 = 4;
LAB_0062ce83:
    if ((*(int *)(DAT_00c71678 + 0x26584) == 0x1e) && (iVar5 == 0x43)) goto LAB_0062cec0;
    if (iVar5 == 0xd3) {
      uVar9 = uVar9 | 0x41;
    }
    else {
      uVar9 = uVar9 | 0x40;
    }
    cVar3 = FUN_006ace60(param_1,uVar9,param_3,param_4,iVar10);
  }
  if (cVar3 == '\0') {
    return '\0';
  }
  if (param_1 <= 0.0) {
    return cVar3;
  }
  iVar5 = *(int *)(in_ECX + 0x2c);
  if (iVar5 == 0x43) {
    pfVar4 = (float *)FUN_00a10030(local_10);
    fVar1 = *(float *)(in_ECX + 0x36c);
    fVar2 = pfVar4[1];
    if (fVar1 == 0.0) goto LAB_0062d006;
    *(float *)(in_ECX + 0x360) =
         (*pfVar4 * 5.0 * *(float *)(in_ECX + 0x39c)) / fVar1 + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) =
         (fVar2 * 5.0 * *(float *)(in_ECX + 0x39c)) / fVar1 + *(float *)(in_ECX + 0x364);
    iVar5 = *(int *)(in_ECX + 0x2c);
  }
  if ((iVar5 == 0xc9) && (uVar9 = FUN_006eef60(), (uVar9 & 1) == 0)) {
    FUN_00956780();
    FUN_0092dc30(0x3c,0x3f4ccccd,0xf,0,0x3f800000,0);
  }
LAB_0062d006:
  iVar5 = *(int *)(in_ECX + 0x2c);
  if (((iVar5 == 0xce) || (iVar5 == 0xed)) && (0 < *(int *)(in_ECX + 0x214))) {
    uVar9 = 0;
    iVar10 = *(int *)(DAT_00c71678 + 0x18300);
    if (*(int *)(iVar10 + 0x1254) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(iVar10 + 0x124c) + uVar9 * 4);
        if (((((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 3)) &&
             ((*(int *)(iVar5 + 0x2c) == 0xce || (*(int *)(iVar5 + 0x2c) == 0xed)))) &&
            ((*(char *)(iVar5 + 0x172) != '\0' && (*(char *)(iVar5 + 0x173) == '\0')))) &&
           (*(int *)(iVar5 + 0x410) == *(int *)(in_ECX + 0x410))) {
          iVar8 = *(int *)(iVar5 + 0x214);
          if (*(int *)(iVar5 + 0x214) < *(int *)(in_ECX + 0x214)) {
            iVar8 = *(int *)(in_ECX + 0x214);
          }
          *(int *)(iVar5 + 0x214) = iVar8;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(iVar10 + 0x1254));
      iVar5 = *(int *)(in_ECX + 0x2c);
    }
  }
  if ((iVar5 == 0xd3) && (*(int *)(in_ECX + 0xd88) == 1)) {
    if (*(int *)(in_ECX + 0xd7c) < 1) {
      if (*(int *)(in_ECX + 0xd7c) == 0) {
        FUN_00956780();
        FUN_0092dc30(0x1e,0x3f800000,2,0,0x3f800000,0);
        FUN_00956780();
        FUN_0092dc30(0x37,0x3f800000,2,0,0x3fc00000,0);
        *(undefined4 *)(in_ECX + 0xd88) = 4;
      }
    }
    else {
      FUN_00956780();
      FUN_0092dc30(0x115,0x3f800000,2,0,0x3f800000,0);
      uVar6 = FUN_006eef60();
      piVar7 = (int *)FUN_006fe410(1000,0x10,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0xb,uVar6,0);
      FUN_004564b0(in_ECX);
      piVar7[0xd3] = *(int *)(in_ECX + 0x34c);
      piVar7[0xd4] = *(int *)(in_ECX + 0x350);
      piVar7[0xd6] = 0x41800000;
      (**(code **)(*piVar7 + 0xc))();
      *(undefined4 *)(in_ECX + 0xd7c) = 0;
      *(undefined4 *)(in_ECX + 0x214) = 0x1e;
      FUN_00408830(0);
    }
  }
  if (*(int *)(in_ECX + 0x2c) == 100) {
    if ((*(uint *)(in_ECX + 0x30) < *(uint *)(in_ECX + 0xf38)) &&
       (uVar9 = *(uint *)(in_ECX + 0x30) + 1, *(uint *)(in_ECX + 0x30) = uVar9,
       uVar9 == *(uint *)(in_ECX + 0xf38))) {
      FUN_0040a380(&DAT_00b63f64,0);
    }
    *(undefined4 *)(in_ECX + 0x214) = 0x1e;
    *(float *)(in_ECX + 0x380) = param_1 + *(float *)(in_ECX + 0x380);
  }
  return cVar3;
}

