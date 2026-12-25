/* Static decompiler output; not original source. Address 0x00aa1610 */

undefined4 FUN_00aa1610(void)

{
  void *_Dst;
  byte *pbVar1;
  void *_Src;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char cVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  char local_5;
  
  pcVar8 = *(char **)(in_ECX + 0x20);
  if (pcVar8 == (char *)0x0) {
    local_5 = '\0';
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))(&local_5,1,1);
    cVar9 = local_5;
    if (0 < iVar3) goto LAB_00aa16c9;
LAB_00aa1648:
    *(undefined4 *)(in_ECX + 0x70) = 1;
  }
  else {
    if (*(char **)(in_ECX + 0x28) <= pcVar8) goto LAB_00aa1648;
    cVar9 = *pcVar8;
    *(char **)(in_ECX + 0x20) = pcVar8 + 1;
LAB_00aa16c9:
    if (cVar9 != '\0') {
      *(undefined4 *)(in_ECX + 0x74) = 0x1f;
      return 0;
    }
  }
  uVar2 = FUN_00aa13a0();
  *(undefined1 *)(in_ECX + 0x56f) = uVar2;
  iVar3 = FUN_00aa13f0();
  iVar4 = FUN_00aa13f0();
  FUN_00aa13f0();
  uVar5 = FUN_00aa13f0();
  *(undefined4 *)(in_ECX + 0x468) = uVar5;
  FUN_00aa13f0();
  uVar6 = FUN_00aa13a0();
  _Src = *(void **)(in_ECX + 0x20);
  _Dst = (void *)(in_ECX + 0x470);
  uVar6 = uVar6 & 0xff;
  *(uint *)(in_ECX + 0x46c) = uVar6;
  if (_Src == (void *)0x0) {
    uVar7 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))(_Dst,1,uVar6);
    if (uVar7 != uVar6) goto LAB_00aa178a;
  }
  else {
    if (*(uint *)(in_ECX + 0x28) < (int)_Src + uVar6) {
LAB_00aa178a:
      *(undefined4 *)(in_ECX + 0x70) = 1;
      *(undefined4 *)(in_ECX + 0x74) = 10;
      return 0;
    }
    memcpy(_Dst,_Src,uVar6);
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + uVar6;
  }
  *(undefined4 *)(in_ECX + 0x58c) = 0xfffffffe;
  if ((iVar3 != -1) || (iVar4 != -1)) {
    iVar4 = *(int *)(in_ECX + 0x46c) + -1;
    for (pcVar8 = (char *)(in_ECX + 0x470 + iVar4); *pcVar8 == -1; pcVar8 = pcVar8 + -1) {
      iVar4 = iVar4 + -1;
    }
    *(int *)(in_ECX + 0x58c) = iVar4;
    *(int *)(in_ECX + 0x590) = iVar3;
  }
  if (*(char *)(in_ECX + 0x571) != '\0') {
    iVar4 = *(int *)(in_ECX + 0x46c);
    iVar11 = 0;
    iVar10 = 0;
    if (0 < iVar4) {
      do {
        pbVar1 = (byte *)((int)_Dst + iVar10);
        iVar10 = iVar10 + 1;
        iVar11 = iVar11 + (uint)*pbVar1;
      } while (iVar10 < iVar4);
    }
    iVar10 = *(int *)(in_ECX + 0x34);
    *(int *)(in_ECX + 0x38) = iVar10;
    *(int *)(in_ECX + 0x3c) = iVar4 + 0x1b + iVar10 + iVar11;
    *(int *)(in_ECX + 0x40) = iVar10;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(int *)(in_ECX + 0x48) = iVar3;
  }
  *(undefined4 *)(in_ECX + 0x574) = 0;
  return 1;
}

