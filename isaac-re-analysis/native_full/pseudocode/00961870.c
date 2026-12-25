/* Static decompiler output; not original source. Address 0x00961870 */

undefined4 FUN_00961870(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  float fVar4;
  undefined *local_24;
  undefined *local_20;
  int *local_1c [6];
  
  if ((((*(char *)((int)in_ECX + 0x4e5) != '\0') || (*(char *)((int)in_ECX + 0x171) == '\0')) ||
      ((float)in_ECX[0x112] <= 0.0)) || ((in_ECX[0xc] != 0 && (in_ECX[0xc] != 1)))) {
    return 0;
  }
  *(undefined1 *)((int)in_ECX + 0x171) = 0;
  in_ECX[0x145] = in_ECX[0x111];
  *(undefined1 *)((int)in_ECX + 0x4e5) = 1;
  iVar1 = FUN_009666c0();
  local_24 = &DAT_00c5d2c8;
  local_20 = (undefined *)0x0;
  *(float *)(iVar1 + 0x448) = *(float *)(iVar1 + 0x448) + 2.0;
  do {
    uVar2 = FUN_006eef60();
    piVar3 = (int *)FUN_006fe410(8,in_ECX[0xb],in_ECX + 0xcf,&DAT_00c7b640,in_ECX,in_ECX[0xc],uVar2,
                                 1);
    if (piVar3 == (int *)0x0) break;
    if (piVar3[0xef] != 0) {
      local_1c[0] = piVar3 + 0xef;
      FUN_004cf210(local_1c);
    }
    piVar3[0xef] = (int)in_ECX;
    FUN_004cdcf0(piVar3 + 0xef);
    FUN_009614d0(in_ECX);
    iVar1 = 0xff;
    (**(code **)(*piVar3 + 0x3c))(local_24,0xffffffff,0xff,0,1);
    fVar4 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 20.0;
    if (in_ECX[0xc] == 1) {
      FUN_006eef60();
      local_20 = (undefined *)((((float)in_ECX[0x10e] - 30.0) + fVar4) * 0.017453292);
      local_24 = local_20;
      FUN_0041d540();
      FUN_0041d520();
      FUN_00961320(local_24,local_20,in_ECX);
    }
    else {
      piVar3[0x141] = in_ECX[0x111];
      piVar3[0x142] = (int)(fVar4 - 30.0);
    }
    (**(code **)(*piVar3 + 0xc))();
    local_20 = local_20 + 0x2c;
    local_24 = local_24 + 0x2c;
  } while (local_20 < (undefined *)0xb0);
  if (in_ECX[0xc] == 1) {
    (**(code **)(*in_ECX + 0x28))();
  }
  return 1;
}

