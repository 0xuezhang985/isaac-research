/* Static decompiler output; not original source. Address 0x005828b0 */

void FUN_005828b0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined1 local_10 [12];
  
  FUN_0081e9d0(local_10,0);
  uVar1 = FUN_006eef60();
  piVar2 = (int *)FUN_00428b20(1000,2,local_10,&DAT_00c7b640,0,4,uVar1);
  uVar1 = 0xffffffff;
  puVar6 = &DAT_00c34e80;
  (**(code **)(*piVar2 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
  piVar2[0x37] = DAT_00c7b640;
  piVar2[0x38] = DAT_00c7b644;
  piVar2[0xd6] = 0x41200000;
  iVar3 = FUN_006eef60();
  piVar2[0x3b] = (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                       2.3283064e-10 * 360.0);
  iVar3 = FUN_006eef60();
  fVar4 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 * 0.4 +
          1.2;
  fVar5 = fVar4 * DAT_00c37940;
  fVar4 = fVar4 * DAT_00c3793c;
  piVar2[0xd5] = 5000;
  piVar2[0x3a] = (int)fVar5;
  piVar2[0x39] = (int)fVar4;
  iVar3 = FUN_006eef60();
  uVar7 = 0x8d;
  fVar4 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 * 0.2 +
          0.9;
  FUN_00956780(puVar6,uVar1,0x8d,fVar4);
  FUN_0092dc30(uVar7,0x3f800000,2,0,fVar4,0);
  return;
}

