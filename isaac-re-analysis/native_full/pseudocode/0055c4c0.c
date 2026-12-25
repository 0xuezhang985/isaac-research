/* Static decompiler output; not original source. Address 0x0055c4c0 */

int FUN_0055c4c0(float *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_ECX;
  undefined4 in_EDX;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 in_XMM2_Da;
  float fVar8;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  uVar2 = FUN_006eef60();
  iVar3 = FUN_006fe410(0x32a,0,in_ECX,&DAT_00c7b640,in_EDX,param_2,uVar2,0);
  *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
  *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
  fVar7 = *param_1;
  *(float *)(iVar3 + 0x334) = fVar7;
  fVar8 = param_1[1];
  *(float *)(iVar3 + 0x338) = fVar8;
  iVar5 = (int)((fVar7 - 40.0) / 40.0 + 0.5);
  iVar4 = (int)((fVar8 - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar5) && (iVar5 < *(int *)(iVar1 + 0xc))) && (-1 < iVar4)) &&
     (((iVar4 < *(int *)(iVar1 + 0x10) &&
       (iVar5 = *(int *)(iVar1 + 0xc) * iVar4 + iVar5, -1 < iVar5)) && (iVar5 < 0x1c0)))) {
    iVar4 = *(int *)(iVar1 + 0x76c + iVar5 * 4);
    iVar6 = iVar4 % 1000;
    if (iVar6 < 900) {
      *(int *)(iVar1 + 0x76c + iVar5 * 4) = (iVar4 - iVar6) + 900;
    }
  }
  *(undefined4 *)(iVar3 + 0xbb0) = 0xc1000000;
  *(undefined4 *)(iVar3 + 0xbb4) = 0;
  *(undefined4 *)(iVar3 + 0xb64) = 6;
  *(undefined4 *)(iVar3 + 0x350) = in_XMM2_Da;
  fVar8 = (*(float *)(iVar3 + 0x334) - *(float *)(iVar3 + 0x33c)) * 0.04;
  fVar7 = (*(float *)(iVar3 + 0x338) - *(float *)(iVar3 + 0x340)) * 0.04;
  *(float *)(iVar3 + 3000) = fVar8;
  *(float *)(iVar3 + 0x360) = fVar8;
  *(float *)(iVar3 + 0xbbc) = fVar7;
  *(float *)(iVar3 + 0x364) = fVar7;
  if (param_2 != '\0') {
    fVar7 = *(float *)(iVar3 + 900) + *(float *)(iVar3 + 900);
    fVar8 = DAT_00c37940 * 1.25;
    *(float *)(iVar3 + 0xe4) = DAT_00c3793c * 1.25;
    *(float *)(iVar3 + 900) = fVar7;
    *(float *)(iVar3 + 0xe8) = fVar8;
    *(float *)(iVar3 + 0x380) = fVar7;
  }
  return iVar3;
}

