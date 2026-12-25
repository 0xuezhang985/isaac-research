/* Static decompiler output; not original source. Address 0x007d41d0 */

void FUN_007d41d0(uint param_1,int param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint local_10;
  
  if (param_2 - 2U < 2) {
    piVar4 = (int *)(in_ECX + 0x17a0);
    local_10 = 0;
    do {
      if ((piVar4[1] == 2) && (*piVar4 == param_2 + 1)) {
        iVar2 = *(int *)((*piVar4 + 0xab) * 0x20 + in_ECX);
        if (iVar2 != 0) {
          FUN_0078f840(iVar2,1,param_2,1);
        }
        if (local_10 < 3) {
          piVar5 = piVar4 + 2;
          piVar6 = piVar4;
          for (uVar3 = (3 - local_10) * 2 & 0x3ffffffe; uVar3 != 0; uVar3 = uVar3 - 1) {
            *piVar6 = *piVar5;
            piVar5 = piVar5 + 1;
            piVar6 = piVar6 + 1;
          }
        }
        *(undefined4 *)(in_ECX + 0x17b8) = 0;
        *(undefined4 *)(in_ECX + 0x17bc) = 1;
      }
      local_10 = local_10 + 1;
      piVar4 = piVar4 + 2;
    } while (local_10 < 4);
    if ((param_1 != 0) && (iVar2 = FUN_0072fd10(param_1), iVar2 != 0)) {
      FUN_007a3af0(param_2 + 1,2);
      FUN_0075f0e0(param_1,0xffffffff,1,param_2,0,0);
      iVar2 = DAT_00c71678;
      if ((param_3 == '\0') && ((-1 < (int)param_1 && (*(int *)(DAT_00c71678 + 0x26584) != 0x2b))))
      {
        if (param_1 == 0x1e4) {
          FUN_00733ff0(0x126,0,0);
        }
        if (param_1 < *(uint *)(iVar2 + 0x1adc8)) {
          puVar1 = (uint *)(*(int *)(iVar2 + 0x1adbc) + (param_1 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << (param_1 & 0x1f);
        }
      }
    }
  }
  return;
}

