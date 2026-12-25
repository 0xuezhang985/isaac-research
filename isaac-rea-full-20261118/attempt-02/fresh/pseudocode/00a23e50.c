/* Static decompiler output; not original source. Address 0x00a23e50 */

undefined4 FUN_00a23e50(void)

{
  undefined1 *puVar1;
  short sVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if (((short)in_ECX[1] != 0) &&
     (sVar2 = (short)in_ECX[1] + -1, *(short *)(in_ECX + 1) = sVar2, sVar2 == 0)) {
    (**(code **)(in_ECX[2] + 0x10))();
    puVar1 = (undefined1 *)in_ECX[5];
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xc) = 0;
      *(undefined4 *)(puVar1 + 0x10) = 0;
      *(undefined4 *)(puVar1 + 0x14) = 0;
      *(undefined4 *)(puVar1 + 0x18) = 0xffffffff;
      FUN_00aef15c(puVar1,0x20);
      in_ECX[5] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00a23ec3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*in_ECX + 0x14))();
    return uVar3;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return 1;
}

