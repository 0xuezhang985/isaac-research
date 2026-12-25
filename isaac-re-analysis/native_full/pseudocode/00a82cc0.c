/* Static decompiler output; not original source. Address 0x00a82cc0 */

void FUN_00a82cc0(int param_1)

{
  if (((DAT_00c73694 != 0x60004) || (*(int *)(param_1 + 500) != 0x30001)) &&
     (*(HMODULE *)(param_1 + 0x250) != (HMODULE)0x0)) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x250));
    *(undefined4 *)(param_1 + 0x250) = 0;
  }
  if (*(int *)(param_1 + 0x24c) != 0) {
    (*DAT_00c74c2c)(DAT_00c74bbc,*(int *)(param_1 + 0x24c));
    *(undefined4 *)(param_1 + 0x24c) = 0;
  }
  if (*(int *)(param_1 + 0x248) != 0) {
    (*DAT_00c74c30)(DAT_00c74bbc,*(int *)(param_1 + 0x248));
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  return;
}

