/* Static decompiler output; not original source. Address 0x0055cef0 */

int FUN_0055cef0(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_ECX;
  undefined4 in_EDX;
  int iVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = FUN_006eef60();
  iVar3 = FUN_006fe410(0x32e,0,in_ECX,&DAT_00c7b640,in_EDX,0,uVar2,0);
  iVar1 = DAT_00c71678;
  *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
  *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
  fVar6 = *param_1;
  *(float *)(iVar3 + 0x334) = fVar6;
  fVar7 = param_1[1];
  *(float *)(iVar3 + 0x338) = fVar7;
  iVar1 = *(int *)(iVar1 + 0x18300);
  iVar5 = (int)((fVar6 - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar5) && (iVar5 < *(int *)(iVar1 + 0xc))) &&
      (iVar4 = (int)((fVar7 - 120.0) / 40.0 + 0.5), -1 < iVar4)) &&
     (((iVar4 < *(int *)(iVar1 + 0x10) &&
       (iVar5 = *(int *)(iVar1 + 0xc) * iVar4 + iVar5, -1 < iVar5)) && (iVar5 < 0x1c0)))) {
    iVar4 = *(int *)(iVar1 + 0x76c + iVar5 * 4);
    if (iVar4 < 0x385) {
      *(undefined4 *)(iVar1 + 0x76c + iVar5 * 4) = 900;
    }
    else if (iVar4 - 3000U < 0x385) {
      *(undefined4 *)(iVar1 + 0x76c + iVar5 * 4) = 0xf3c;
    }
  }
  *(undefined4 *)(iVar3 + 0x350) = 0xc1000000;
  *(undefined4 *)(iVar3 + 0xbb0) = 0xc1000000;
  *(undefined4 *)(iVar3 + 0xb64) = 6;
  *(undefined4 *)(iVar3 + 0x184) = 3;
  fVar7 = (*(float *)(iVar3 + 0x334) - *(float *)(iVar3 + 0x33c)) * 0.04;
  *(undefined4 *)(iVar3 + 0x188) = 0;
  fVar6 = (*(float *)(iVar3 + 0x338) - *(float *)(iVar3 + 0x340)) * 0.04;
  *(float *)(iVar3 + 3000) = fVar7;
  *(float *)(iVar3 + 0x360) = fVar7;
  *(float *)(iVar3 + 0xbbc) = fVar6;
  *(float *)(iVar3 + 0x364) = fVar6;
  return iVar3;
}

