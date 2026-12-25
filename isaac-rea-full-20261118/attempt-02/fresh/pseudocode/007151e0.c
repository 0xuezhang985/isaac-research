/* Static decompiler output; not original source. Address 0x007151e0 */

void FUN_007151e0(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  int in_ECX;
  float local_44;
  float local_40;
  undefined1 local_3c [8];
  undefined4 local_34 [12];
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  uVar3 = *(undefined4 *)(iVar1 + 0x72a4);
  uVar4 = *(undefined4 *)(iVar1 + 0x72a8);
  uVar5 = *(undefined4 *)(iVar1 + 0x72ac);
  uVar6 = *(undefined4 *)(iVar1 + 0x72b0);
  uVar2 = *(undefined4 *)(iVar1 + 0x72cc);
  uVar7 = *(undefined4 *)(iVar1 + 0x72b4);
  uVar8 = *(undefined4 *)(iVar1 + 0x72b8);
  uVar9 = *(undefined4 *)(iVar1 + 0x72bc);
  uVar10 = *(undefined4 *)(iVar1 + 0x72c0);
  if ((undefined4 *)(in_ECX + 0xe8) != local_34) {
    *(undefined8 *)(in_ECX + 0x108) = *(undefined8 *)(iVar1 + 0x72c4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar3;
    *(undefined4 *)(in_ECX + 0xec) = uVar4;
    *(undefined4 *)(in_ECX + 0xf0) = uVar5;
    *(undefined4 *)(in_ECX + 0xf4) = uVar6;
    *(undefined4 *)(in_ECX + 0x110) = uVar2;
    *(undefined4 *)(in_ECX + 0xf8) = uVar7;
    *(undefined4 *)(in_ECX + 0xfc) = uVar8;
    *(undefined4 *)(in_ECX + 0x100) = uVar9;
    *(undefined4 *)(in_ECX + 0x104) = uVar10;
  }
  if (*(int *)(in_ECX + 8) - 7U < 4) {
    if (*(int *)(in_ECX + 8) == 9) {
      pfVar11 = (float *)FUN_00709e50(local_3c);
      local_44 = *param_1 + *pfVar11 + 13.0;
      local_40 = (pfVar11[1] + param_1[1]) - 13.0;
      FUN_0040a0d0(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      return;
    }
  }
  else {
    pfVar11 = (float *)FUN_00709e50(local_3c);
    local_44 = *param_1 + *pfVar11;
    local_40 = pfVar11[1] + param_1[1];
    if (*(char *)(in_ECX + 0x149) != '\0') {
      if (*(char *)(in_ECX + 0xb0) == '\0') {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_44,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

