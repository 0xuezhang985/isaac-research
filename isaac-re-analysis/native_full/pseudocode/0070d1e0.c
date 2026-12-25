/* Static decompiler output; not original source. Address 0x0070d1e0 */

void FUN_0070d1e0(float *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  float *pfVar11;
  int iVar12;
  int in_ECX;
  float local_44;
  float local_40;
  undefined1 local_3c [8];
  undefined4 local_34 [12];
  
  if (0.0 < *(float *)(in_ECX + 0xf4)) {
    pfVar11 = (float *)FUN_00709e50(local_3c);
    local_44 = *pfVar11 + *param_1;
    local_40 = pfVar11[1] + param_1[1];
    iVar12 = *(int *)(DAT_00c71678 + 0x18300);
    uVar2 = *(undefined4 *)(iVar12 + 0x72d0);
    uVar3 = *(undefined4 *)(iVar12 + 0x72d4);
    uVar4 = *(undefined4 *)(iVar12 + 0x72d8);
    uVar5 = *(undefined4 *)(iVar12 + 0x72dc);
    uVar1 = *(undefined4 *)(iVar12 + 0x72f8);
    uVar6 = *(undefined4 *)(iVar12 + 0x72e0);
    uVar7 = *(undefined4 *)(iVar12 + 0x72e4);
    uVar8 = *(undefined4 *)(iVar12 + 0x72e8);
    uVar9 = *(undefined4 *)(iVar12 + 0x72ec);
    if ((undefined4 *)(in_ECX + 0xe8) != local_34) {
      *(undefined8 *)(in_ECX + 0x108) = *(undefined8 *)(iVar12 + 0x72f0);
      *(undefined4 *)(in_ECX + 0xe8) = uVar2;
      *(undefined4 *)(in_ECX + 0xec) = uVar3;
      *(undefined4 *)(in_ECX + 0xf0) = uVar4;
      *(undefined4 *)(in_ECX + 0xf4) = uVar5;
      *(undefined4 *)(in_ECX + 0x110) = uVar1;
      *(undefined4 *)(in_ECX + 0xf8) = uVar6;
      *(undefined4 *)(in_ECX + 0xfc) = uVar7;
      *(undefined4 *)(in_ECX + 0x100) = uVar8;
      *(undefined4 *)(in_ECX + 0x104) = uVar9;
    }
    if (*(char *)(in_ECX + 0x149) != '\0') {
      if (*(char *)(in_ECX + 0xb0) == '\0') {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
    if (*(char *)(in_ECX + 0x390) != '\0') {
      FUN_0040a0d0(&local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
    iVar12 = FUN_009bea80(0x3e);
    if ((1 < iVar12) && (*(int *)(in_ECX + 0xc) != 2)) {
      if ((*(int *)(in_ECX + 0x15c) != 7) && (*(int *)(in_ECX + 0x160) != 7)) {
        iVar12 = FUN_009bea80(0x3e);
        if (iVar12 < 3) {
          return;
        }
        cVar10 = FUN_005cd5f0(8);
        if (cVar10 == '\0') {
          return;
        }
      }
      FUN_0040a0d0(&local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

