// rea decompile_all
// name: FUN_00201eb4
// address: 0x201eb4
// body: available
// range: 0x201eb4-0x201f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201eb4(int param_1)

{
  int *piVar1;
  int extraout_r2;
  int iVar2;
  timespec local_20;
  
  iVar2 = param_1 >> 0x1f;
  if ((int)(uint)(param_1 == 0) <= iVar2) {
    local_20.tv_sec = __aeabi_ldivmod(param_1,iVar2,1000,0);
    __aeabi_ldivmod(param_1,iVar2,1000,0);
    local_20.tv_nsec = extraout_r2 * 1000000;
    while (iVar2 = nanosleep(&local_20,&local_20), iVar2 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 != 4) {
        return;
      }
    }
  }
  return;
}

