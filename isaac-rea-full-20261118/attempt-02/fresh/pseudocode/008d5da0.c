/* Static decompiler output; not original source. Address 0x008d5da0 */

void FUN_008d5da0(int *param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_30 [20];
  undefined1 local_1c [8];
  float local_14;
  float local_10;
  undefined1 local_c [4];
  float local_8;
  
  fVar3 = *param_3;
  local_8 = param_3[1];
  if (*(char *)(param_2 + 0x109) != '\0') {
    local_14 = fVar3 + 16.0;
    if (*param_1 == 2) {
      local_10 = param_3[1] + 23.0;
    }
    else {
      local_10 = param_3[1] + 17.0;
    }
    FUN_0040a0d0(&local_14,&DAT_00c7b640,&DAT_00c7b640);
  }
  fVar3 = fVar3 + 34.0;
  local_10 = local_8 + 7.0;
  local_14 = fVar3;
  local_8 = local_10;
  FUN_00a0f550(0xff362f2d);
  if ((char)param_1[0x11] != '\0') {
    uVar7 = 0xffffffff;
    uVar6 = 0x3f200000;
    if (*param_1 == 2) {
      pfVar4 = &local_14;
      uVar5 = extraout_ECX;
      uVar1 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#ITEM_INFO_UNIDENTIFIED_PILL");
      FUN_009efdb0(local_c,uVar1,pfVar4,uVar5,uVar6,uVar7);
      return;
    }
    FUN_009efdb0(local_c,&DAT_00b6d12c,&local_14,local_30,0x3f200000,0xffffffff);
    return;
  }
  piVar2 = param_1 + 2;
  if (0xf < (uint)param_1[7]) {
    piVar2 = (int *)*piVar2;
  }
  FUN_009efdb0(local_1c,piVar2,&local_14,local_30,0x3f200000,0xffffffff);
  if (*param_1 == 0) {
    piVar2 = (int *)FUN_0072fd10(param_1[1]);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 3)) {
      local_14 = fVar3 + 101.0;
      local_10 = local_8 + 16.0;
      uVar6 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
      FUN_008d8870(param_1[1],uVar6);
      FUN_0040a0d0(&local_14,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

