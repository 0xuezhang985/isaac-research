/* Static decompiler output; not original source. Address 0x0062b750 */

void FUN_0062b750(uint param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  float in_XMM1_Da;
  float fVar11;
  undefined1 local_1c [8];
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af6d40;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 0x2c);
  local_14 = in_XMM1_Da;
  if (iVar6 == 0x32) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
    goto LAB_0062b8cc;
  }
  if ((iVar6 == 0x7c) && (*(int *)(in_ECX + 0xd88) == 0)) {
    FUN_0040a380("Crack",0);
    iVar6 = *(int *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0xd88) = 1;
  }
  if (iVar6 != 0x81) goto LAB_0062b8cc;
  if (*(int *)(in_ECX + 0xd88) != 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_0040a380(&DAT_00b1de50,0);
  iVar6 = *(int *)(DAT_00c71678 + 0x18300);
  iVar8 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  iVar7 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
  if ((((iVar8 < 0) || (*(int *)(iVar6 + 0xc) <= iVar8)) || (iVar7 < 0)) ||
     (*(int *)(iVar6 + 0x10) <= iVar7)) {
    uVar3 = 0xffffffff;
LAB_0062b93f:
    if (*(int *)(iVar6 + 8) == 0x10) goto LAB_0062b892;
    iVar6 = *(int *)(iVar6 + 0xc);
    *(float *)(in_ECX + 0x334) = (float)((int)uVar3 % iVar6) * 40.0 + 40.0;
    fVar10 = (float)((int)uVar3 / iVar6) * 40.0 + 120.0;
  }
  else {
    uVar3 = *(int *)(iVar6 + 0xc) * iVar7 + iVar8;
    if (((0x1bf < uVar3) || (iVar7 = *(int *)(iVar6 + 0x24 + uVar3 * 4), iVar7 == 0)) ||
       ((iVar7 = *(int *)(iVar7 + 4), iVar7 == 1 || (iVar7 == 10)))) goto LAB_0062b93f;
LAB_0062b892:
    puVar4 = (undefined4 *)FUN_00813520(local_1c,(float *)(in_ECX + 0x33c),0,1,0,0);
    *(undefined4 *)(in_ECX + 0x334) = *puVar4;
    fVar10 = (float)puVar4[1];
  }
  *(float *)(in_ECX + 0x338) = fVar10;
  iVar6 = *(int *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0xd88) = 1;
LAB_0062b8cc:
  if (iVar6 == 200) {
    if ((*(int *)(in_ECX + 0xd88) == 0) && (param_3[9] != 0)) {
      uVar2 = 0;
      iVar6 = param_3[9];
      do {
        if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar6 + 0x28) == 1))
        goto LAB_0062b935;
      } while ((0x3dd < *(int *)(iVar6 + 0x28) - 10U) &&
              ((iVar7 = *(int *)(iVar6 + 0x3c8), iVar7 != 0 &&
               (uVar2 = uVar2 + 1, iVar6 = iVar7, uVar2 < 10))));
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar6 + 0x28) != 1)) {
        iVar7 = *(int *)(iVar6 + 0x28);
        if (0x3dd < iVar7 - 10U) {
          ExceptionList = local_10;
          return;
        }
      }
      else {
LAB_0062b935:
        iVar7 = 1;
      }
      if (((((*(int *)(iVar6 + 0x188) != 1) && (*(int *)(iVar6 + 0x188) != 0)) &&
           (*(char *)(iVar6 + 0x3b0) == '\0')) && (*(char *)(iVar6 + 0x173) == '\0')) &&
         (((cVar1 = FUN_00417430(0x10,0), cVar1 == '\0' || (iVar7 == 0x322)) || (iVar7 == 0x362))))
      {
        piVar9 = (int *)(in_ECX + 0x3c4);
        if (*(int *)(in_ECX + 0x3c4) != 0) {
          param_3 = piVar9;
          FUN_004cf210(&param_3);
        }
        *piVar9 = iVar6;
        FUN_004cdcf0(piVar9);
        ExceptionList = local_10;
        return;
      }
    }
  }
  else if (iVar6 == 0xdd) {
    if ((1 < *(int *)(in_ECX + 0xd80)) && ((param_1 & 0x10200020) == 0)) {
      *(undefined4 *)(in_ECX + 0xd80) = 1;
      param_3 = (int *)0x105;
      FUN_00956780(uVar2);
      FUN_0092dc30(param_3,0x3f800000,2,0,0x3f800000,0);
      uVar5 = FUN_006eef60();
      iVar6 = FUN_006fe410(1000,0xf,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar5,0);
      fVar10 = DAT_00c37940;
      fVar11 = DAT_00c3793c * 0.65;
      *(undefined4 *)(iVar6 + 0x34c) = 0;
      *(undefined4 *)(iVar6 + 0x350) = 0xc1200000;
      *(float *)(iVar6 + 0xe4) = fVar11;
      *(float *)(iVar6 + 0xe8) = fVar10 * 0.65;
      FUN_006402f0();
      ExceptionList = local_10;
      return;
    }
  }
  else if (((iVar6 == 0xca) && (0.0 < local_14)) && ((param_1 & 0x10200020) == 0)) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  ExceptionList = local_10;
  return;
}

