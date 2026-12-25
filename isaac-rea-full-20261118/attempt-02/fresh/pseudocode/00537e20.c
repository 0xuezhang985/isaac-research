/* Static decompiler output; not original source. Address 0x00537e20 */

void FUN_00537e20(void)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char *pcVar8;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x80000000;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    return;
  }
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.5;
  if (*(int *)(in_ECX + 0x28) == 0xe7) {
    if (*(int *)(in_ECX + 0x2c) != 0) {
      iVar2 = FUN_006be840();
      fVar5 = *(float *)(iVar2 + 0x33c) - *(float *)(in_ECX + 0x33c);
      fVar4 = *(float *)(iVar2 + 0x340) - *(float *)(in_ECX + 0x340);
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')) {
        if (*(int *)(in_ECX + 0xf1c) != -1) {
          pfVar3 = (float *)FUN_006d85a0(&local_20);
          fVar5 = *pfVar3;
          fVar4 = pfVar3[1];
        }
        if (((fVar5 != 0.0) && (ABS(fVar4) < 20.0)) && (ABS(fVar5) < 80.0)) {
          if (fVar5 <= 0.0) {
            if (*(int *)(in_ECX + 0x7c) == 0) {
              local_14 = (float)CONCAT31(local_14._1_3_,1);
            }
            else {
              local_14 = (float)CONCAT31(local_14._1_3_,*(char *)(in_ECX + 0x8c) == '\0');
            }
            pcVar8 = "SwingLeft";
          }
          else if (*(int *)(in_ECX + 0x7c) == 0) {
            local_14 = (float)CONCAT31(local_14._1_3_,1);
            pcVar8 = "SwingRight";
          }
          else {
            local_14 = (float)CONCAT31(local_14._1_3_,*(char *)(in_ECX + 0x8c) == '\0');
            pcVar8 = "SwingRight";
          }
          FUN_0040a380(pcVar8,local_14);
        }
      }
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar1 = FUN_0040add0(&DAT_00b1d3b0);
        if (cVar1 != '\0') {
          local_14 = 3.48923e-43;
          FUN_00956780();
          FUN_0092dc30(local_14,0x3f800000,2,0,0x3f800000,0);
          local_14 = 3.61535e-43;
          FUN_00956780();
          FUN_0092dc30(local_14,0x3f800000,2,0,0x3f4ccccd,0);
          fVar6 = *(float *)(in_ECX + 0x33c) - 40.0;
          fVar5 = *(float *)(in_ECX + 0x33c) + 40.0;
          fVar7 = *(float *)(in_ECX + 0x340) - 20.0;
          fVar4 = *(float *)(in_ECX + 0x340) + 20.0;
          cVar1 = FUN_0040a4d0("SwingRight");
          pfVar3 = &local_20;
          if (cVar1 == '\0') {
            local_18 = -40.0;
            local_14 = 0.0;
            pfVar3 = &local_18;
          }
          else {
            local_20 = 40.0;
            local_1c = 0.0;
          }
          local_20 = fVar5 + *pfVar3;
          local_18 = fVar6 + *pfVar3;
          local_1c = fVar4 + pfVar3[1];
          local_14 = fVar7 + pfVar3[1];
          FUN_006fefd0(&local_18,&local_20,in_ECX);
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0053816a;
      }
    }
    FUN_0040a380(&DAT_00b1bc54,0);
  }
LAB_0053816a:
  if (*(int *)(in_ECX + 0x28) == 0x3c4) {
    *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
    for (pfVar3 = *(float **)(in_ECX + 8); pfVar3 != *(float **)(in_ECX + 0xc);
        pfVar3 = pfVar3 + 0xe) {
      *(float *)(in_ECX + 0xbb0) = *(float *)(in_ECX + 0xbb0) + *pfVar3;
    }
  }
  return;
}

