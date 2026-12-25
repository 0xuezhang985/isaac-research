/* Static decompiler output; not original source. Address 0x0092acb0 */

undefined4 FUN_0092acb0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined1 local_10 [8];
  int local_8;
  
  if (((*(char *)(in_ECX + 1) == '\0') &&
      (piVar1 = (int *)FUN_00695030(param_1,param_2), piVar1 != (int *)0x0)) &&
     ((char)piVar1[0x3a] != '\0')) {
    iVar6 = (*piVar1 << 0xc | piVar1[1]) * 0x100;
    param_2 = iVar6;
    FUN_004288a0(local_10,&param_2);
    if (((*(char *)(local_8 + 0xd) == '\0') && (*(int *)(local_8 + 0x10) <= iVar6)) &&
       (local_8 != *(int *)(in_ECX + 0xf6c))) {
      param_2 = iVar6;
      piVar2 = (int *)FUN_0092ca70(&param_2);
      *piVar2 = *piVar2 + 1;
    }
    else {
      param_1 = iVar6;
      puVar3 = (undefined4 *)FUN_0092ca70(&param_1);
      *puVar3 = 1;
    }
    uVar4 = FUN_0092b100(*piVar1,piVar1[1]);
    switch(*piVar1) {
    case 0x10f:
    case 0x110:
      iVar6 = FUN_0092b100(0x110,0);
      iVar5 = FUN_0092b100(0x10f,0);
      if (9 < (uint)(iVar6 + iVar5)) {
        FUN_00929a20(0x175);
      }
      break;
    case 0x132:
      if (0x13 < uVar4) {
        FUN_00929a20(0x15d);
        return 1;
      }
      break;
    case 0x194:
      if (0x13 < uVar4) {
        FUN_00929a20(0x164);
        return 1;
      }
    }
    return 1;
  }
  return 0;
}

