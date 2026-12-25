/* Static decompiler output; not original source. Address 0x0090b010 */

int FUN_0090b010(int param_1)

{
  int *piVar1;
  int *in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  piVar1 = (int *)*in_ECX;
  uVar3 = in_ECX[1] - (int)piVar1 >> 2;
  if (uVar3 != 0) {
    do {
      if (*(int *)(*piVar1 + 0xc) == param_1) {
        return *piVar1;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar2 < uVar3);
  }
  FUN_00a112c0(8,"[Frame: %d] NetManager::GetDeviceById() failed to find device with ID %d \n",
               in_ECX[3],param_1);
  return 0;
}

