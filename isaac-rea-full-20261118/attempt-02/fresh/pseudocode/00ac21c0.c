/* Static decompiler output; not original source. Address 0x00ac21c0 */

void FUN_00ac21c0(undefined4 *param_1,void *param_2)

{
  uint uVar1;
  undefined1 auVar2 [13];
  undefined1 auVar3 [13];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint5 uVar7;
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined4 *puVar10;
  int iVar11;
  int *in_ECX;
  int *in_EDX;
  int iVar12;
  size_t _Size;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  puVar10 = (undefined4 *)*in_EDX;
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)(**(code **)in_ECX[1])();
    *(undefined1 *)((int)puVar10 + 0x111) = 0;
    *in_EDX = (int)puVar10;
  }
  else if ((char)in_ECX[4] != '\0') {
    return;
  }
  iVar16 = 0;
  iVar17 = 0;
  iVar18 = 0;
  iVar19 = 0;
  iVar12 = 0;
  iVar13 = 0;
  iVar14 = 0;
  iVar15 = 0;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  *puVar10 = *param_1;
  puVar10[1] = uVar4;
  puVar10[2] = uVar5;
  puVar10[3] = uVar6;
  *(undefined1 *)(puVar10 + 4) = *(undefined1 *)(param_1 + 4);
  iVar11 = 1;
  do {
    uVar1 = *(uint *)(iVar11 + (int)param_1);
    auVar2[0xc] = (char)(uVar1 >> 0x18);
    auVar2._0_12_ = ZEXT712(0);
    uVar7 = CONCAT32(auVar2._10_3_,(ushort)(byte)(uVar1 >> 0x10));
    auVar8._5_8_ = 0;
    auVar8._0_5_ = uVar7;
    iVar16 = iVar16 + (uVar1 & 0xff);
    iVar17 = iVar17 + (int)CONCAT72(SUB137(auVar8 << 0x40,6),(ushort)(byte)(uVar1 >> 8));
    iVar18 = iVar18 + (int)uVar7;
    iVar19 = iVar19 + (uint)(uint3)(auVar2._10_3_ >> 0x10);
    uVar1 = *(uint *)(iVar11 + 4 + (int)param_1);
    iVar11 = iVar11 + 8;
    auVar3[0xc] = (char)(uVar1 >> 0x18);
    auVar3._0_12_ = ZEXT712(0);
    uVar7 = CONCAT32(auVar3._10_3_,(ushort)(byte)(uVar1 >> 0x10));
    auVar9._5_8_ = 0;
    auVar9._0_5_ = uVar7;
    iVar12 = iVar12 + (uVar1 & 0xff);
    iVar13 = iVar13 + (int)CONCAT72(SUB137(auVar9 << 0x40,6),(ushort)(byte)(uVar1 >> 8));
    iVar14 = iVar14 + (int)uVar7;
    iVar15 = iVar15 + (uint)(uint3)(auVar3._10_3_ >> 0x10);
  } while (iVar11 < 0x11);
  _Size = iVar12 + iVar16 + iVar14 + iVar18 + iVar13 + iVar17 + iVar15 + iVar19;
  if (((int)_Size < 1) || (0x100 < (int)_Size)) {
    *(undefined4 *)(*in_ECX + 0x14) = 9;
    (**(code **)*in_ECX)();
  }
  memcpy((void *)(*in_EDX + 0x11),param_2,_Size);
  memset((void *)(*in_EDX + 0x11 + _Size),0,0x100 - _Size);
  *(undefined1 *)(*in_EDX + 0x111) = 0;
  return;
}

