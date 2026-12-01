// rea decompile_all
// name: FUN_00256cfe
// address: 0x256cfe
// body: available
// range: 0x256cfe-0x256e11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00256cfe(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  
  iVar2 = FUN_00256e3c(param_1);
  if (iVar2 == 0) {
    param_1[3] = param_1[4] + 1;
    if ((uint)param_1[5] < (uint)param_1[3]) {
      FUN_0025647c();
    }
    cVar1 = FUN_00256e62(param_1);
    if (cVar1 != '\x01') {
      __n = param_1[5] - param_1[3];
      memmove((void *)param_1[1],(void *)param_1[3],__n);
      iVar4 = param_1[1];
      iVar2 = FUN_00256510(*param_1,__n + iVar4,param_1[2] - __n);
      if (iVar2 < 1) {
        return false;
      }
      param_1[5] = __n + iVar4 + iVar2;
      param_1[3] = param_1[1];
    }
  }
  else {
    iVar2 = FUN_00256510(*param_1,param_1[1],param_1[2]);
    if (iVar2 < 1) {
      return false;
    }
    param_1[5] = param_1[1] + iVar2;
    param_1[3] = param_1[1];
  }
  uVar3 = FUN_00256e12(param_1);
  param_1[4] = uVar3;
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    *(undefined1 *)param_1[4] = 0;
    *param_2 = param_1[3];
    *param_3 = param_1[4];
  }
  return iVar2 != 0;
}

