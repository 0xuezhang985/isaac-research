/* Static decompiler output; not original source. Address 0x0069ba90 */

void FUN_0069ba90(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcStack_28;
  int iStack_24;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0xb0) == '\0')) {
    iStack_24 = param_1 + 0x74;
    if (0xf < *(uint *)(param_1 + 0x88)) {
      iStack_24 = *(int *)iStack_24;
    }
    pcStack_28 = (char *)0x69baca;
    FUN_0040ea50();
    piVar3 = *(int **)(param_1 + 0x98);
    if (piVar3 != *(int **)(param_1 + 0x9c)) {
      do {
        iVar1 = DAT_00c7169c;
        iStack_24 = *piVar3;
        if (((iStack_24 != 0) && (-1 < iStack_24)) &&
           (iStack_24 <
            (*(int *)(DAT_00c7169c + 0x2a328) - *(int *)(DAT_00c7169c + 0x2a324)) / 0x1b8)) {
          iVar4 = iStack_24 * 0x1b8 + *(int *)(DAT_00c7169c + 0x2a324);
          if (*(char *)(iVar4 + 0x198) == '\0') {
            pcStack_28 = "Preload sound %d.\n";
            FUN_00a112c0(1);
            iStack_24 = 0x69bb42;
            FUN_0092cfb0();
            *(int *)(iVar1 + 0x2a330) = *(int *)(iVar1 + 0x2a330) + 1;
          }
          *(undefined1 *)(iVar4 + 0x199) = 0;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(param_1 + 0x9c));
    }
    piVar3 = *(int **)(param_1 + 0x8c);
    if (piVar3 != *(int **)(param_1 + 0x90)) {
      do {
        if (piVar3[7] != 0) {
          piVar5 = piVar3 + 3;
          if (0xf < (uint)piVar3[8]) {
            piVar5 = (int *)*piVar5;
          }
          pcStack_28 = (char *)0x69bb8e;
          iStack_24 = (int)piVar5;
          cVar2 = FUN_0040e5d0();
          if (cVar2 == '\0') {
            iStack_24 = 0x69bb9d;
            FUN_006fd350();
            FUN_009588a0(&pcStack_28,piVar5);
            FUN_0040e520();
          }
        }
        if (*piVar3 != 0) {
          iStack_24 = piVar3[2];
          pcStack_28 = (char *)piVar3[1];
          iStack_24 = FUN_00694fb0(*piVar3);
          pcStack_28 = (char *)0x69bbcd;
          FUN_0069ba90();
        }
        piVar3 = piVar3 + 9;
      } while (piVar3 != *(int **)(param_1 + 0x90));
    }
    *(undefined1 *)(param_1 + 0xb0) = 1;
  }
  return;
}

