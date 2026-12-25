/* Static decompiler output; not original source. Address 0x007a49e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007a49e0(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  undefined1 local_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_38;
  if (((((*(int *)(in_ECX + 0x2c) == 0) &&
        (*(int *)(in_ECX + 0x1d88) + *(int *)(in_ECX + 0x134c) + *(int *)(in_ECX + 0x1344) < 2)) &&
       (iVar5 = *(int *)(in_ECX + 0x13c0), iVar5 != 10)) &&
      ((((iVar5 != 0x10 && (iVar5 != 0x11)) &&
        ((iVar5 != 0x1f && ((iVar5 != 0x23 && (iVar5 != 0x28)))))) && (iVar5 != 0x27)))) &&
     (*(char *)(in_ECX + 0x20a9) == '\0')) {
    uVar3 = FUN_006eef60();
    piVar4 = (int *)FUN_006fe410(1000,7,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar3,0);
    iVar5 = FUN_006eef60();
    fVar8 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 * 0.5
            + 0.3;
    fVar7 = fVar8 * DAT_00c3793c;
    piVar4[0x3a] = (int)(fVar8 * DAT_00c37940);
    piVar4[0x39] = (int)fVar7;
    uVar6 = FUN_006eef60();
    piVar4[0x3b] = (int)(((float)(uVar6 & 3) + 0.0) * 90.0);
    bVar1 = FUN_006eef60();
    *(byte *)(piVar4 + 0x52) = ~bVar1 & 1;
    cVar2 = FUN_007706e0(0x1b8,0);
    if (((cVar2 == '\0') && (*(int *)(in_ECX + 0x13c0) != 5)) && (*(int *)(in_ECX + 0x13c0) != 0x1a)
       ) {
      uVar3 = FUN_00456240(0,0,0,0xb4,0xf4,0xf4,0);
      (**(code **)(*piVar4 + 0x3c))(uVar3,0xffffffff,0xff,0,1);
    }
    (**(code **)(*piVar4 + 0xc))();
  }
  return;
}

