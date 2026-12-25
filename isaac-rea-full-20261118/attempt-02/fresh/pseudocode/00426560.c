/* Static decompiler output; not original source. Address 0x00426560 */

int * FUN_00426560(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  
  piVar1 = (int *)*in_ECX;
  iVar2 = in_ECX[1] - (int)piVar1 >> 0x1f;
  iVar4 = (in_ECX[1] - (int)piVar1) / 0x68 + iVar2;
  uVar5 = 0;
  piVar3 = piVar1;
  if (iVar4 != iVar2) {
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        return piVar1 + uVar5 * 0x1a;
      }
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 0x1a;
    } while (uVar5 < (uint)(iVar4 - iVar2));
  }
  FUN_00a112c0(8,"CoopStats::get_player_info() did not have data for user %llu \n",param_1,param_2);
  return (int *)0x0;
}

