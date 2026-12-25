/* Static decompiler output; not original source. Address 0x004b3af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_004b3af0(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  byte ****ppppbVar9;
  byte ****ppppbVar10;
  bool bVar11;
  undefined4 local_38;
  byte ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  piVar4 = (int *)FUN_00428b20(0x389,0,in_ECX + 0x33c,in_ECX + 0x360,in_ECX,
                               (*(int *)(in_ECX + 0xb64) == 0xb) + '\x01',
                               *(undefined4 *)(in_ECX + 0x3ec));
  iVar7 = *(int *)(in_ECX + 0x16c);
  piVar4[0x5a] = *(int *)(in_ECX + 0x168);
  piVar4[0x5b] = iVar7;
  FUN_004b6b20(piVar4[0x6b],*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),local_38
              );
  piVar4[0x5a] = piVar4[0x5a] | 0x11;
  *(undefined1 *)(piVar4 + 0xec) = 1;
  piVar4[0x5b] = piVar4[0x5b];
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (byte ***)0x0;
  }
  else {
    FUN_0040cf50(*(int *)(in_ECX + 0x7c));
  }
  local_8 = 0;
  ppppbVar9 = local_2c;
  if (0xf < local_18) {
    ppppbVar9 = (byte ****)local_2c[0];
  }
  pbVar5 = (byte *)piVar4[0x1f];
  if (pbVar5 != (byte *)0x0) {
    ppppbVar10 = ppppbVar9;
    if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar5 = *(byte **)pbVar5;
    }
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < *(byte *)ppppbVar10;
      if (bVar1 != *(byte *)ppppbVar10) {
LAB_004b3c27:
        uVar6 = -(uint)bVar11 | 1;
        goto LAB_004b3c2c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < *(byte *)((int)ppppbVar10 + 1);
      if (bVar1 != *(byte *)((int)ppppbVar10 + 1)) goto LAB_004b3c27;
      pbVar5 = pbVar5 + 2;
      ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_004b3c2c:
    if ((uVar6 == 0) && ((*(char *)(piVar4[0x1f] + 0x34) == '\0' || ((char)piVar4[0x23] != '\0'))))
    goto LAB_004b3c68;
  }
  cVar2 = FUN_0040a5d0(ppppbVar9,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0(uVar3);
    *(undefined1 *)(piVar4 + 0x23) = 1;
  }
LAB_004b3c68:
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar3 = local_18 + 1;
    ppppbVar9 = (byte ****)local_2c[0];
    if (0xfff < uVar3) {
      ppppbVar9 = (byte ****)local_2c[0][-1];
      uVar3 = local_18 + 0x24;
      if ((byte *)0x1f < (byte *)((int)local_2c[0] + (-4 - (int)ppppbVar9))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppbVar9,uVar3);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (byte ***)((uint)local_2c[0] & 0xffffff00);
  if (piVar4[0x1f] != 0) {
    FUN_00408e00();
  }
  iVar7 = FUN_0040b220(0);
  iVar8 = FUN_0040b220(0);
  *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar8 + 0x54);
  piVar4[0x61] = 0;
  piVar4[0x62] = 0;
  piVar4[0x2d9] = 0xd;
  *(undefined1 *)((int)piVar4 + 0xba2) = *(undefined1 *)(in_ECX + 0xba2);
  *(undefined2 *)(piVar4 + 0x104) = 0;
  piVar4[0xe0] = 0;
  piVar4[0xe1] = 0;
  (**(code **)(*piVar4 + 0xc))();
  ExceptionList = local_10;
  return piVar4;
}

