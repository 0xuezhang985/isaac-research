/* Static decompiler output; not original source. Address 0x00452c60 */

void FUN_00452c60(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int in_EDX;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(in_ECX + 0x33c) / *(float *)(in_EDX + 0x374) -
          *(float *)(in_EDX + 0x33c) / *(float *)(in_EDX + 0x374);
  fVar4 = *(float *)(in_ECX + 0x340) / *(float *)(in_EDX + 0x378) -
          *(float *)(in_EDX + 0x340) / *(float *)(in_EDX + 0x378);
  if ((((fVar4 * fVar4 + fVar3 * fVar3 < *(float *)(in_EDX + 0x370) * *(float *)(in_EDX + 0x370)) &&
       (iVar1 = *(int *)(in_ECX + 0x184), iVar1 != 0)) && (iVar1 != 3)) &&
     (((iVar1 != 1 && (iVar1 != 2)) && (*(int *)(in_ECX + 0x3fc) == 0)))) {
    cVar2 = FUN_009305f0(0x271);
    if (cVar2 == '\0') {
      FUN_007abe20("FallIn");
      *(undefined1 *)(in_ECX + 0x410) = 0;
      *(undefined4 *)(in_ECX + 0x188) = 0;
      *(undefined4 *)(in_ECX + 0x3fc) = 1;
      *(undefined4 *)(in_ECX + 0x400) = 0;
    }
  }
  return;
}

