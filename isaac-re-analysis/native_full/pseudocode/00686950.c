/* Static decompiler output; not original source. Address 0x00686950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00686950(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *in_ECX;
  uint uVar6;
  char local_10c [260];
  uint local_8;
  
  iVar3 = DAT_00c7169c;
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (1 < *in_ECX) {
    *in_ECX = 4;
    in_ECX[1] = 0;
    *(undefined1 *)(iVar3 + 0x4abc7) = 1;
    if (((*(int *)(iVar3 + 0x4b3d8) == *(int *)(iVar3 + 0x4b3dc)) &&
        (((DAT_00c71678 == 0 || (*(int *)(DAT_00c71678 + 0x26630) == 0)) ||
         (*(char *)(DAT_00c71678 + 0x26638) != '\0')))) &&
       ((*(char *)(iVar3 + 0x2a398) != '\0' && (*(char *)(iVar3 + 0x2a3a1) != '\0')))) {
      FUN_0041e420(local_10c,0x100,&DAT_00b60c28,&DAT_00c72a28,"cmd_history.txt");
      if (in_ECX[0x19] == 0) {
        remove(local_10c);
        return;
      }
      piVar2 = (int *)FUN_00a25090(local_10c,0);
      if (piVar2 != (int *)0x0) {
        piVar1 = (int *)in_ECX[0x15];
        for (uVar6 = in_ECX[0x18]; uVar6 != in_ECX[0x19] + in_ECX[0x18]; uVar6 = uVar6 + 1) {
          if (piVar1 == (int *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar1;
          }
          if (piVar1 == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *piVar1;
          }
          piVar5 = *(int **)(*(int *)(iVar4 + 4) + (*(int *)(iVar4 + 8) - 1U & uVar6) * 4);
          if (0xf < (uint)piVar5[5]) {
            piVar5 = (int *)*piVar5;
          }
          (*(code *)((undefined4 *)*piVar2)[7])
                    (piVar5,1,*(undefined4 *)
                               (*(int *)(*(int *)(iVar3 + 4) +
                                        (*(int *)(iVar3 + 8) - 1U & uVar6) * 4) + 0x10));
          (**(code **)(*piVar2 + 0x1c))(&DAT_00b657f8,1,2);
        }
        (**(code **)*piVar2)(1);
      }
    }
  }
  return;
}

