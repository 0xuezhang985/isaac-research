/* Static decompiler output; not original source. Address 0x006d7010 */

void FUN_006d7010(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  float *pfVar5;
  float fVar6;
  double dVar7;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if (*(int *)(in_ECX + 0x28) != 0x3c4) {
    iVar2 = FUN_009be080(0x193,DAT_00c71678 + 0x1baa8,1);
    if (iVar2 == 0) {
      return;
    }
    cVar1 = FUN_006b5b90();
    if (cVar1 == '\0') {
      return;
    }
  }
  if ((((*(char *)(in_ECX + 0x171) != '\0') && (fVar6 = 0.0, 0.0 < *(float *)(in_ECX + 0xfc))) &&
      (0.0 < *(float *)(in_ECX + 0x380))) &&
     (((iVar2 = FUN_006a89f0(), iVar2 == in_ECX && (*(char *)(in_ECX + 0x3b0) == '\0')) &&
      (pfVar5 = *(float **)(in_ECX + 8), pfVar5 != *(float **)(in_ECX + 0xc))))) {
    do {
      if (fVar6 < *pfVar5) {
        uVar3 = FUN_006eef60();
        local_50 = 0;
        iVar2 = FUN_006eef60();
        fVar6 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
        local_4c = -3.0 - (fVar6 + fVar6);
        local_48 = *(float *)(in_ECX + 0x33c) - 0.0;
        local_44 = *(float *)(in_ECX + 0x340) - 20.0;
        piVar4 = (int *)FUN_006fe410(0x2329,1,&local_48,&local_50,0,0,uVar3,0);
        dVar7 = floor((double)(*pfVar5 * 10.0 + 0.5));
        fVar6 = 9999.0;
        if ((float)dVar7 / 10.0 <= 9999.0) {
          fVar6 = (float)dVar7 / 10.0;
        }
        if (fVar6 <= 0.0) {
          fVar6 = 0.1;
        }
        iVar2 = *(int *)(in_ECX + 900);
        piVar4[0xcd] = (int)fVar6;
        piVar4[0xce] = iVar2;
        if (piVar4[0xef] != 0) {
          FUN_004cf210();
        }
        piVar4[0xef] = in_ECX;
        FUN_004cdcf0();
        (**(code **)(*piVar4 + 0xc))();
        fVar6 = 0.0;
      }
      pfVar5 = pfVar5 + 0xe;
    } while (pfVar5 != *(float **)(in_ECX + 0xc));
  }
  return;
}

