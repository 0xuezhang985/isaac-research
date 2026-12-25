/* Static decompiler output; not original source. Address 0x004bb350 */

/* WARNING: Removing unreachable block (ram,0x004bb4fe) */
/* WARNING: Removing unreachable block (ram,0x004bb50d) */
/* WARNING: Removing unreachable block (ram,0x004bb51d) */
/* WARNING: Removing unreachable block (ram,0x004bb523) */

undefined4 FUN_004bb350(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  int *local_24;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af34dd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar5 = (int *)0x0;
  local_24 = (int *)0x0;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  local_8 = 0;
  local_14 = 0;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      local_18 = *(int *)(*(int *)(iVar1 + 0x125c) + local_14 * 4);
      if (((*(int *)(local_18 + 0x28) == 0x3c7) && (*(int *)(local_18 + 0x3c4) == 0)) &&
         ((*(int *)(local_18 + 0x3bc) == 0 || (*(int *)(*(int *)(local_18 + 0x3bc) + 0x3c4) == 0))))
      {
        pcVar2 = *(char **)(DAT_00c71678 + 0x18300);
        if (((*pcVar2 == '\0') ||
            (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar2 + 0x11f0) < 0x1e)) &&
           (iVar3 = *(int *)(DAT_00c71678 + 0x1831c), -1 < iVar3)) {
          fVar6 = DAT_00c7b640;
          fVar7 = DAT_00c7b644;
          if (iVar3 < 8) {
            fVar6 = (float)(*(int *)(pcVar2 + iVar3 * 4 + 0x744) % *(int *)(pcVar2 + 0xc)) * 40.0 +
                    40.0;
            fVar7 = (float)(*(int *)(pcVar2 + iVar3 * 4 + 0x744) / *(int *)(pcVar2 + 0xc)) * 40.0 +
                    120.0;
          }
          fVar6 = *(float *)(local_18 + 0x33c) - fVar6;
          fVar7 = *(float *)(local_18 + 0x340) - fVar7;
          if (fVar7 * fVar7 + fVar6 * fVar6 <= 3600.0) goto LAB_004bb4af;
        }
        if (piVar5 == (int *)0x0) {
          FUN_0042c920(0,&local_18);
          piVar5 = local_24;
        }
        else {
          *piVar5 = local_18;
          local_24 = piVar5 + 1;
          piVar5 = local_24;
        }
      }
LAB_004bb4af:
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(iVar1 + 0x1264));
    if (piVar5 != (int *)0x0) {
      if ((int)piVar5 >> 2 == 0) {
        ExceptionList = local_10;
        return uRam00000000;
      }
      uVar4 = FUN_006eef60(uVar4);
      ExceptionList = local_10;
      return *(undefined4 *)((uVar4 % (uint)((int)piVar5 >> 2)) * 4);
    }
  }
  ExceptionList = local_10;
  return 0;
}

