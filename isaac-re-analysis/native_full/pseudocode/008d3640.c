/* Static decompiler output; not original source. Address 0x008d3640 */

void FUN_008d3640(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float fVar7;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x338) == 0) {
    FUN_00a112c0(0x10,"AnimationData is NULL\n");
  }
  if (*(int *)(*(int *)(in_ECX + 0x334) + 0x80) < 1) {
    FUN_00a112c0(0x10,"LayerId out of bounds\n");
  }
  iVar5 = *(int *)(in_ECX + 0x338);
  if (((((iVar5 == 0) || (*(int *)(*(int *)(in_ECX + 0x334) + 0x80) < 0)) ||
       (iVar1 = *(int *)(iVar5 + 0x38), iVar1 < 0)) ||
      ((*(int *)(iVar5 + 0x1c) <= iVar1 ||
       (iVar2 = *(int *)(*(int *)(in_ECX + 0x33c) + iVar1 * 4), iVar2 < 0)))) ||
     (iVar5 = iVar1 * 0x10 + *(int *)(iVar5 + 0x18), *(int *)(iVar5 + 8) <= iVar2)) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar2 * 0x6c + *(int *)(iVar5 + 4);
  }
  local_18 = DAT_00c78dc4 * 0.5 - *(float *)(iVar5 + 8) * 0.5;
  local_14 = DAT_00c78edc * 0.5 - *(float *)(iVar5 + 0xc) * 0.5;
  if (*(char *)(in_ECX + 0x40d) != '\0') {
    if (*(char *)(in_ECX + 0x374) == '\0') {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (*(int *)(in_ECX + 0x338) != 0) {
    pfVar3 = (float *)FUN_0040ace0("BackButton");
    if (pfVar3 != (float *)0x0) {
      fVar7 = local_18 + *pfVar3;
      fVar6 = local_14 + pfVar3[1];
      if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
        iVar5 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
        uVar4 = *(undefined4 *)(iVar5 + 0x1618);
      }
      else {
        uVar4 = FUN_0090aeb0();
      }
      FUN_0095af30(uVar4,0xf,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,fVar7,fVar6
                   ,DAT_00c3793c,DAT_00c37940);
    }
  }
  if (((*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) & 0xfffffffcU) != 0) &&
     (*(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x24) * 4) != 0)) {
    FUN_008d4940(&local_18);
    FUN_008d5440(&local_18);
    FUN_008d5640(&local_18);
    FUN_008d57f0(&local_18);
  }
  return;
}

