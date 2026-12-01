// rea decompile_all
// name: FUN_00256510
// address: 0x256510
// body: available
// range: 0x256510-0x2565b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00256510(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  ssize_t sVar3;
  int *piVar4;
  uint local_c;
  
  if (param_1 < 0) {
    FUN_0025647c();
  }
  uVar2 = FUN_00257378();
  if (uVar2 < param_3) {
    FUN_0025647c();
  }
  for (local_c = 0; local_c < param_3; local_c = sVar3 + local_c) {
    do {
      sVar3 = read(param_1,(void *)(param_2 + local_c),param_3 - local_c);
      if ((sVar3 < 0) && (piVar4 = __errno_location(), *piVar4 == 4)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    } while (bVar1);
    if (sVar3 < 0) {
      return 0xffffffff;
    }
    if (sVar3 == 0) break;
  }
  if (param_3 < local_c) {
    FUN_0025647c();
  }
  return local_c;
}

