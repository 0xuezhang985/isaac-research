/* Static decompiler output; not original source. Address 0x00753230 */

void FUN_00753230(uint param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  void *pvVar4;
  undefined4 *in_ECX;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  
  uVar6 = in_ECX[4];
  if (uVar6 <= param_1) {
    uVar2 = in_ECX[5];
    if (uVar2 != param_1) {
      if (uVar2 < param_1) {
        if (0x7fffffff - uVar6 < param_1 - uVar6) {
          FUN_0040ccc0();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = param_1 | 0xf;
        if (uVar5 < 0x80000000) {
          if (0x7fffffff - (uVar2 >> 1) < uVar2) {
            uVar5 = 0x7fffffff;
          }
          else {
            uVar1 = (uVar2 >> 1) + uVar2;
            if (uVar5 < uVar1) {
              uVar5 = uVar1;
            }
          }
        }
        else {
          uVar5 = 0x7fffffff;
        }
        pvVar4 = (void *)FUN_0040cf00();
        in_ECX[5] = uVar5;
        in_ECX[4] = param_1;
        if (uVar2 < 0x10) {
          memcpy(pvVar4,in_ECX,uVar6 + 1);
          *in_ECX = pvVar4;
          in_ECX[4] = uVar6;
          return;
        }
        pvVar8 = (void *)*in_ECX;
        memcpy(pvVar4,pvVar8,uVar6 + 1);
        uVar5 = uVar2 + 1;
        pvVar7 = pvVar8;
        if (0xfff < uVar5) {
          pvVar7 = *(void **)((int)pvVar8 + -4);
          uVar5 = uVar2 + 0x24;
          if (0x1f < (uint)((int)pvVar8 + (-4 - (int)pvVar7))) {
LAB_0075337a:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pvVar7,uVar5);
        *in_ECX = pvVar4;
        in_ECX[4] = uVar6;
        return;
      }
      if ((param_1 < 0x10) && (0xf < uVar2)) {
        pvVar4 = (void *)*in_ECX;
        memcpy(in_ECX,pvVar4,uVar6 + 1);
        uVar6 = in_ECX[5] + 1;
        pvVar8 = pvVar4;
        if (0xfff < uVar6) {
          pvVar8 = *(void **)((int)pvVar4 + -4);
          uVar6 = in_ECX[5] + 0x24;
          if (0x1f < (uint)((int)pvVar4 + (-4 - (int)pvVar8))) goto LAB_0075337a;
        }
        FUN_00aef15c(pvVar8,uVar6);
        in_ECX[5] = 0xf;
      }
    }
  }
  return;
}

