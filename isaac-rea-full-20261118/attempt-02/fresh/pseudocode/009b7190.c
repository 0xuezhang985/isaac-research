/* Static decompiler output; not original source. Address 0x009b7190 */

void FUN_009b7190(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *in_ECX;
  int iVar7;
  uint uVar8;
  float local_18;
  float fStack_14;
  float local_10;
  float local_c;
  
  iVar5 = DAT_00c71678;
  if ((*(int *)(DAT_00c71678 + 0x1b83c) == 0) || (*(int *)(DAT_00c71678 + 0x1ba74) == 0)) {
    iVar7 = in_ECX[1];
    local_18 = (float)FUN_0040b430("Menu Title");
    if (local_18 != 0.0) {
      if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
         (*(int *)(iVar5 + 0x26630) != 0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      *(undefined1 *)((int)local_18 + 0x74) = uVar1;
      iVar7 = in_ECX[1];
    }
    iVar3 = FUN_0040b430("SeedPaper");
    if (iVar3 != 0) {
      *(bool *)(iVar3 + 0x74) = *(int *)(iVar5 + 0x26630) == 0;
      iVar7 = in_ECX[1];
    }
    local_10 = DAT_00c78dc4 * 0.6;
    local_c = DAT_00c78edc * 0.5;
    if (iVar7 == 1) {
      local_10 = DAT_00c78dc4 * 0.7;
      local_c = DAT_00c78edc - DAT_00c78edc * 0.025;
    }
    switch(*in_ECX) {
    case 1:
    case 4:
      FUN_0040a0d0(&local_10,&DAT_00c7b640,&DAT_00c7b640);
      FUN_009b8990(&local_10);
      fVar4 = (float)FUN_0040a220(1);
      local_18 = fVar4;
      if ((fVar4 != 0.0) && (in_ECX[1] != 1)) {
        uVar8 = 0;
        if (in_ECX[0xb5] != 0) {
          do {
            iVar5 = FUN_0040b220(uVar8);
            *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)((int)fVar4 + 0x10);
            *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)((int)fVar4 + 0x14);
            iVar5 = FUN_0040b220(uVar8);
            uVar8 = uVar8 + 1;
            *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)((int)fVar4 + 0x18);
            *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)((int)fVar4 + 0x1c);
          } while (uVar8 < (uint)in_ECX[0xb5]);
        }
        FUN_0040a0d0(&local_10,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_009b8130(&local_10);
      iVar5 = DAT_00c71678;
      cVar2 = FUN_00665c60(10);
      if (cVar2 == '\0') {
        if (in_ECX[1] == 0) {
          FUN_009b83a0(&local_10);
          iVar5 = DAT_00c71678;
        }
        if (((0 < (int)in_ECX[0x3ea]) && (*(char *)(iVar5 + 0x1bb84) == '\0')) &&
           (cVar2 = FUN_009e9b50(), cVar2 == '\0')) {
          iVar5 = 0x174;
          if (in_ECX[1] != 1) {
            iVar5 = 0x60;
          }
          if ((*(int *)(iVar5 + (int)in_ECX) != 0) &&
             (pfVar6 = (float *)FUN_0040ace0("CompletionWidget"), pfVar6 != (float *)0x0)) {
            local_18 = local_10 + *pfVar6;
            fStack_14 = local_c + pfVar6[1];
            FUN_004252f0(&local_18,pfVar6 + 4);
            FUN_00837c10();
            return;
          }
        }
      }
      break;
    case 2:
      FUN_009b31c0();
      FUN_00837c10();
      return;
    case 3:
      FUN_008d3640();
      FUN_00837c10();
      return;
    case 5:
      FUN_009c51e0();
      FUN_00837c10();
      return;
    case 6:
      FUN_008d1600();
    }
    FUN_00837c10();
  }
  return;
}

