/* Static decompiler output; not original source. Address 0x008ebde0 */

void FUN_008ebde0(float *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int in_ECX;
  byte *pbVar9;
  bool bVar10;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [20];
  float local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b070dd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pbVar2 = *(byte **)(in_ECX + 0x494);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar9 = &DAT_00b7562c;
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_008ebe43:
        uVar6 = -(uint)bVar10 | 1;
        goto LAB_008ebe48;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_008ebe43;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_008ebe48:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x4a4) != '\0'))))
    goto LAB_008ebe81;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b7562c,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x4a4) = 1;
  }
LAB_008ebe81:
  if (*(char *)(in_ECX + 0x569) != '\0') {
    FUN_00409030(uVar4);
    FUN_00409030();
    if (*(char *)(in_ECX + 0x569) != '\0') {
      if (*(char *)(in_ECX + 0x4d0) == '\0') {
        FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(param_1,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  local_4c = 3;
  local_48 = 0xffff;
  local_44 = 0;
  local_40 = 0x3f800000;
  local_3c = 0xffffffff;
  local_38 = 0;
  local_34 = 0;
  local_8 = 0;
  FUN_00a0f550(0xff362f2d);
  if (*(int *)(in_ECX + 0x494) == 0) {
    pfVar7 = (float *)0x0;
  }
  else {
    pfVar7 = (float *)FUN_0040ace0("SeedNum");
  }
  local_1c = *pfVar7 + *param_1;
  local_18 = pfVar7[1] + param_1[1];
  puVar8 = (undefined4 *)(DAT_00c7169c + 0x4b0f0);
  if (0xf < *(uint *)(DAT_00c7169c + 0x4b104)) {
    puVar8 = (undefined4 *)*puVar8;
  }
  FUN_00a1aec0(puVar8,&local_1c,local_30,&local_4c);
  ExceptionList = local_10;
  return;
}

