/* Static decompiler output; not original source. Address 0x00568cc0 */

void FUN_00568cc0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int *local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  
  local_2c = DAT_00c33d3c + *(float *)(in_ECX + 0x33c);
  local_28 = DAT_00c33d40 + *(float *)(in_ECX + 0x340);
  piVar3 = (int *)FUN_00428b20(0x390,0,&local_2c,&DAT_00c7b640,in_ECX,1,
                               *(undefined4 *)(in_ECX + 0x3ec));
  fVar7 = *(float *)(in_ECX + 0x350) - DAT_00c33d40;
  piVar3[0xd3] = (int)(*(float *)(in_ECX + 0x34c) - DAT_00c33d3c);
  piVar3[0xd4] = (int)fVar7;
  local_24 = piVar3;
  FUN_005688c0(0);
  *(undefined1 *)(piVar3 + 0xec) = 1;
  piVar3[0x5a] = piVar3[0x5a] & 0xfffffffbU | 0x80100011;
  piVar3[0x5b] = piVar3[0x5b];
  FUN_00436220(0);
  if (piVar3[0xef] != 0) {
    local_14 = piVar3 + 0xef;
    FUN_004cf210(&local_14);
  }
  piVar3[0xef] = in_ECX;
  FUN_004cdcf0(piVar3 + 0xef);
  (**(code **)(*piVar3 + 0xc))();
  local_34 = DAT_00c33d44 + *(float *)(in_ECX + 0x33c);
  local_30 = DAT_00c33d48 + *(float *)(in_ECX + 0x340);
  piVar3 = (int *)FUN_00428b20(0x390,0,&local_34,&DAT_00c7b640,in_ECX,2,
                               *(undefined4 *)(in_ECX + 0x3ec));
  local_20 = DAT_00c3793c ^ 0x80000000;
  local_1c = (int *)(DAT_00c37940 ^ 0x80000000);
  local_14 = piVar3;
  FUN_006ac2a0(0x428c0000,local_20,local_1c,0xffffffff);
  fVar7 = *(float *)(in_ECX + 0x350) - DAT_00c33d48;
  piVar3[0xd3] = (int)(*(float *)(in_ECX + 0x34c) - DAT_00c33d44);
  piVar3[0xd4] = (int)fVar7;
  if (piVar3[0xef] != 0) {
    local_18 = piVar3 + 0xef;
    FUN_004cf210(&local_18);
  }
  piVar3[0xef] = in_ECX;
  FUN_004cdcf0(piVar3 + 0xef);
  piVar3[0x5b] = piVar3[0x5b];
  piVar3[0x5a] = piVar3[0x5a] & 0xfffffffbU | 0x80000000;
  (**(code **)(*piVar3 + 0xc))();
  local_3c = DAT_00c33d4c + *(float *)(in_ECX + 0x33c);
  local_38 = DAT_00c33d50 + *(float *)(in_ECX + 0x340);
  piVar3 = (int *)FUN_00428b20(0x390,0,&local_3c,&DAT_00c7b640,in_ECX,3,
                               *(undefined4 *)(in_ECX + 0x3ec));
  local_20 = DAT_00c3793c ^ 0x80000000;
  local_1c = (int *)(DAT_00c37940 ^ 0x80000000);
  FUN_006ac2a0(0x428c0000,local_20,local_1c,0xffffffff);
  fVar7 = *(float *)(in_ECX + 0x350) - DAT_00c33d50;
  piVar3[0xd3] = (int)(*(float *)(in_ECX + 0x34c) - DAT_00c33d4c);
  piVar3[0xd4] = (int)fVar7;
  if (piVar3[0xef] != 0) {
    local_18 = piVar3 + 0xef;
    FUN_004cf210(&local_18);
  }
  piVar3[0xef] = in_ECX;
  FUN_004cdcf0(piVar3 + 0xef);
  piVar3[0x5b] = piVar3[0x5b];
  piVar3[0x5a] = piVar3[0x5a] & 0xfffffffbU | 0x80000000;
  (**(code **)(*piVar3 + 0xc))();
  local_18 = (int *)0x0;
  FUN_0044bcc0(3,&local_18);
  uVar4 = *(uint *)(in_ECX + 0xbfc) & 3;
  iVar1 = *(int *)(*(int *)(in_ECX + 0xbf4) +
                  (*(uint *)(in_ECX + 0xbfc) >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
  local_1c = (int *)(iVar1 + uVar4 * 4);
  if (*(int *)(iVar1 + uVar4 * 4) != 0) {
    local_18 = local_1c;
    FUN_004cf210(&local_18);
  }
  *local_1c = (int)local_24;
  FUN_004cdcf0(local_1c);
  uVar4 = *(int *)(in_ECX + 0xbfc) + 1;
  uVar5 = uVar4 & 3;
  iVar1 = *(int *)(*(int *)(in_ECX + 0xbf4) + (uVar4 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
  local_1c = (int *)(iVar1 + uVar5 * 4);
  if (*(int *)(iVar1 + uVar5 * 4) != 0) {
    local_24 = local_1c;
    FUN_004cf210(&local_24);
  }
  *local_1c = (int)local_14;
  FUN_004cdcf0(local_1c);
  uVar4 = *(int *)(in_ECX + 0xbfc) + 2;
  uVar5 = uVar4 & 3;
  iVar1 = *(int *)(*(int *)(in_ECX + 0xbf4) + (uVar4 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
  local_1c = (int *)(iVar1 + uVar5 * 4);
  if (*(int *)(iVar1 + uVar5 * 4) != 0) {
    local_24 = local_1c;
    FUN_004cf210(&local_24);
  }
  *local_1c = (int)piVar3;
  FUN_004cdcf0(local_1c);
  local_1c = (int *)(in_ECX + 0x3c0);
  if (*(int *)(in_ECX + 0x3c0) != 0) {
    local_24 = local_1c;
    FUN_004cf210(&local_24);
  }
  piVar2 = local_14;
  *local_1c = (int)local_14;
  FUN_004cdcf0(local_1c);
  piVar6 = piVar2 + 0xf0;
  if (piVar2[0xf0] != 0) {
    local_24 = piVar6;
    FUN_004cf210(&local_24);
  }
  *piVar6 = (int)piVar3;
  FUN_004cdcf0(piVar6);
  return;
}

