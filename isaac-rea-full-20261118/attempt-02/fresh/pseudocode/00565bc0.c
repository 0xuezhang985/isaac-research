/* Static decompiler output; not original source. Address 0x00565bc0 */

void FUN_00565bc0(void)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  float fVar6;
  float fVar7;
  
  iVar2 = in_ECX[0x2d9];
  if (iVar2 == 0) {
    pfVar1 = (float *)(in_ECX + 0xcf);
    iVar5 = FUN_00548f30(pfVar1,pfVar1,0xffffffff);
    iVar2 = DAT_00c71678;
    if (iVar5 < 0) {
      (**(code **)(*in_ECX + 0x28))();
      return;
    }
    if (iVar5 < 0x1c0) {
      *(undefined2 *)(*(int *)(DAT_00c71678 + 0x18300) + 0xe6c + iVar5 * 2) = 5;
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x18300) + 0xc);
    fVar7 = (float)(iVar5 % iVar2) * 40.0 + 40.0;
    fVar6 = (float)(iVar5 / iVar2) * 40.0 + 120.0;
    in_ECX[0xcd] = (int)fVar7;
    *pfVar1 = fVar7;
    in_ECX[0xce] = (int)fVar6;
    in_ECX[0xd0] = (int)fVar6;
    in_ECX[0x2d9] = 3;
    in_ECX[0x61] = 0;
  }
  else if (iVar2 == 3) {
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x104] = in_ECX[0x104] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
    if (0x1e < in_ECX[0x104]) {
      FUN_00956780();
      FUN_0092dc30(0x18c,0x3f800000,2,0,0x3f800000,0);
      FUN_0040a380("Leave",0);
      in_ECX[0x2d9] = 8;
    }
  }
  else if (iVar2 == 8) {
    iVar2 = FUN_006ac760();
    if (iVar2 != 0) {
      uVar3 = FUN_006eef60();
      piVar4 = (int *)FUN_006fe410(1000,0x85,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar3,0);
      (**(code **)(*piVar4 + 0xc))();
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  return;
}

