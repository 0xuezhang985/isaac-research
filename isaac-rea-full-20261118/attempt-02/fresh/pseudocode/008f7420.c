/* Static decompiler output; not original source. Address 0x008f7420 */

void FUN_008f7420(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int *piVar3;
  int *piVar4;
  undefined8 local_10;
  
  piVar4 = (int *)*in_ECX;
  if (piVar4 != (int *)in_ECX[1]) {
    do {
      if ((*(char *)(*piVar4 + 0xfd) != '\0') &&
         (piVar1 = *(int **)(*piVar4 + 0xe4), piVar3 = (int *)*piVar1, piVar3 != piVar1)) {
        do {
          local_10 = 0;
          FUN_006856c0(&local_10);
          puVar2 = (undefined4 *)FUN_00684f30();
          if ((byte *)(puVar2 + 1) != (byte *)0x0) {
            *(byte *)(puVar2 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
          }
          *puVar2 = DAT_00c79948;
          FUN_00a18300(*(undefined4 *)(piVar3[2] + 0x68),1);
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)*(int *)(*piVar4 + 0xe4));
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[1]);
  }
  return;
}

