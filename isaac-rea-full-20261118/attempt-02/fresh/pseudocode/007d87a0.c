/* Static decompiler output; not original source. Address 0x007d87a0 */

undefined4 FUN_007d87a0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *in_ECX;
  char *pcVar9;
  int *piVar10;
  bool bVar11;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00430;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  uVar4 = FUN_006eef60(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  piVar5 = (int *)FUN_006fe410(1000,6,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar4,0);
  FUN_00407690(in_ECX + 0x12);
  FUN_00407ae0();
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  iVar6 = FUN_0040b430("ghost");
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 0x74) = 0;
  }
  FUN_00408830(0);
  piVar5[0x53] = 0x3f800000;
  pbVar2 = (byte *)piVar5[0x1f];
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pcVar9 = "Death";
    do {
      bVar1 = *pbVar7;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_007d88c0:
        uVar8 = -(uint)bVar11 | 1;
        goto LAB_007d88c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_007d88c0;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_007d88c5:
    if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || ((char)piVar5[0x23] != '\0')))) goto LAB_007d88f8;
  }
  cVar3 = FUN_0040a5d0("Death",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(piVar5 + 0x23) = 1;
  }
LAB_007d88f8:
  if (piVar5[0x1f] != 0) {
    FUN_00408e00();
  }
  piVar5[0x5a] = piVar5[0x5a] | 0x200000;
  piVar5[0x5b] = piVar5[0x5b];
  piVar5[0x114] = 10;
  (**(code **)(*piVar5 + 0xc))();
  piVar10 = local_14 + 0x7ab;
  if (*piVar10 != 0) {
    local_14 = piVar10;
    FUN_004cf210(&local_14);
  }
  *piVar10 = (int)piVar5;
  FUN_004cdcf0(piVar10);
  ExceptionList = local_10;
  return 1;
}

