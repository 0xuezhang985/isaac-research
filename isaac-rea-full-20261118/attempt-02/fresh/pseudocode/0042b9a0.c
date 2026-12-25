/* Static decompiler output; not original source. Address 0x0042b9a0 */

void FUN_0042b9a0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[10];
  if (iVar1 == 3) {
    switch(param_1[0xb]) {
    case 0x10:
      (**(code **)(*param_1 + 0x40))(0x41200000);
      return;
    case 0x23:
    case 0x5d:
code_r0x0042b9e1:
      (**(code **)(*param_1 + 0x40))(0x40e00000);
      return;
    case 0x2c:
    case 0x2d:
    case 0x2e:
      (**(code **)(*param_1 + 0x40))(0x40400000);
      return;
    case 0x2f:
    case 0x3c:
LAB_0042ba14:
      (**(code **)(*param_1 + 0x40))(0x40c00000);
      return;
    case 0x3a:
    case 0x3b:
      (**(code **)(*param_1 + 0x40))(0x41a00000);
      return;
    case 0x6b:
      (**(code **)(*param_1 + 0x40))(0x40a00000);
    }
  }
  else if (iVar1 == 7) {
    iVar1 = param_1[0xf2];
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) && (*(int *)(iVar1 + 0x2c) == 6)) {
      (**(code **)(*param_1 + 0x40))(0x40000000);
      return;
    }
  }
  else if (iVar1 == 1000) {
    switch(param_1[0xb]) {
    case 10:
    case 0x34:
      goto code_r0x0042b9e1;
    case 0x25:
      (**(code **)(*param_1 + 0x40))(0x40800000);
      return;
    case 0x4e:
      goto LAB_0042ba14;
    case 0x7f:
    case 0xca:
      (**(code **)(*param_1 + 0x40))(0x41f00000);
      return;
    }
  }
  return;
}

