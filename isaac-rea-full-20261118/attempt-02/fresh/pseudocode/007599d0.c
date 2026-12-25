/* Static decompiler output; not original source. Address 0x007599d0 */

int FUN_007599d0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int in_ECX;
  bool bVar9;
  bool bVar10;
  int *local_10;
  int local_c;
  
  local_c = in_ECX;
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x5e)) {
    iVar6 = FUN_007cb6e0(0x5e);
    bVar10 = false;
    bVar9 = iVar6 == 0;
LAB_00759a0e:
    if (bVar9 || bVar10 != iVar6 < 0) goto LAB_00759a6a;
  }
  else if (*(char *)(in_ECX + 0x2ef0) == '\0') {
    iVar5 = FUN_007cb6e0(0x5e);
    bVar10 = SBORROW4(iVar5,1);
    iVar6 = iVar5 + -1;
    bVar9 = iVar5 == 1;
    goto LAB_00759a0e;
  }
  iVar5 = 2;
  iVar6 = FUN_007cb6e0(0x5e);
  if (iVar6 == 2) {
    uVar7 = FUN_006eef60();
    if (uVar7 % 5 == 0) {
      iVar5 = 3;
    }
  }
  else if ((iVar6 == 3) && (uVar7 = FUN_006eef60(), uVar7 % 5 == 0)) {
    param_1 = param_1 * 4;
    goto LAB_00759a6a;
  }
  param_1 = iVar5 * param_1;
LAB_00759a6a:
  *(int *)(in_ECX + 0x136c) = *(int *)(in_ECX + 0x136c) + param_1;
  iVar5 = 0;
  iVar6 = *(int *)(in_ECX + 0x136c);
  if (0 < param_1) {
    do {
      uVar8 = FUN_006eef60();
      iVar5 = FUN_006fe410(3,0x2b,param_2,&DAT_00c7b640,in_ECX,0,uVar8,0);
      if ((param_3 != 0) && (*(char *)(param_3 + 0x173) == '\0')) {
        piVar2 = (int *)(iVar5 + 0x3c4);
        if (*(int *)(iVar5 + 0x3c4) != 0) {
          local_10 = piVar2;
          FUN_004cf210(&local_10);
        }
        *piVar2 = param_3;
        FUN_004cdcf0(piVar2);
        in_ECX = local_c;
      }
      *(uint *)(iVar5 + 0x168) = *(uint *)(iVar5 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar5 + 0x16c) = *(undefined4 *)(iVar5 + 0x16c);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    iVar6 = *(int *)(in_ECX + 0x136c);
  }
  iVar3 = DAT_00c7169c;
  if (((0x13 < iVar6) &&
      (puVar1 = (undefined1 *)(DAT_00c7169c + 0x14), *(char *)(DAT_00c7169c + 0x15) == '\0')) &&
     (*(char *)(DAT_00c7169c + 0x1d0) == '\0')) {
    *(undefined1 *)(DAT_00c7169c + 0x1d0) = 1;
    if (((*(int *)(iVar3 + 0x4b3d8) == *(int *)(iVar3 + 0x4b3dc)) ||
        (cVar4 = FUN_009595e0(iVar3), cVar4 == '\0')) && (*(char *)(iVar3 + 0x16) != '\0')) {
      FUN_00929790(0x184);
      FUN_009589d0(0x184);
    }
    *puVar1 = 1;
    FUN_009296c0();
    FUN_0092a350();
  }
  return iVar5;
}

