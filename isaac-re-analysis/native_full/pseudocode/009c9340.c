/* Static decompiler output; not original source. Address 0x009c9340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009c9340(undefined4 *param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined4 *in_ECX;
  undefined4 ****ppppuVar4;
  uint *puVar5;
  ushort *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint local_46c;
  int *local_468;
  char local_462;
  char local_461;
  uint *local_460;
  int *local_45c;
  undefined4 *local_458;
  char local_451;
  int *local_450;
  char local_44c [4];
  undefined4 ***local_448 [3];
  undefined1 local_43c [8];
  uint local_434;
  ushort local_430 [510];
  undefined1 local_34 [16];
  byte local_24 [12];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f2d0;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_458 = in_ECX;
  FUN_00420a80(local_34,"ISAACNG_GSR%04u",0xa9,local_18);
  (**(code **)(*(int *)in_ECX[0x7f89] + 0x1c))(local_34,1,0x10);
  (**(code **)(*(int *)*param_1 + 0x1c))();
  local_450 = (int *)*in_ECX;
  FUN_00683410(&local_450,4);
  (**(code **)(*(int *)*param_1 + 0x1c))(in_ECX + 1,1,1);
  local_44c[0] = *(char *)(in_ECX + 1);
  FUN_00683410(local_44c,1);
  puVar11 = local_458;
  local_461 = *(char *)(local_458 + 0x79c9);
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_461,1,1);
  local_44c[0] = local_461;
  FUN_00683410(local_44c,1);
  (**(code **)(*(int *)*param_1 + 0x1c))((char *)((int)puVar11 + 5),1,1);
  local_44c[0] = *(char *)((int)puVar11 + 5);
  FUN_00683410(local_44c,1);
  puVar11 = local_458 + 2;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar6 = (ushort *)(local_458 + 3);
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar6,2,1);
  local_450 = (int *)(uint)*puVar6;
  FUN_00683410(&local_450,2);
  uVar2 = *puVar6;
  iVar7 = (int)local_458 + 0xe;
  (**(code **)(*(int *)*param_1 + 0x1c))(iVar7,1,uVar2);
  FUN_00683410(iVar7,uVar2);
  puVar11 = local_458 + 0x11;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x12;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x13;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x14;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x15;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x16;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x17;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x18;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x19;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x1a;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x1b;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x1c;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x1d;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x1e;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x1f;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x20;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x37;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x38;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  pcVar8 = (char *)(local_458 + 0x21);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  puVar11 = local_458 + 0x22;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458;
  FUN_009d77e0(param_1);
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11 + 0x39,4,1);
  local_450 = (int *)puVar11[0x39];
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x3a;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x3b;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x3c;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x3d;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x3e;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x3f;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x40;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  pcVar8 = (char *)(local_458 + 0x41);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  pcVar8 = (char *)((int)local_458 + 0x105);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  pcVar8 = (char *)((int)local_458 + 0x106);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  pcVar8 = (char *)((int)local_458 + 0x107);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  puVar6 = (ushort *)(local_458 + 0x42);
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar6,2,1);
  local_450 = (int *)(uint)*puVar6;
  FUN_00683410(&local_450,2);
  uVar2 = *puVar6;
  iVar7 = (int)local_458 + 0x10a;
  (**(code **)(*(int *)*param_1 + 0x1c))(iVar7,1,uVar2);
  FUN_00683410(iVar7,uVar2);
  puVar11 = local_458 + 0x49;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x4a;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,0xc);
  FUN_00683410(puVar11,0x30);
  puVar11 = local_458 + 0x56;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x57;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x58;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x59;
  local_45c = (int *)0xe;
  do {
    (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
    local_450 = (int *)*puVar11;
    FUN_00683410(&local_450,4);
    puVar9 = local_458;
    puVar11 = puVar11 + 1;
    local_45c = (int *)((int)local_45c + -1);
  } while (local_45c != (int *)0x0);
  local_45c = (int *)local_458[0x654b];
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_45c,4,1);
  local_450 = local_45c;
  FUN_00683410(&local_450,4);
  if (puVar9[0x654b] != 0) {
    uVar12 = 0;
    do {
      local_434 = puVar9[0x654a];
      FUN_009c87e0(param_1);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)puVar9[0x654b]);
  }
  local_460 = puVar9 + 0x67;
  (**(code **)(*(int *)*param_1 + 0x1c))(local_460,4,1);
  local_450 = (int *)puVar9[0x67];
  FUN_00683410(&local_450,4);
  local_45c = (int *)0x0;
  if (puVar9[0x67] != 0) {
    puVar11 = puVar9 + 0x68;
    puVar13 = puVar9 + 0x5f1a;
    do {
      FUN_009c8d20(puVar13,puVar11,param_1);
      puVar11 = puVar11 + 0x2e;
      local_45c = (int *)((int)local_45c + 1);
      puVar13 = puVar13 + 3;
      puVar9 = local_458;
    } while (local_45c < (int *)*local_460);
  }
  piVar10 = puVar9 + 0x5b82;
  local_45c = (int *)0x14;
  puVar9 = puVar9 + 0x650b;
  local_450 = piVar10;
  do {
    FUN_009c8d20(puVar9,piVar10,param_1);
    piVar10 = piVar10 + 0x2e;
    puVar9 = puVar9 + 3;
    local_45c = (int *)((int)local_45c + -1);
  } while (local_45c != (int *)0x0);
  puVar5 = (uint *)0x0;
  sVar3 = 0;
  local_460 = (uint *)0x0;
  piVar10 = local_458 + 0x654c;
  local_45c = (int *)0x1fb;
  do {
    iVar7 = *piVar10;
    if (iVar7 < 0) {
      sVar3 = sVar3 + 1;
    }
    else {
      if (sVar3 != 0) {
        uVar12 = (uint)puVar5 & 0xffff;
        puVar5 = (uint *)((int)puVar5 + 1);
        local_430[uVar12] = sVar3 - 1U | 0x8000;
        sVar3 = 0;
      }
      uVar12 = (uint)puVar5 & 0xffff;
      puVar5 = (uint *)((int)puVar5 + 1);
      local_430[uVar12] = (ushort)iVar7;
      local_460 = puVar5;
    }
    piVar10 = piVar10 + 1;
    local_45c = (int *)((int)local_45c + -1);
  } while (local_45c != (int *)0x0);
  if (sVar3 != 0) {
    local_460 = (uint *)((int)puVar5 + 1);
    local_430[(uint)puVar5 & 0xffff] = sVar3 - 1U | 0x8000;
  }
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_460,2,1);
  local_450 = (int *)((uint)local_460 & 0xffff);
  FUN_00683410(&local_450,2);
  uVar12 = (uint)local_460 & 0xffff;
  (**(code **)(*(int *)*param_1 + 0x1c))(local_430,2,uVar12);
  FUN_00683410(local_430,uVar12 * 2);
  puVar11 = local_458 + 0x6747;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  pcVar8 = (char *)(local_458 + 0x674b);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  pcVar8 = (char *)((int)local_458 + 0x19d2d);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  puVar11 = local_458 + 0x6748;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  pcVar8 = (char *)(local_458 + 0x6749);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  puVar11 = local_458 + 0x674a;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x674c;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x674d;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x674e;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x674f;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x6750;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x6752;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  pcVar8 = (char *)(local_458 + 0x6751);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  pcVar8 = (char *)(local_458 + 0x6753);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  puVar11 = local_458 + 0x6754;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x6755;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x6756;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x6758;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x6759;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  pcVar8 = (char *)(local_458 + 0x6757);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  pcVar8 = (char *)(local_458 + 0x675a);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  puVar11 = local_458 + 0x675b;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x675c;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  pcVar8 = (char *)(local_458 + 0x675d);
  (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
  local_44c[0] = *pcVar8;
  FUN_00683410(local_44c,1);
  puVar11 = local_458;
  local_451 = *(char *)(local_458 + 0x675e);
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_451,1,1);
  local_44c[0] = local_451;
  FUN_00683410(local_44c,1);
  local_45c = (int *)0x0;
  if (0 < (int)puVar11[0x675e]) {
    do {
      FUN_009d45c0(param_1);
      local_45c = (int *)((int)local_45c + 1);
    } while ((int)local_45c < (int)puVar11[0x675e]);
  }
  local_451 = '\x04';
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_451,1,1);
  local_44c[0] = local_451;
  FUN_00683410(local_44c,1);
  local_45c = puVar11 + 0x7317;
  local_460 = (uint *)0x4;
  do {
    if (*local_45c == -1) {
      local_451 = '\0';
      (**(code **)(*(int *)*param_1 + 0x1c))();
      local_44c[0] = local_451;
      FUN_00683410(local_44c,1);
    }
    else {
      local_451 = '\x01';
      (**(code **)(*(int *)*param_1 + 0x1c))(&local_451,1,1);
      local_44c[0] = local_451;
      FUN_00683410(local_44c,1);
      FUN_009d45c0(param_1);
    }
    local_45c = local_45c + 0x177;
    local_460 = (uint *)((int)local_460 + -1);
  } while (local_460 != (uint *)0x0);
  FUN_009cec80(param_1);
  iVar7 = puVar11[0x79ca];
  if (iVar7 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar7 = puVar11[0x79ca];
  }
  FUN_009eb5b0(local_448,iVar7);
  local_8 = 0;
  ppppuVar4 = local_448;
  if (0xf < local_434) {
    ppppuVar4 = (undefined4 ****)local_448[0];
  }
  (**(code **)(*(int *)*param_1 + 0x1c))(ppppuVar4,1,9);
  FUN_00683410(ppppuVar4,9);
  local_8 = 0xffffffff;
  if (0xf < local_434) {
    uVar12 = local_434 + 1;
    ppppuVar4 = (undefined4 ****)local_448[0];
    if (0xfff < uVar12) {
      ppppuVar4 = (undefined4 ****)local_448[0][-1];
      uVar12 = local_434 + 0x24;
      if (0x1f < (uint)((int)local_448[0] + (-4 - (int)ppppuVar4))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar4,uVar12);
  }
  puVar11 = local_458;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  piVar10 = (int *)0x0;
  local_24[8] = 0;
  local_24[9] = 0;
  do {
    local_450 = piVar10;
    FUN_004288a0(local_43c,&local_450);
    if (((*(char *)(local_434 + 0xd) == '\0') && (*(int *)(local_434 + 0x10) <= (int)piVar10)) &&
       (local_434 != puVar11[0x79de])) {
      local_24[(uint)piVar10 >> 3] = local_24[(uint)piVar10 >> 3] | (byte)(1 << ((uint)piVar10 & 7))
      ;
    }
    piVar10 = (int *)((int)piVar10 + 1);
  } while (piVar10 < (int *)0x50);
  (**(code **)(*(int *)*param_1 + 0x1c))(&DAT_00b7f865,1,1);
  local_44c[0] = '\n';
  FUN_00683410(local_44c,1);
  (**(code **)(*(int *)*param_1 + 0x1c))(local_24,1,10);
  FUN_00683410(local_24,10);
  puVar11 = local_458 + 0x79e0;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x79e1;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458 + 0x79e2;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458;
  local_468 = (int *)((int)(local_458[0x79e8] - local_458[0x79e7]) >> 3);
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_468,4,1);
  local_450 = local_468;
  FUN_00683410(&local_450,4);
  local_45c = (int *)0x0;
  if ((int)(puVar11[0x79e8] - puVar11[0x79e7]) >> 3 != 0) {
    do {
      iVar7 = (int)local_45c * 8;
      puVar11 = (undefined4 *)(puVar11[0x79e7] + iVar7);
      (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
      local_450 = (int *)*puVar11;
      FUN_00683410(&local_450,4);
      piVar10 = (int *)(local_458[0x79e7] + 4 + iVar7);
      (**(code **)(*(int *)*param_1 + 0x1c))(piVar10,4,1);
      local_450 = (int *)*piVar10;
      FUN_00683410(&local_450,4);
      local_45c = (int *)((int)local_45c + 1);
      puVar11 = local_458;
    } while (local_45c < (int *)((int)(local_458[0x79e8] - local_458[0x79e7]) >> 3));
  }
  local_460 = puVar11 + 0x79a0;
  FUN_009c85d0();
  local_45c = (int *)0x25;
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_45c,2,1);
  local_450 = (int *)((uint)local_45c & 0xffff);
  FUN_00683410(&local_450,2);
  local_45c = (int *)0x25;
  puVar5 = local_460;
  do {
    (**(code **)(*(int *)*param_1 + 0x1c))(puVar5,4,1);
    local_450 = (int *)*puVar5;
    FUN_00683410(&local_450,4);
    puVar5 = puVar5 + 1;
    local_45c = (int *)((int)local_45c + -1);
  } while (local_45c != (int *)0x0);
  puVar11 = local_458 + 0x79e3;
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11,4,1);
  local_450 = (int *)*puVar11;
  FUN_00683410(&local_450,4);
  puVar11 = local_458;
  piVar10 = (int *)local_458[0x79e5];
  local_45c = local_458 + 0x79e4;
  local_450 = piVar10;
  if (0xff < (uint)(((int)piVar10 - *local_45c) / 0xc)) {
    FUN_00708ae0(0xff);
    piVar10 = (int *)puVar11[0x79e5];
  }
  iVar7 = (int)piVar10 - puVar11[0x79e4];
  local_451 = ((char)(iVar7 / 0xc) + (char)(iVar7 >> 0x1f)) -
              (char)((longlong)iVar7 * 0x2aaaaaab >> 0x3f);
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_451,1,1);
  local_44c[0] = local_451;
  FUN_00683410(local_44c,1);
  local_450 = (int *)0x0;
  iVar7 = (int)(puVar11[0x79e5] - puVar11[0x79e4]) >> 0x1f;
  if ((int)(puVar11[0x79e5] - puVar11[0x79e4]) / 0xc + iVar7 != iVar7) {
    local_460 = (uint *)0x0;
    do {
      puVar5 = (uint *)(*local_45c + (int)local_460);
      (**(code **)(*(int *)*param_1 + 0x1c))(puVar5,4,1);
      local_434 = *puVar5;
      FUN_00683410(&local_434,4);
      puVar5 = (uint *)((int)local_460 + *local_45c + 4);
      (**(code **)(*(int *)*param_1 + 0x1c))(puVar5,4,1);
      local_434 = *puVar5;
      FUN_00683410(&local_434,4);
      puVar5 = (uint *)((int)local_460 + *local_45c + 8);
      (**(code **)(*(int *)*param_1 + 0x1c))(puVar5,4,1);
      local_434 = *puVar5;
      FUN_00683410(&local_434,4);
      local_460 = local_460 + 3;
      local_450 = (int *)((int)local_450 + 1);
      puVar11 = local_458;
    } while (local_450 < (int *)((local_45c[1] - *local_45c) / 0xc));
  }
  local_450 = (int *)(uint)*(ushort *)(puVar11 + 0x79ea);
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_450,2,1);
  local_434 = (uint)local_450 & 0xffff;
  FUN_00683410(&local_434,2);
  local_450 = (int *)(uint)*(ushort *)(puVar11 + 0x79eb);
  (**(code **)(*(int *)*param_1 + 0x1c))(&local_450,2,1);
  local_434 = (uint)local_450 & 0xffff;
  FUN_00683410(&local_434,2);
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11 + 0x79ec,1,1);
  local_44c[0] = *(char *)(puVar11 + 0x79ec);
  FUN_00683410(local_44c,1);
  pcVar8 = (char *)(local_458 + 0x7ab4);
  local_450 = (int *)0x7;
  do {
    local_462 = pcVar8[-4];
    (**(code **)(*(int *)*param_1 + 0x1c))(&local_462,1,1);
    local_44c[0] = local_462;
    FUN_00683410(local_44c,1);
    local_451 = pcVar8[-0xc];
    (**(code **)(*(int *)*param_1 + 0x1c))(&local_451,1,1);
    local_44c[0] = local_451;
    FUN_00683410(local_44c,1);
    local_44c[0] = '\0';
    if ('\0' < local_451) {
      do {
        FUN_009c8d20(pcVar8 + (local_44c[0] * 3 + -0x6b) * 4,
                     pcVar8 + (local_44c[0] * 0x2e + -199) * 4,param_1);
        local_44c[0] = local_44c[0] + '\x01';
      } while (local_44c[0] < local_451);
    }
    local_451 = pcVar8[-8];
    (**(code **)(*(int *)*param_1 + 0x1c))(&local_451,1,1);
    local_44c[0] = local_451;
    FUN_00683410(local_44c,1);
    local_44c[0] = '\0';
    if ('\0' < local_451) {
      do {
        FUN_009c8d20(pcVar8 + (local_44c[0] + -3) * 0xc,pcVar8 + (local_44c[0] * 0x2e + -0x65) * 4,
                     param_1);
        local_44c[0] = local_44c[0] + '\x01';
      } while (local_44c[0] < local_451);
    }
    (**(code **)(*(int *)*param_1 + 0x1c))(pcVar8,1,1);
    local_44c[0] = *pcVar8;
    FUN_00683410(local_44c,1);
    pcVar8 = pcVar8 + 800;
    local_450 = (int *)((int)local_450 + -1);
  } while (local_450 != (int *)0x0);
  puVar6 = (ushort *)(local_458 + 0x7f65);
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar6,2,1);
  local_434 = (uint)*puVar6;
  FUN_00683410(&local_434,2);
  puVar11 = local_458;
  FUN_009d84d0(local_458 + 0x7f66);
  (**(code **)(*(int *)*param_1 + 0x1c))(puVar11 + 0x7f77,1,1);
  local_44c[0] = *(char *)(puVar11 + 0x7f77);
  FUN_00683410(local_44c,1);
  FUN_009d84d0(local_458 + 0x7f78);
  if ((param_1[6] == 0) && (bVar1 = *(byte *)(param_1 + 4), bVar1 != 0)) {
    if (bVar1 < 4) {
      memset((void *)((uint)bVar1 + (int)(param_1 + 3)),0,(uint)(byte)(4 - bVar1));
    }
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[5] = ((uint)param_1[5] >> 1) + param_1[5] * -0x80000000 + param_1[3];
  }
  local_46c = param_1[5];
  local_458[0x7f69] = local_46c;
  local_46c = local_46c ^ 0x96696996;
  (**(code **)(*(int *)local_458[0x7f89] + 0x1c))(&local_46c,4,1);
  ExceptionList = local_10;
  return 1;
}

