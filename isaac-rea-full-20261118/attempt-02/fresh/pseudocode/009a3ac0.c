/* Static decompiler output; not original source. Address 0x009a3ac0 */

void FUN_009a3ac0(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  char *pcVar13;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [16];
  undefined8 local_2c;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0dc55;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar8 = param_1[1];
  if (iVar8 != 0) {
    local_1c = 0x3f800000;
    fVar12 = 21.0;
    uVar3 = 0;
    local_20 = 0x41a80000;
    piVar9 = *(int **)*param_1;
    uVar10 = 0;
    local_18 = in_ECX;
    if (piVar9 != (int *)*param_1) {
      do {
        piVar6 = piVar9 + 2;
        if (0xf < (uint)piVar9[7]) {
          piVar6 = (int *)*piVar6;
        }
        uVar5 = FUN_00a1b8e0(piVar6,0xffffffff);
        uVar3 = uVar10;
        if (uVar10 < uVar5) {
          uVar3 = uVar5;
        }
        piVar9 = (int *)*piVar9;
        uVar10 = uVar3;
      } while (piVar9 != (int *)*param_1);
      iVar8 = param_1[1];
      local_24 = (float)uVar3;
    }
    iVar1 = local_18;
    fVar11 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * fVar12;
    if ((0x111 < uVar3) || (63.0 < fVar11)) {
      local_1c = 0x3f000000;
      local_20 = 0x41280000;
      fVar11 = fVar11 * 0.5;
    }
    if (fVar11 <= 42.0) {
      if (fVar11 <= fVar12) {
        pcVar13 = "Text";
      }
      else {
        pcVar13 = "Text2";
      }
    }
    else {
      pcVar13 = "Text3";
    }
    cVar2 = FUN_0040a5d0(pcVar13,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar1 + 0x529c) = 1;
    }
    local_2c = 0;
    FUN_006856c0(&local_2c);
    puVar4 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar4 + 1) != (byte *)0x0) {
      *(byte *)(puVar4 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar4 = DAT_00c79948;
    FUN_00a18300(*(undefined4 *)(local_18 + 0x536c),0);
    FUN_00a18230();
    DAT_00c79900 = 0;
    DAT_00c79904 = 1;
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    iVar8 = *(int *)(*(int *)(local_18 + 0x536c) + 0x10);
    piVar9 = *(int **)*param_1;
    local_24 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 0.5;
    if (piVar9 != (int *)*param_1) {
      local_2c = CONCAT44(local_1c,local_1c);
      do {
        local_58 = 1;
        local_54 = 0xffff;
        local_50 = 0;
        local_4c = 0x3f800000;
        local_48 = 0xffffffff;
        local_44 = 0;
        local_40 = 0;
        piVar6 = piVar9 + 2;
        local_8 = 0;
        if (0xf < (uint)piVar9[7]) {
          piVar6 = (int *)*piVar6;
        }
        uVar7 = FUN_00a1bb10(local_3c,piVar6,&local_58,&local_2c);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00a1bd80(uVar7,local_1c,local_1c,0,0,0,0x3f800000,0,&local_58);
        FUN_00a55d60();
        FUN_0069dac0();
        local_8 = 0xffffffff;
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)*param_1);
    }
    FUN_00a19180(1);
    if (DAT_00c79790 == 0) {
      FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
    }
    puVar4 = (undefined4 *)FUN_00684f30();
    FUN_00a18300(*puVar4,*(undefined1 *)(puVar4 + 1));
    DAT_00c79790 = DAT_00c79790 + -1;
    if (DAT_00c79790 == 0) {
      DAT_00c7978c = 0;
    }
    ExceptionList = local_10;
    return;
  }
  cVar2 = FUN_0040a5d0(&DAT_00b1c208,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0(uVar3);
    *(undefined1 *)(in_ECX + 0x529c) = 1;
  }
  local_2c = 0;
  FUN_006856c0(&local_2c);
  puVar4 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar4 + 1) != (byte *)0x0) {
    *(byte *)(puVar4 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar4 = DAT_00c79948;
  FUN_00a18300(*(undefined4 *)(in_ECX + 0x536c),0);
  FUN_00a18230();
  FUN_006836c0();
  ExceptionList = local_10;
  return;
}

